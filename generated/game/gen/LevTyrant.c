/* com/titch/LevelUp/enemies/LevTyrant.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevTyrant_gvt = {
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_update = (void *)LevTyrant_update,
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
static const As3GcRef LevTyrant_gcRefs[] = {
	{(uint16_t)offsetof(LevTyrant, scrollFactor), 0},
	{(uint16_t)offsetof(LevTyrant, acceleration), 0},
	{(uint16_t)offsetof(LevTyrant, _animations), 0},
	{(uint16_t)offsetof(LevTyrant, offset), 0},
	{(uint16_t)offsetof(LevTyrant, _callback), 1},
	{(uint16_t)offsetof(LevTyrant, _curAnim), 0},
	{(uint16_t)offsetof(LevTyrant, drag), 0},
	{(uint16_t)offsetof(LevTyrant, _pZero), 0},
	{(uint16_t)offsetof(LevTyrant, pixels), 0},
	{(uint16_t)offsetof(LevTyrant, scale), 0},
	{(uint16_t)offsetof(LevTyrant, _pixels), 0},
	{(uint16_t)offsetof(LevTyrant, velocity), 0},
	{(uint16_t)offsetof(LevTyrant, maxVelocity), 0},
	{(uint16_t)offsetof(LevTyrant, _p), 0},
	{(uint16_t)offsetof(LevTyrant, _r), 0},
};
const As3Class LevTyrant_class = {
	"LevTyrant", &LevEnemy_class, NULL,
	.gvt = &LevTyrant_gvt,
	.gcRefs = LevTyrant_gcRefs,
	.gcRefCount = 15,
};

LevTyrant *LevTyrant_new(int32_t param1, int32_t param2)
{
	LevTyrant *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevTyrant_class;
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
	self->m_shoot_timer = 1.4;
	LevTyrant_ctor(self, param1, param2);
	return self;
}

void LevTyrant_ctor(LevTyrant *self, int32_t param1, int32_t param2)
{
	SUPER(LevEnemy_ctor((LevEnemy *)self, (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_tyrant_)), AS3_INT(((Number)(((int64_t)param1 - 1)) * 16)), AS3_INT(((Number)param2 * 16)), true, false, 32, 48, 0));
	self->m_power = 24;
	FlxSprite_addAnimation((FlxSprite *)self, "idle", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4)), 4, true);
	FlxSprite_addAnimation((FlxSprite *)self, "shoot", LIST(any_num(5), any_num(6), any_num(7), any_num(8), any_num(9)), 12, false);
	FlxSprite_play((FlxSprite *)self, "idle", false);
	FlxSprite_addAnimationCallback((FlxSprite *)self, any_fn(self, (void *)LevTyrant_anim_callback));
}

void LevTyrant_update(LevTyrant *self)
{
	LevTyrant *_t1;
	AS3_SELF(self);
	if (FlxCore_onScreen((FlxCore *)self)) {
		self->m_shoot_timer -= FlxG_elapsed;
		if (self->m_shoot_timer <= 0) {
			FlxSprite_play((FlxSprite *)self, "shoot", false);
			_t1 = self, AS3_NN(LevTyrant *, _t1)->m_shoot_timer = (1 + (Math_random() * 0.3));
		}
		SUPER(FlxSprite_update((FlxSprite *)self));
	}
}

void LevTyrant_anim_callback(LevTyrant *self, const char *param1, int32_t param2, int32_t param3)
{
	AS3_SELF(self);
	if (as3_streq(param1, "shoot") && (param2 == 2)) {
		LevTyrant_shoot((LevTyrant *)self);
	}
	if (self->finished && as3_streq(param1, "shoot")) {
		FlxSprite_play((FlxSprite *)self, "idle", false);
	}
}

void LevTyrant_shoot(LevTyrant *self)
{
	LevTyrantShot *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = NULL;
	LevGameState_spawnFireballs((LevGameState *)((LevGameState *)as3_cast((void *)FlxG_state, &LevGameState_class)), self->x, self->y);
	FlxG_play((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_fireball_shoot_)), 1);
}

void LevTyrant_static_init(void)
{
}
