/* com/titch/GatherUpDemo/effects/GathDamageDust.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT GathDamageDust_gvt = {
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_update = (void *)GathDamageDust_update,
	.FlxCore_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxSprite_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxSprite_hitCeiling,
	.FlxCore_hitWall = (void *)FlxSprite_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
	.FlxSprite_hurt = (void *)FlxSprite_hurt,
};
static const As3GcRef GathDamageDust_gcRefs[] = {
	{(uint16_t)offsetof(GathDamageDust, scrollFactor), 0},
	{(uint16_t)offsetof(GathDamageDust, acceleration), 0},
	{(uint16_t)offsetof(GathDamageDust, _animations), 0},
	{(uint16_t)offsetof(GathDamageDust, offset), 0},
	{(uint16_t)offsetof(GathDamageDust, _callback), 1},
	{(uint16_t)offsetof(GathDamageDust, _curAnim), 0},
	{(uint16_t)offsetof(GathDamageDust, drag), 0},
	{(uint16_t)offsetof(GathDamageDust, _pZero), 0},
	{(uint16_t)offsetof(GathDamageDust, pixels), 0},
	{(uint16_t)offsetof(GathDamageDust, scale), 0},
	{(uint16_t)offsetof(GathDamageDust, _pixels), 0},
	{(uint16_t)offsetof(GathDamageDust, velocity), 0},
	{(uint16_t)offsetof(GathDamageDust, maxVelocity), 0},
	{(uint16_t)offsetof(GathDamageDust, _p), 0},
	{(uint16_t)offsetof(GathDamageDust, _r), 0},
};
const As3Class GathDamageDust_class = {
	"GathDamageDust", &FlxSprite_class, NULL,
	.gvt = &GathDamageDust_gvt,
	.gcRefs = GathDamageDust_gcRefs,
	.gcRefCount = 15,
	.qualified = "com.titch.GatherUpDemo.effects::GathDamageDust",
};

GathDamageDust *GathDamageDust_new(int32_t param1, int32_t param2, Number param3, Number param4)
{
	GathDamageDust *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GathDamageDust_class;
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
	GathDamageDust_ctor(self, param1, param2, param3, param4);
	return self;
}

void GathDamageDust_ctor(GathDamageDust *self, int32_t param1, int32_t param2, Number param3, Number param4)
{
	Point *_t1;
	Point *_t2;
	int32_t _t3;
	SUPER(FlxSprite_ctor((FlxSprite *)self, NULL, param1, param2, false, false, 1, 1, AS3_UINT(param4)));
	_t1 = self->velocity, _t1->x = (45 - (Math_random() * 90));
	_t2 = self->velocity, _t2->y = (_t3 = (-30), (_t3 - (Math_random() * 20)));
	self->acceleration->y = 20;
}

void GathDamageDust_update(GathDamageDust *self)
{
	AS3_SELF(self);
	if (self->velocity->y > 30) {
		FlxSprite_set_alpha((FlxSprite *)self, (FlxSprite_get_alpha((FlxSprite *)self) - 0.01));
	}
	if (FlxSprite_get_alpha((FlxSprite *)self) == 0) {
		V_FlxCore_kill(self);
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
}

void GathDamageDust_static_init(void)
{
}
