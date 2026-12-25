/* com/titch/GatherUpDemo/effects/GathExplosion.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT GathExplosion_gvt = {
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
static const As3GcRef GathExplosion_gcRefs[] = {
	{(uint16_t)offsetof(GathExplosion, scrollFactor), 0},
	{(uint16_t)offsetof(GathExplosion, acceleration), 0},
	{(uint16_t)offsetof(GathExplosion, _animations), 0},
	{(uint16_t)offsetof(GathExplosion, offset), 0},
	{(uint16_t)offsetof(GathExplosion, _callback), 1},
	{(uint16_t)offsetof(GathExplosion, _curAnim), 0},
	{(uint16_t)offsetof(GathExplosion, drag), 0},
	{(uint16_t)offsetof(GathExplosion, _pZero), 0},
	{(uint16_t)offsetof(GathExplosion, pixels), 0},
	{(uint16_t)offsetof(GathExplosion, scale), 0},
	{(uint16_t)offsetof(GathExplosion, _pixels), 0},
	{(uint16_t)offsetof(GathExplosion, velocity), 0},
	{(uint16_t)offsetof(GathExplosion, maxVelocity), 0},
	{(uint16_t)offsetof(GathExplosion, _p), 0},
	{(uint16_t)offsetof(GathExplosion, _r), 0},
};
const As3Class GathExplosion_class = {
	"GathExplosion", &FlxSprite_class, NULL,
	.gvt = &GathExplosion_gvt,
	.gcRefs = GathExplosion_gcRefs,
	.gcRefCount = 15,
	.qualified = "com.titch.GatherUpDemo.effects::GathExplosion",
};

GathExplosion *GathExplosion_new(Number param1, Number param2)
{
	GathExplosion *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GathExplosion_class;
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
	GathExplosion_ctor(self, param1, param2);
	return self;
}

void GathExplosion_ctor(GathExplosion *self, Number param1, Number param2)
{
	SUPER(FlxSprite_ctor((FlxSprite *)self, (*((data_Library_inited ? (void)0 : data_Library_static_init()), &data_Library_effect_explosion_a)), AS3_INT((param1 - 16)), AS3_INT((param2 - 16)), true, false, 0, 0, 0));
	FlxSprite_addAnimation((FlxSprite *)self, "idle", LIST_NUMS(0, 1, 2, 3, 4, 5), 12, false);
	FlxSprite_play((FlxSprite *)self, "idle", false);
	FlxSprite_addAnimationCallback((FlxSprite *)self, any_fn(self, (void *)GathExplosion_anim_callback));
}

void GathExplosion_anim_callback(GathExplosion *self, const char *param1, int32_t param2, int32_t param3)
{
	AS3_SELF(self);
	if (self->finished) {
		V_FlxCore_kill(self);
	}
}

void GathExplosion_static_init(void)
{
}
