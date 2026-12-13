/* com/titch/LevelUp/enemies/LevWorm.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevWorm_gvt = {
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_update = (void *)LevWorm_update,
	.FlxCore_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxSprite_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxSprite_hitCeiling,
	.FlxCore_hitWall = (void *)FlxSprite_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
	.FlxSprite_hurt = (void *)FlxSprite_hurt,
	.LevEnemy_hit = (void *)LevEnemy_hit,
};
static const As3GcRef LevWorm_gcRefs[] = {
	{(uint16_t)offsetof(LevWorm, scrollFactor), 0},
	{(uint16_t)offsetof(LevWorm, acceleration), 0},
	{(uint16_t)offsetof(LevWorm, _animations), 0},
	{(uint16_t)offsetof(LevWorm, offset), 0},
	{(uint16_t)offsetof(LevWorm, _callback), 1},
	{(uint16_t)offsetof(LevWorm, _curAnim), 0},
	{(uint16_t)offsetof(LevWorm, drag), 0},
	{(uint16_t)offsetof(LevWorm, _pZero), 0},
	{(uint16_t)offsetof(LevWorm, pixels), 0},
	{(uint16_t)offsetof(LevWorm, scale), 0},
	{(uint16_t)offsetof(LevWorm, _pixels), 0},
	{(uint16_t)offsetof(LevWorm, velocity), 0},
	{(uint16_t)offsetof(LevWorm, maxVelocity), 0},
	{(uint16_t)offsetof(LevWorm, _p), 0},
	{(uint16_t)offsetof(LevWorm, _r), 0},
};
const As3Class LevWorm_class = {
	"LevWorm", &LevEnemy_class, NULL,
	.gvt = &LevWorm_gvt,
	.gcRefs = LevWorm_gcRefs,
	.gcRefCount = 15,
};

LevWorm *LevWorm_new(int32_t param1, int32_t param2)
{
	LevWorm *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevWorm_class;
	self->_flickerTimer = NAN;
	self->x = NAN;
	self->y = NAN;
	self->angularAcceleration = NAN;
	self->_alpha = NAN;
	AS3_STORE_WB_ANY(self->_callback, ANY_NULL);
	self->angularDrag = NAN;
	self->angle = NAN;
	self->thrust = NAN;
	self->maxThrust = NAN;
	self->maxAngular = NAN;
	self->angularVelocity = NAN;
	self->health = NAN;
	self->_frameTimer = NAN;
	self->m_power = 5;
	self->isUp = false;
	self->m_down_time = 100;
	self->m_timer = 0;
	self->m_up_time = 50;
	LevWorm_ctor(self, param1, param2);
	return self;
}

void LevWorm_ctor(LevWorm *self, int32_t param1, int32_t param2)
{
	SUPER(LevEnemy_ctor((LevEnemy *)self, (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_worm_)), AS3_INT(((Number)param1 * 16)), AS3_INT((((Number)param2 * 16) - 16)), true, true, 16, 32, 0));
	self->m_power = 7;
	FlxSprite_addAnimation((FlxSprite *)self, "idle_down", LIST(any_num(0)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "idle_up", LIST(any_num(6), any_num(7), any_num(8), any_num(7)), 8, true);
	FlxSprite_addAnimation((FlxSprite *)self, "pop_up", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5), any_num(6), any_num(7), any_num(8), any_num(7)), 18, false);
	FlxSprite_addAnimation((FlxSprite *)self, "pop_down", LIST(any_num(6), any_num(5), any_num(4), any_num(3), any_num(2), any_num(1)), 18, false);
	FlxSprite_play((FlxSprite *)self, "idle_down", false);
	FlxSprite_addAnimationCallback((FlxSprite *)self, any_fn(self, (void *)LevWorm_animation_callback));
}

void LevWorm_animation_callback(LevWorm *self, const char *param1, int32_t param2, int32_t param3)
{
	AS3_SELF(self);
	if (as3_streq(param1, "pop_down") && self->finished) {
		FlxSprite_play((FlxSprite *)self, "idle_down", false);
		self->m_isPassive = true;
		self->height = 0;
		self->m_timer = 0;
		self->isUp = false;
	} else if (as3_streq(param1, "pop_up") && self->finished) {
		FlxSprite_play((FlxSprite *)self, "idle_up", false);
	} else if (as3_streq(param1, "idle_up")) {
		FlxSprite_play((FlxSprite *)self, "idle_up", false);
	}
}

void LevWorm_popDown(LevWorm *self)
{
	AS3_SELF(self);
	FlxSprite_play((FlxSprite *)self, "pop_down", false);
	self->isUp = false;
}

void LevWorm_update(LevWorm *self)
{
	AS3_SELF(self);
	SUPER(FlxSprite_update((FlxSprite *)self));
	++self->m_timer;
	if (((self->m_timer > self->m_down_time) && (self->m_timer < ((int64_t)self->m_down_time + self->m_up_time))) && !self->isUp) {
		LevWorm_popUp((LevWorm *)self);
	}
	if ((self->m_timer > ((int64_t)self->m_down_time + self->m_up_time)) && self->isUp) {
		LevWorm_popDown((LevWorm *)self);
	}
}

void LevWorm_popUp(LevWorm *self)
{
	int32_t _loc1_ = 0;
	AS3_SELF(self);
	_loc1_ = 0;
	self->isUp = true;
	self->height = 32;
	_loc1_ = AS3_INT(AS3_NN(LevPlayer *, LevGameState_get_player(((LevGameState *)as3_cast((void *)FlxG_state, &LevGameState_class))))->x);
	self->m_isPassive = false;
	if (_loc1_ > self->x) {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
	} else {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
	}
	FlxSprite_play((FlxSprite *)self, "pop_up", false);
}

void LevWorm_static_init(void)
{
}
