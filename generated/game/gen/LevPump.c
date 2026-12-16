/* com/titch/LevelUp/LevPump.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevPump_gvt = {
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
static const As3GcRef LevPump_gcRefs[] = {
	{(uint16_t)offsetof(LevPump, scrollFactor), 0},
	{(uint16_t)offsetof(LevPump, acceleration), 0},
	{(uint16_t)offsetof(LevPump, _animations), 0},
	{(uint16_t)offsetof(LevPump, offset), 0},
	{(uint16_t)offsetof(LevPump, _callback), 1},
	{(uint16_t)offsetof(LevPump, _curAnim), 0},
	{(uint16_t)offsetof(LevPump, drag), 0},
	{(uint16_t)offsetof(LevPump, _pZero), 0},
	{(uint16_t)offsetof(LevPump, pixels), 0},
	{(uint16_t)offsetof(LevPump, scale), 0},
	{(uint16_t)offsetof(LevPump, _pixels), 0},
	{(uint16_t)offsetof(LevPump, velocity), 0},
	{(uint16_t)offsetof(LevPump, maxVelocity), 0},
	{(uint16_t)offsetof(LevPump, _p), 0},
	{(uint16_t)offsetof(LevPump, _r), 0},
	{(uint16_t)offsetof(LevPump, m_base), 0},
};
const As3Class LevPump_class = {
	"LevPump", &FlxSprite_class, NULL,
	.gvt = &LevPump_gvt,
	.gcRefs = LevPump_gcRefs,
	.gcRefCount = 16,
};

LevPump *LevPump_new(int32_t param1, int32_t param2)
{
	LevPump *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevPump_class;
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
	self->m_isActive = false;
	self->m_isFired = false;
	LevPump_ctor(self, param1, param2);
	return self;
}

void LevPump_ctor(LevPump *self, int32_t param1, int32_t param2)
{
	LevPump *_t1;
	SUPER(FlxSprite_ctor((FlxSprite *)self, (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_spring_pump_)), AS3_INT(((Number)param1 * 16)), AS3_INT(((Number)(((int64_t)param2 - 2)) * 16)), true, false, 16, 48, 0));
	FlxSprite_addAnimation((FlxSprite *)self, "idle", LIST(any_num(0)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "button", LIST(any_num(1), any_num(2)), 12, false);
	FlxSprite_addAnimation((FlxSprite *)self, "fire", LIST(any_num(3), any_num(4), any_num(5), any_num(6), any_num(7), any_num(8), any_num(9), any_num(10), any_num(11)), 12, false);
	FlxSprite_addAnimationCallback((FlxSprite *)self, any_fn(self, (void *)LevPump_animDone));
	FlxSprite_play((FlxSprite *)self, "idle_off", false);
	_t1 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(LevPump *, _t1), AS3_NN(LevPump *, _t1)->m_base, FlxSprite_new((*((Library_inited ? (void)0 : Library_static_init()), &Library_img_spring_base_)), AS3_INT(((Number)param1 * 16)), AS3_INT(((Number)(((int64_t)param2 + 1)) * 16)), true, false, 16, 16, 0));
	FlxSprite_addAnimation((FlxSprite *)self->m_base, "off", LIST(any_num(0)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self->m_base, "on", LIST(any_num(1), any_num(2), any_num(3), any_num(4), any_num(5)), 12, true);
	FlxSprite_addAnimation((FlxSprite *)self->m_base, "button", LIST(any_num(6), any_num(7), any_num(8), any_num(9), any_num(10), any_num(11), any_num(12), any_num(13), any_num(14), any_num(15), any_num(16)), 12, false);
	FlxLayer_add((FlxLayer *)(AS3_NN(LevGameState *, ((LevGameState *)as3_cast((void *)FlxG_state, &LevGameState_class)))->m_layer_game), (FlxCore *)self->m_base);
}

bool LevPump_get_firing(LevPump *self)
{
	AS3_SELF(self);
	return self->m_isFired;
	return false;
}

void LevPump_press(LevPump *self)
{
	AS3_SELF(self);
	FlxSprite_play((FlxSprite *)self, "button", false);
	FlxSprite_play((FlxSprite *)self->m_base, "button", false);
	self->m_isFired = true;
}

void LevPump_activate(LevPump *self)
{
	AS3_SELF(self);
	self->m_isActive = true;
	FlxSprite_play((FlxSprite *)self->m_base, "on", false);
}

void LevPump_idle(LevPump *self)
{
	AS3_SELF(self);
	self->m_isFired = false;
	FlxSprite_play((FlxSprite *)self, "idle", false);
	FlxSprite_play((FlxSprite *)self->m_base, "on", false);
}

void LevPump_animDone(LevPump *self, const char *param1, int32_t param2, int32_t param3)
{
	AS3_SELF(self);
	if (self->finished && as3_streq(param1, "button")) {
		LevPump_fire((LevPump *)self);
	}
	if (self->finished && as3_streq(param1, "fire")) {
		LevPump_idle((LevPump *)self);
	}
}

void LevPump_fire(LevPump *self)
{
	AS3_SELF(self);
	FlxSprite_play((FlxSprite *)self, "fire", false);
}

bool LevPump_get_usable(LevPump *self)
{
	AS3_SELF(self);
	return (self->m_isActive && !self->m_isFired);
	return false;
}

void LevPump_deactivate(LevPump *self)
{
	AS3_SELF(self);
	self->m_isActive = false;
	FlxSprite_play((FlxSprite *)self, "idle", false);
	FlxSprite_play((FlxSprite *)self->m_base, "off", false);
}

void LevPump_static_init(void)
{
}
