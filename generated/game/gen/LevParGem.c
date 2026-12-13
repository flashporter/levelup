/* com/titch/LevelUp/particles/LevParGem.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevParGem_gvt = {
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
static const As3GcRef LevParGem_gcRefs[] = {
	{(uint16_t)offsetof(LevParGem, scrollFactor), 0},
	{(uint16_t)offsetof(LevParGem, acceleration), 0},
	{(uint16_t)offsetof(LevParGem, _animations), 0},
	{(uint16_t)offsetof(LevParGem, offset), 0},
	{(uint16_t)offsetof(LevParGem, _callback), 1},
	{(uint16_t)offsetof(LevParGem, _curAnim), 0},
	{(uint16_t)offsetof(LevParGem, drag), 0},
	{(uint16_t)offsetof(LevParGem, _pZero), 0},
	{(uint16_t)offsetof(LevParGem, pixels), 0},
	{(uint16_t)offsetof(LevParGem, scale), 0},
	{(uint16_t)offsetof(LevParGem, _pixels), 0},
	{(uint16_t)offsetof(LevParGem, velocity), 0},
	{(uint16_t)offsetof(LevParGem, maxVelocity), 0},
	{(uint16_t)offsetof(LevParGem, _p), 0},
	{(uint16_t)offsetof(LevParGem, _r), 0},
};
const As3Class LevParGem_class = {
	"LevParGem", &FlxSprite_class, NULL,
	.gvt = &LevParGem_gvt,
	.gcRefs = LevParGem_gcRefs,
	.gcRefCount = 15,
};

LevParGem *LevParGem_new(Number param1, Number param2)
{
	LevParGem *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevParGem_class;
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
	LevParGem_ctor(self, param1, param2);
	return self;
}

void LevParGem_ctor(LevParGem *self, Number param1, Number param2)
{
	SUPER(FlxSprite_ctor((FlxSprite *)self, (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_spark_)), AS3_INT(param1), AS3_INT(param2), true, false, 5, 5, 0));
	FlxSprite_addAnimation((FlxSprite *)self, "idle", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5), any_num(6), any_num(3), any_num(4), any_num(6), any_num(7), any_num(8), any_num(9)), 12, false);
	FlxSprite_play((FlxSprite *)self, "idle", false);
	self->acceleration->y = 80;
	self->velocity->y = (-30);
	FlxSprite_set_alpha((FlxSprite *)self, 0.7);
	FlxSprite_addAnimationCallback((FlxSprite *)self, any_fn(self, (void *)LevParGem_anim_callback));
}

void LevParGem_anim_callback(LevParGem *self, const char *param1, int32_t param2, int32_t param3)
{
	AS3_SELF(self);
	if (self->finished) {
		V_FlxCore_kill(self);
	}
}

void LevParGem_static_init(void)
{
}
