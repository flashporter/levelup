/* com/titch/LevelUp/hazards/LevTyrantShot.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevTyrantShot_gvt = {
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_update = (void *)LevTyrantShot_update,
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
static const As3GcRef LevTyrantShot_gcRefs[] = {
	{(uint16_t)offsetof(LevTyrantShot, scrollFactor), 0},
	{(uint16_t)offsetof(LevTyrantShot, acceleration), 0},
	{(uint16_t)offsetof(LevTyrantShot, _animations), 0},
	{(uint16_t)offsetof(LevTyrantShot, offset), 0},
	{(uint16_t)offsetof(LevTyrantShot, _callback), 1},
	{(uint16_t)offsetof(LevTyrantShot, _curAnim), 0},
	{(uint16_t)offsetof(LevTyrantShot, drag), 0},
	{(uint16_t)offsetof(LevTyrantShot, _pZero), 0},
	{(uint16_t)offsetof(LevTyrantShot, pixels), 0},
	{(uint16_t)offsetof(LevTyrantShot, scale), 0},
	{(uint16_t)offsetof(LevTyrantShot, _pixels), 0},
	{(uint16_t)offsetof(LevTyrantShot, velocity), 0},
	{(uint16_t)offsetof(LevTyrantShot, maxVelocity), 0},
	{(uint16_t)offsetof(LevTyrantShot, _p), 0},
	{(uint16_t)offsetof(LevTyrantShot, _r), 0},
};
const As3Class LevTyrantShot_class = {
	"LevTyrantShot", &LevEnemy_class, NULL,
	.gvt = &LevTyrantShot_gvt,
	.gcRefs = LevTyrantShot_gcRefs,
	.gcRefCount = 15,
	.qualified = "com.titch.LevelUp.hazards::LevTyrantShot",
};

LevTyrantShot *LevTyrantShot_new(int32_t param1, int32_t param2, Number param3)
{
	LevTyrantShot *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevTyrantShot_class;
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
	self->m_lifespan = 3;
	LevTyrantShot_ctor(self, param1, param2, param3);
	return self;
}

void LevTyrantShot_ctor(LevTyrantShot *self, int32_t param1, int32_t param2, Number param3)
{
	SUPER(LevEnemy_ctor((LevEnemy *)self, (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_fireball_)), param1, param2, true, true, 12, 8, 0));
	self->m_power = 14;
	self->maxAngular = 400;
	self->angle = param3;
	self->maxThrust = 300;
	self->thrust = 300;
	self->drag->x = 50;
	self->drag->y = 50;
	FlxSprite_addAnimation((FlxSprite *)self, "idle", LIST_NUMS(0, 1, 2, 3, 4), 0, true);
}

void LevTyrantShot_update(LevTyrantShot *self)
{
	AS3_SELF(self);
	if (self->m_lifespan > 0) {
		self->m_lifespan -= FlxG_elapsed;
	} else {
		V_FlxCore_kill(self);
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
}

void LevTyrantShot_static_init(void)
{
}
