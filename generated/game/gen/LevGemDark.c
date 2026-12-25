/* com/titch/LevelUp/LevGemDark.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevGemDark_gvt = {
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_update = (void *)LevGemDark_update,
	.FlxCore_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxCore_kill = (void *)LevGemDark_kill,
	.FlxCore_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxSprite_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxSprite_hitCeiling,
	.FlxCore_hitWall = (void *)FlxSprite_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
	.FlxSprite_hurt = (void *)FlxSprite_hurt,
	.LevSprite_trigger = (void *)LevSprite_trigger,
	.LevGem_load = (void *)LevGem_load,
	.LevGem_respawn = (void *)LevGemDark_respawn,
	.LevGem_get_isDragged = (void *)LevGem_get_isDragged,
};
static const As3GcRef LevGemDark_gcRefs[] = {
	{(uint16_t)offsetof(LevGemDark, scrollFactor), 0},
	{(uint16_t)offsetof(LevGemDark, acceleration), 0},
	{(uint16_t)offsetof(LevGemDark, _animations), 0},
	{(uint16_t)offsetof(LevGemDark, offset), 0},
	{(uint16_t)offsetof(LevGemDark, _callback), 1},
	{(uint16_t)offsetof(LevGemDark, _curAnim), 0},
	{(uint16_t)offsetof(LevGemDark, drag), 0},
	{(uint16_t)offsetof(LevGemDark, _pZero), 0},
	{(uint16_t)offsetof(LevGemDark, pixels), 0},
	{(uint16_t)offsetof(LevGemDark, scale), 0},
	{(uint16_t)offsetof(LevGemDark, _pixels), 0},
	{(uint16_t)offsetof(LevGemDark, velocity), 0},
	{(uint16_t)offsetof(LevGemDark, maxVelocity), 0},
	{(uint16_t)offsetof(LevGemDark, _p), 0},
	{(uint16_t)offsetof(LevGemDark, _r), 0},
	{(uint16_t)offsetof(LevGemDark, m_name), 0},
	{(uint16_t)offsetof(LevGemDark, drag_targ), 0},
	{(uint16_t)offsetof(LevGemDark, _gibs), 0},
};
const As3Class LevGemDark_class = {
	"LevGemDark", &LevGem_class, NULL,
	.gvt = &LevGemDark_gvt,
	.gcRefs = LevGemDark_gcRefs,
	.gcRefCount = 18,
	.qualified = "com.titch.LevelUp::LevGemDark",
};

LevGemDark *LevGemDark_new(int32_t param1, int32_t param2)
{
	LevGemDark *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevGemDark_class;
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
	AS3_STORE_FIELD(LevPlayer *, self, self->drag_targ, NULL);
	self->m_value = 1;
	self->m_lifespan = 6;
	LevGemDark_ctor(self, param1, param2);
	return self;
}

void LevGemDark_ctor(LevGemDark *self, int32_t param1, int32_t param2)
{
	SUPER(LevGem_ctor((LevGem *)self, (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_dark_gem_)), param1, param2));
	self->collected = false;
	self->m_value = 0;
}

void LevGemDark_remove(LevGemDark *self)
{
	AS3_SELF(self);
	self->exists = false;
	self->dead = true;
}

void LevGemDark_update(LevGemDark *self)
{
	AS3_SELF(self);
	self->m_lifespan -= FlxG_elapsed;
	if ((self->m_lifespan < 1) && !(FlxCore_flickering((FlxCore *)self))) {
		FlxCore_flicker((FlxCore *)self, 1);
	}
	if (self->m_lifespan < 0) {
		LevGemDark_remove((LevGemDark *)self);
	}
	SUPER(LevGem_update((LevGem *)self));
}

void LevGemDark_kill(LevGemDark *self)
{
	AS3_SELF(self);
	LevGemDark_remove((LevGemDark *)self);
	FlxG_play((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_pickup_dark_)), 1);
	self->collected = true;
	AS3_STORE_FIELD(FlxEmitter *, self, self->_gibs, AS3_AS((void *)FlxState_add((FlxState *)FlxG_state, (FlxCore *)FlxEmitter_new(0, 0, 0, 0, NULL, (-0.7), (-120), 120, (-120), 120, 0, 0, 50, 70, (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_spark_black_)), 30, true, NULL)), FlxEmitter));
	FlxEmitter_reset((FlxEmitter *)self->_gibs);
	AS3_NN(FlxEmitter *, self->_gibs)->x = (self->x + ((Number)self->width / 2));
	AS3_NN(FlxEmitter *, self->_gibs)->y = (self->y + ((Number)self->height / 2));
}

void LevGemDark_respawn(LevGemDark *self)
{
	AS3_SELF(self);
	LevGemDark_remove((LevGemDark *)self);
}

void LevGemDark_static_init(void)
{
}
