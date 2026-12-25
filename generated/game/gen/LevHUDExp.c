/* com/titch/LevelUp/gui/LevHUDExp.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevHUDExp_gvt = {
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
static const As3GcRef LevHUDExp_gcRefs[] = {
	{(uint16_t)offsetof(LevHUDExp, scrollFactor), 0},
	{(uint16_t)offsetof(LevHUDExp, acceleration), 0},
	{(uint16_t)offsetof(LevHUDExp, _animations), 0},
	{(uint16_t)offsetof(LevHUDExp, offset), 0},
	{(uint16_t)offsetof(LevHUDExp, _callback), 1},
	{(uint16_t)offsetof(LevHUDExp, _curAnim), 0},
	{(uint16_t)offsetof(LevHUDExp, drag), 0},
	{(uint16_t)offsetof(LevHUDExp, _pZero), 0},
	{(uint16_t)offsetof(LevHUDExp, pixels), 0},
	{(uint16_t)offsetof(LevHUDExp, scale), 0},
	{(uint16_t)offsetof(LevHUDExp, _pixels), 0},
	{(uint16_t)offsetof(LevHUDExp, velocity), 0},
	{(uint16_t)offsetof(LevHUDExp, maxVelocity), 0},
	{(uint16_t)offsetof(LevHUDExp, _p), 0},
	{(uint16_t)offsetof(LevHUDExp, _r), 0},
};
const As3Class LevHUDExp_class = {
	"LevHUDExp", &FlxSprite_class, NULL,
	.gvt = &LevHUDExp_gvt,
	.gcRefs = LevHUDExp_gcRefs,
	.gcRefCount = 15,
	.qualified = "com.titch.LevelUp.gui::LevHUDExp",
};

LevHUDExp *LevHUDExp_new(int32_t param1)
{
	LevHUDExp *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevHUDExp_class;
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
	self->FADE_IN = 1;
	self->FADE_OUT = (-1);
	self->m_type = 0;
	self->m_wait = 50;
	self->m_fade_per = 100;
	LevHUDExp_ctor(self, param1);
	return self;
}

void LevHUDExp_ctor(LevHUDExp *self, int32_t param1)
{
	SUPER(FlxSprite_ctor((FlxSprite *)self, (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_hud_exp_icon_)), AS3_INT((264 + ((Number)param1 * 11))), 14, true, false, 10, 10, 0));
	self->m_type = param1;
	FlxSprite_specificFrame((FlxSprite *)self, AS3_UINT(((Number)self->m_type * 11)));
	self->scrollFactor->x = 0;
	self->scrollFactor->y = 0;
}

void LevHUDExp_updateColour(LevHUDExp *self, int32_t param1, int32_t param2)
{
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc3_ = AS3_INT((((Number)10 / param2) * param1));
	if (_loc3_ > 10) {
		_loc3_ = 10;
	}
	FlxSprite_specificFrame((FlxSprite *)self, AS3_UINT((((Number)self->m_type * 11) + _loc3_)));
}

void LevHUDExp_static_init(void)
{
}
