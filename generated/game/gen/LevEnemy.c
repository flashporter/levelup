/* com/titch/LevelUp/enemies/LevEnemy.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevEnemy_gvt = {
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_update = (void *)FlxSprite_update,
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
static const As3GcRef LevEnemy_gcRefs[] = {
	{(uint16_t)offsetof(LevEnemy, scrollFactor), 0},
	{(uint16_t)offsetof(LevEnemy, acceleration), 0},
	{(uint16_t)offsetof(LevEnemy, _animations), 0},
	{(uint16_t)offsetof(LevEnemy, offset), 0},
	{(uint16_t)offsetof(LevEnemy, _callback), 1},
	{(uint16_t)offsetof(LevEnemy, _curAnim), 0},
	{(uint16_t)offsetof(LevEnemy, drag), 0},
	{(uint16_t)offsetof(LevEnemy, _pZero), 0},
	{(uint16_t)offsetof(LevEnemy, pixels), 0},
	{(uint16_t)offsetof(LevEnemy, scale), 0},
	{(uint16_t)offsetof(LevEnemy, _pixels), 0},
	{(uint16_t)offsetof(LevEnemy, velocity), 0},
	{(uint16_t)offsetof(LevEnemy, maxVelocity), 0},
	{(uint16_t)offsetof(LevEnemy, _p), 0},
	{(uint16_t)offsetof(LevEnemy, _r), 0},
};
const As3Class LevEnemy_class = {
	"LevEnemy", &FlxSprite_class, NULL,
	.gvt = &LevEnemy_gvt,
	.gcRefs = LevEnemy_gcRefs,
	.gcRefCount = 15,
	.qualified = "com.titch.LevelUp.enemies::LevEnemy",
};

LevEnemy *LevEnemy_new(const void *param1, int32_t param2, int32_t param3, bool param4, bool param5, uint32_t param6, uint32_t param7, uint32_t param8)
{
	LevEnemy *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevEnemy_class;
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
	LevEnemy_ctor(self, param1, param2, param3, param4, param5, param6, param7, param8);
	return self;
}

void LevEnemy_ctor(LevEnemy *self, const void *param1, int32_t param2, int32_t param3, bool param4, bool param5, uint32_t param6, uint32_t param7, uint32_t param8)
{
	SUPER(FlxSprite_ctor((FlxSprite *)self, param1, param2, param3, param4, param5, param6, param7, 0));
}

void LevEnemy_hit(LevEnemy *self)
{
	AS3_SELF(self);
}

bool LevEnemy_get_isPassive(LevEnemy *self)
{
	AS3_SELF(self);
	return self->m_isPassive;
	return false;
}

int32_t LevEnemy_get_damage(LevEnemy *self)
{
	AS3_SELF(self);
	return self->m_power;
	return 0;
}

void LevEnemy_static_init(void)
{
}
