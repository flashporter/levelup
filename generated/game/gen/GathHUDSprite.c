/* com/titch/GatherUpDemo/gui/GathHUDSprite.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT GathHUDSprite_gvt = {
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
const As3Class GathHUDSprite_class = {
	"GathHUDSprite", &FlxSprite_class, NULL,
	.gvt = &GathHUDSprite_gvt,
};

GathHUDSprite *GathHUDSprite_new(const void *param1, int32_t param2, int32_t param3, bool param4, bool param5, uint32_t param6, uint32_t param7, uint32_t param8)
{
	GathHUDSprite *self = as3_alloc_obj(sizeof *self);
	self->klass = &GathHUDSprite_class;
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
	GathHUDSprite_ctor(self, param1, param2, param3, param4, param5, param6, param7, param8);
	return self;
}

void GathHUDSprite_ctor(GathHUDSprite *self, const void *param1, int32_t param2, int32_t param3, bool param4, bool param5, uint32_t param6, uint32_t param7, uint32_t param8)
{
	SUPER(FlxSprite_ctor((FlxSprite *)self, param1, param2, param3, param4, param5, param6, param7, param8));
	self->scrollFactor->x = 0;
	self->scrollFactor->y = 0;
}

void GathHUDSprite_static_init(void)
{
}
