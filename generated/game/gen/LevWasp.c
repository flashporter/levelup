/* com/titch/LevelUp/enemies/LevWasp.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevWasp_gvt = {
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_update = (void *)LevWasp_update,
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
static const As3GcRef LevWasp_gcRefs[] = {
	{(uint16_t)offsetof(LevWasp, scrollFactor), 0},
	{(uint16_t)offsetof(LevWasp, acceleration), 0},
	{(uint16_t)offsetof(LevWasp, _animations), 0},
	{(uint16_t)offsetof(LevWasp, offset), 0},
	{(uint16_t)offsetof(LevWasp, _callback), 1},
	{(uint16_t)offsetof(LevWasp, _curAnim), 0},
	{(uint16_t)offsetof(LevWasp, drag), 0},
	{(uint16_t)offsetof(LevWasp, _pZero), 0},
	{(uint16_t)offsetof(LevWasp, pixels), 0},
	{(uint16_t)offsetof(LevWasp, scale), 0},
	{(uint16_t)offsetof(LevWasp, _pixels), 0},
	{(uint16_t)offsetof(LevWasp, velocity), 0},
	{(uint16_t)offsetof(LevWasp, maxVelocity), 0},
	{(uint16_t)offsetof(LevWasp, _p), 0},
	{(uint16_t)offsetof(LevWasp, _r), 0},
};
const As3Class LevWasp_class = {
	"LevWasp", &LevPatrolEnemy_class, NULL,
	.gvt = &LevWasp_gvt,
	.gcRefs = LevWasp_gcRefs,
	.gcRefCount = 15,
	.qualified = "com.titch.LevelUp.enemies::LevWasp",
};

LevWasp *LevWasp_new(int32_t param1, int32_t param2)
{
	LevWasp *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevWasp_class;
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
	self->m_left_x = 0;
	self->m_right_x = 0;
	self->RISING = 2;
	self->m_diveHeight = 32;
	self->FLYING = 0;
	self->DIVING = 1;
	self->m_state = 0;
	LevWasp_ctor(self, param1, param2);
	return self;
}

void LevWasp_ctor(LevWasp *self, int32_t param1, int32_t param2)
{
	self->m_distance = 96;
	SUPER(LevPatrolEnemy_ctor((LevPatrolEnemy *)self, (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_wasp_)), param1, param2, true, false, 16, 16, 0));
	FlxSprite_addAnimation((FlxSprite *)self, "idle", LIST_NUMS(0, 1, 2, 1), 32, true);
	FlxSprite_play((FlxSprite *)self, "idle", false);
	FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
	self->m_power = 9;
	self->m_speed = 65;
	self->m_normalHeight = AS3_INT(self->y);
}

void LevWasp_update(LevWasp *self)
{
	int32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	SUPER(LevPatrolEnemy_update((LevPatrolEnemy *)self));
	_loc1_ = AS3_INT(AS3_NN(LevPlayer *, LevGameState_get_player(((LevGameState *)as3_cast((void *)FlxG_state, &LevGameState_class))))->x);
	_loc2_ = AS3_INT(AS3_NN(LevPlayer *, LevGameState_get_player(((LevGameState *)as3_cast((void *)FlxG_state, &LevGameState_class))))->y);
	if ((_loc1_ > (self->x - 35)) && (_loc1_ < (self->x + 35))) {
		LevWasp_dive((LevWasp *)self);
	}
	if (self->m_state == self->DIVING) {
		self->acceleration->y = 150;
	}
	if (self->m_state == self->RISING) {
		self->acceleration->y = (-150);
	}
	if (self->y > ((int64_t)self->m_normalHeight + self->m_diveHeight)) {
		self->m_state = self->RISING;
	}
	if ((self->y < self->m_normalHeight) && (self->m_state == self->RISING)) {
		self->m_state = self->FLYING;
		self->acceleration->y = 0;
		self->velocity->y = 0;
	}
}

void LevWasp_dive(LevWasp *self)
{
	AS3_SELF(self);
	if (self->m_state == self->FLYING) {
		self->m_state = self->DIVING;
	}
}

void LevWasp_static_init(void)
{
}
