/* com/titch/LevelUp/entities/LevHint.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevHint_gvt = {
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
static const As3GcRef LevHint_gcRefs[] = {
	{(uint16_t)offsetof(LevHint, scrollFactor), 0},
	{(uint16_t)offsetof(LevHint, acceleration), 0},
	{(uint16_t)offsetof(LevHint, _animations), 0},
	{(uint16_t)offsetof(LevHint, offset), 0},
	{(uint16_t)offsetof(LevHint, _callback), 1},
	{(uint16_t)offsetof(LevHint, _curAnim), 0},
	{(uint16_t)offsetof(LevHint, drag), 0},
	{(uint16_t)offsetof(LevHint, _pZero), 0},
	{(uint16_t)offsetof(LevHint, pixels), 0},
	{(uint16_t)offsetof(LevHint, scale), 0},
	{(uint16_t)offsetof(LevHint, _pixels), 0},
	{(uint16_t)offsetof(LevHint, velocity), 0},
	{(uint16_t)offsetof(LevHint, maxVelocity), 0},
	{(uint16_t)offsetof(LevHint, _p), 0},
	{(uint16_t)offsetof(LevHint, _r), 0},
};
const As3Class LevHint_class = {
	"LevHint", &FlxSprite_class, NULL,
	.gvt = &LevHint_gvt,
	.gcRefs = LevHint_gcRefs,
	.gcRefCount = 15,
	.qualified = "com.titch.LevelUp.entities::LevHint",
};

LevHint *LevHint_new(int32_t param1, int32_t param2, int32_t param3)
{
	LevHint *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevHint_class;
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
	self->m_retrigger_timer = 0;
	self->m_id = 0;
	LevHint_ctor(self, param1, param2, param3);
	return self;
}

void LevHint_ctor(LevHint *self, int32_t param1, int32_t param2, int32_t param3)
{
	SUPER(FlxSprite_ctor((FlxSprite *)self, (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_hint_bubble_)), AS3_INT(((Number)param1 * 16)), AS3_INT(((Number)param2 * 16)), false, false, 0, 0, 0));
	FlxSprite_set_alpha((FlxSprite *)self, 1);
	self->offset->y = 4;
	self->offset->x = 2;
	self->m_id = param3;
}

int32_t LevHint_get_id(LevHint *self)
{
	AS3_SELF(self);
	FlxSprite_set_alpha((FlxSprite *)self, 0.5);
	return self->m_id;
	return 0;
}

void LevHint_static_init(void)
{
}
