/* com/titch/LevelUp/hazards/LevLava.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevLava_gvt = {
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_update = (void *)LevLava_update,
	.FlxCore_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxSprite_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxSprite_hitCeiling,
	.FlxCore_hitWall = (void *)FlxSprite_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
	.FlxSprite_hurt = (void *)FlxSprite_hurt,
	.LevEnemy_hit = (void *)LevEnemy_hit,
};
static const As3GcRef LevLava_gcRefs[] = {
	{(uint16_t)offsetof(LevLava, scrollFactor), 0},
	{(uint16_t)offsetof(LevLava, acceleration), 0},
	{(uint16_t)offsetof(LevLava, _animations), 0},
	{(uint16_t)offsetof(LevLava, offset), 0},
	{(uint16_t)offsetof(LevLava, _callback), 1},
	{(uint16_t)offsetof(LevLava, _curAnim), 0},
	{(uint16_t)offsetof(LevLava, drag), 0},
	{(uint16_t)offsetof(LevLava, _pZero), 0},
	{(uint16_t)offsetof(LevLava, pixels), 0},
	{(uint16_t)offsetof(LevLava, scale), 0},
	{(uint16_t)offsetof(LevLava, _pixels), 0},
	{(uint16_t)offsetof(LevLava, velocity), 0},
	{(uint16_t)offsetof(LevLava, maxVelocity), 0},
	{(uint16_t)offsetof(LevLava, _p), 0},
	{(uint16_t)offsetof(LevLava, _r), 0},
};
const As3Class LevLava_class = {
	"LevLava", &LevEnemy_class, NULL,
	.gvt = &LevLava_gvt,
	.gcRefs = LevLava_gcRefs,
	.gcRefCount = 15,
	.qualified = "com.titch.LevelUp.hazards::LevLava",
};

LevLava *LevLava_new(int32_t param1, int32_t param2)
{
	LevLava *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevLava_class;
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
	self->m_power = 5;
	LevLava_ctor(self, param1, param2);
	return self;
}

void LevLava_ctor(LevLava *self, int32_t param1, int32_t param2)
{
	self->m_power = 16;
	SUPER(LevEnemy_ctor((LevEnemy *)self, (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_lava_)), AS3_INT(((Number)param1 * 16)), AS3_INT(((Number)param2 * 16)), true, false, 0, 0, 0));
	self->width = 16;
	self->height = 16;
	FlxSprite_addAnimation((FlxSprite *)self, "idle", LIST_NUMS(0, 1, 2, 3, 4), 6, true);
	FlxSprite_play((FlxSprite *)self, "idle", false);
}

void LevLava_update(LevLava *self)
{
	AS3_SELF(self);
	if (!(FlxCore_onScreen((FlxCore *)self))) {
		return;
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
}

void LevLava_static_init(void)
{
}
