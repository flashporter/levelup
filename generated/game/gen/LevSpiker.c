/* com/titch/LevelUp/enemies/LevSpiker.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevSpiker_gvt = {
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_update = (void *)LevSpiker_update,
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
static const As3GcRef LevSpiker_gcRefs[] = {
	{(uint16_t)offsetof(LevSpiker, scrollFactor), 0},
	{(uint16_t)offsetof(LevSpiker, acceleration), 0},
	{(uint16_t)offsetof(LevSpiker, _animations), 0},
	{(uint16_t)offsetof(LevSpiker, offset), 0},
	{(uint16_t)offsetof(LevSpiker, _callback), 1},
	{(uint16_t)offsetof(LevSpiker, _curAnim), 0},
	{(uint16_t)offsetof(LevSpiker, drag), 0},
	{(uint16_t)offsetof(LevSpiker, _pZero), 0},
	{(uint16_t)offsetof(LevSpiker, pixels), 0},
	{(uint16_t)offsetof(LevSpiker, scale), 0},
	{(uint16_t)offsetof(LevSpiker, _pixels), 0},
	{(uint16_t)offsetof(LevSpiker, velocity), 0},
	{(uint16_t)offsetof(LevSpiker, maxVelocity), 0},
	{(uint16_t)offsetof(LevSpiker, _p), 0},
	{(uint16_t)offsetof(LevSpiker, _r), 0},
};
const As3Class LevSpiker_class = {
	"LevSpiker", &LevEnemy_class, NULL,
	.gvt = &LevSpiker_gvt,
	.gcRefs = LevSpiker_gcRefs,
	.gcRefCount = 15,
};

LevSpiker *LevSpiker_new(int32_t param1, int32_t param2)
{
	LevSpiker *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevSpiker_class;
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
	LevSpiker_ctor(self, param1, param2);
	return self;
}

void LevSpiker_ctor(LevSpiker *self, int32_t param1, int32_t param2)
{
	SUPER(LevEnemy_ctor((LevEnemy *)self, (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_spiker_)), AS3_INT(((Number)param1 * 16)), AS3_INT(((Number)param2 * 16)), true, false, 0, 0, 0));
	self->m_power = 15;
	FlxSprite_addAnimation((FlxSprite *)self, "idle", LIST(any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(1), any_num(1), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(2), any_num(3), any_num(4), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(1), any_num(1)), 6, true);
	FlxSprite_play((FlxSprite *)self, "idle", false);
}

void LevSpiker_update(LevSpiker *self)
{
	AS3_SELF(self);
	if (!(FlxCore_onScreen((FlxCore *)self))) {
		return;
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
}

void LevSpiker_static_init(void)
{
}
