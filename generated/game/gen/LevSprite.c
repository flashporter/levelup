/* com/titch/LevelUp/LevSprite.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevSprite_gvt = {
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
	.LevSprite_trigger = (void *)LevSprite_trigger,
};
const As3Class LevSprite_class = {
	"LevSprite", &FlxSprite_class, NULL,
	.gvt = &LevSprite_gvt,
};

LevSprite *LevSprite_new(const void *param1, int32_t param2, int32_t param3, bool param4, bool param5, uint32_t param6, uint32_t param7, uint32_t param8)
{
	LevSprite *self = as3_alloc_obj(sizeof *self);
	self->klass = &LevSprite_class;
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
	LevSprite_ctor(self, param1, param2, param3, param4, param5, param6, param7, param8);
	return self;
}

void LevSprite_ctor(LevSprite *self, const void *param1, int32_t param2, int32_t param3, bool param4, bool param5, uint32_t param6, uint32_t param7, uint32_t param8)
{
	SUPER(FlxSprite_ctor((FlxSprite *)self, param1, param2, param3, param4, param5, param6, param7, param8));
}

int32_t LevSprite_get_y_center(LevSprite *self)
{
	AS3_SELF(self);
	return AS3_INT((self->y + ((Number)self->height / 2)));
	return 0;
}

void LevSprite_trigger(LevSprite *self)
{
	AS3_SELF(self);
}

const char *LevSprite_get_name(LevSprite *self)
{
	AS3_SELF(self);
	return self->m_name;
	return NULL;
}

int32_t LevSprite_get_x_center(LevSprite *self)
{
	AS3_SELF(self);
	return AS3_INT((self->x + ((Number)self->width / 2)));
	return 0;
}

void LevSprite_static_init(void)
{
}
