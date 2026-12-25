/* com/titch/LevelUp/gui/LevTitle.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevTitle_gvt = {
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_update = (void *)LevTitle_update,
	.FlxCore_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxSprite_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxSprite_hitCeiling,
	.FlxCore_hitWall = (void *)FlxSprite_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
	.FlxSprite_hurt = (void *)FlxSprite_hurt,
};
static const As3GcRef LevTitle_gcRefs[] = {
	{(uint16_t)offsetof(LevTitle, scrollFactor), 0},
	{(uint16_t)offsetof(LevTitle, acceleration), 0},
	{(uint16_t)offsetof(LevTitle, _animations), 0},
	{(uint16_t)offsetof(LevTitle, offset), 0},
	{(uint16_t)offsetof(LevTitle, _callback), 1},
	{(uint16_t)offsetof(LevTitle, _curAnim), 0},
	{(uint16_t)offsetof(LevTitle, drag), 0},
	{(uint16_t)offsetof(LevTitle, _pZero), 0},
	{(uint16_t)offsetof(LevTitle, pixels), 0},
	{(uint16_t)offsetof(LevTitle, scale), 0},
	{(uint16_t)offsetof(LevTitle, _pixels), 0},
	{(uint16_t)offsetof(LevTitle, velocity), 0},
	{(uint16_t)offsetof(LevTitle, maxVelocity), 0},
	{(uint16_t)offsetof(LevTitle, _p), 0},
	{(uint16_t)offsetof(LevTitle, _r), 0},
};
const As3Class LevTitle_class = {
	"LevTitle", &FlxSprite_class, (void *(*)(void))LevTitle_new,
	.gvt = &LevTitle_gvt,
	.gcRefs = LevTitle_gcRefs,
	.gcRefCount = 15,
	.qualified = "com.titch.LevelUp.gui::LevTitle",
};

LevTitle *LevTitle_new(void)
{
	LevTitle *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevTitle_class;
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
	LevTitle_ctor(self);
	return self;
}

void LevTitle_ctor(LevTitle *self)
{
	Point *_t1;
	SUPER(FlxSprite_ctor((FlxSprite *)self, (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_title_)), 0, 0, false, false, 320, 240, 0));
	_t1 = self->scrollFactor, _t1->x = (self->scrollFactor->y = 0);
}

void LevTitle_update(LevTitle *self)
{
	AS3_SELF(self);
	if (self->m_fade) {
		FlxSprite_set_alpha((FlxSprite *)self, (FlxSprite_get_alpha((FlxSprite *)self) - 0.005));
		if (FlxSprite_get_alpha((FlxSprite *)self) <= 0) {
			V_FlxCore_kill(self);
		}
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
}

void LevTitle_fade(LevTitle *self)
{
	AS3_SELF(self);
	self->m_fade = true;
}

void LevTitle_static_init(void)
{
}
