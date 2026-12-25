/* com/titch/LevelUp/gui/LevHUDSprite.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevHUDSprite_gvt = {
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
};
static const As3GcRef LevHUDSprite_gcRefs[] = {
	{(uint16_t)offsetof(LevHUDSprite, scrollFactor), 0},
	{(uint16_t)offsetof(LevHUDSprite, acceleration), 0},
	{(uint16_t)offsetof(LevHUDSprite, _animations), 0},
	{(uint16_t)offsetof(LevHUDSprite, offset), 0},
	{(uint16_t)offsetof(LevHUDSprite, _callback), 1},
	{(uint16_t)offsetof(LevHUDSprite, _curAnim), 0},
	{(uint16_t)offsetof(LevHUDSprite, drag), 0},
	{(uint16_t)offsetof(LevHUDSprite, _pZero), 0},
	{(uint16_t)offsetof(LevHUDSprite, pixels), 0},
	{(uint16_t)offsetof(LevHUDSprite, scale), 0},
	{(uint16_t)offsetof(LevHUDSprite, _pixels), 0},
	{(uint16_t)offsetof(LevHUDSprite, velocity), 0},
	{(uint16_t)offsetof(LevHUDSprite, maxVelocity), 0},
	{(uint16_t)offsetof(LevHUDSprite, _p), 0},
	{(uint16_t)offsetof(LevHUDSprite, _r), 0},
};
const As3Class LevHUDSprite_class = {
	"LevHUDSprite", &FlxSprite_class, NULL,
	.gvt = &LevHUDSprite_gvt,
	.gcRefs = LevHUDSprite_gcRefs,
	.gcRefCount = 15,
	.qualified = "com.titch.LevelUp.gui::LevHUDSprite",
};

LevHUDSprite *LevHUDSprite_new(const void *param1, int32_t param2, int32_t param3, bool param4, bool param5, uint32_t param6, uint32_t param7, uint32_t param8)
{
	LevHUDSprite *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevHUDSprite_class;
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
	LevHUDSprite_ctor(self, param1, param2, param3, param4, param5, param6, param7, param8);
	return self;
}

void LevHUDSprite_ctor(LevHUDSprite *self, const void *param1, int32_t param2, int32_t param3, bool param4, bool param5, uint32_t param6, uint32_t param7, uint32_t param8)
{
	SUPER(FlxSprite_ctor((FlxSprite *)self, param1, param2, param3, param4, param5, param6, param7, param8));
	self->scrollFactor->x = 0;
	self->scrollFactor->y = 0;
}

void LevHUDSprite_static_init(void)
{
}
