/* com/titch/LevelUp/entities/LevCheckpoint.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevCheckpoint_gvt = {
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
static const As3GcRef LevCheckpoint_gcRefs[] = {
	{(uint16_t)offsetof(LevCheckpoint, scrollFactor), 0},
	{(uint16_t)offsetof(LevCheckpoint, acceleration), 0},
	{(uint16_t)offsetof(LevCheckpoint, _animations), 0},
	{(uint16_t)offsetof(LevCheckpoint, offset), 0},
	{(uint16_t)offsetof(LevCheckpoint, _callback), 1},
	{(uint16_t)offsetof(LevCheckpoint, _curAnim), 0},
	{(uint16_t)offsetof(LevCheckpoint, drag), 0},
	{(uint16_t)offsetof(LevCheckpoint, _pZero), 0},
	{(uint16_t)offsetof(LevCheckpoint, pixels), 0},
	{(uint16_t)offsetof(LevCheckpoint, scale), 0},
	{(uint16_t)offsetof(LevCheckpoint, _pixels), 0},
	{(uint16_t)offsetof(LevCheckpoint, velocity), 0},
	{(uint16_t)offsetof(LevCheckpoint, maxVelocity), 0},
	{(uint16_t)offsetof(LevCheckpoint, _p), 0},
	{(uint16_t)offsetof(LevCheckpoint, _r), 0},
	{(uint16_t)offsetof(LevCheckpoint, m_touched_effect), 0},
};
const As3Class LevCheckpoint_class = {
	"LevCheckpoint", &FlxSprite_class, NULL,
	.gvt = &LevCheckpoint_gvt,
	.gcRefs = LevCheckpoint_gcRefs,
	.gcRefCount = 16,
};

LevCheckpoint *LevCheckpoint_new(int32_t param1, int32_t param2)
{
	LevCheckpoint *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevCheckpoint_class;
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
	self->m_last_touched = false;
	self->m_enabled = false;
	LevCheckpoint_ctor(self, param1, param2);
	return self;
}

void LevCheckpoint_ctor(LevCheckpoint *self, int32_t param1, int32_t param2)
{
	SUPER(FlxSprite_ctor((FlxSprite *)self, (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_postbox_)), AS3_INT(((Number)param1 * 16)), AS3_INT((((Number)param2 * 16) - 16)), true, false, 16, 32, 0));
	(void)self->offset->y;
	FlxSprite_addAnimation((FlxSprite *)self, "disabled", LIST(any_num(0)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "enable", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5), any_num(6), any_num(7), any_num(8), any_num(9), any_num(10), any_num(11)), 12, false);
	FlxSprite_addAnimation((FlxSprite *)self, "enabled", LIST(any_num(11)), 0, true);
	FlxSprite_addAnimationCallback((FlxSprite *)self, any_fn(self, (void *)LevCheckpoint_checkActivateDone));
}

void LevCheckpoint_player_touch(LevCheckpoint *self)
{
	AS3_SELF(self);
	if (!self->m_enabled) {
		FlxG_play((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_check_)), 1);
		FlxSprite_play((FlxSprite *)self, "enable", false);
	}
	self->m_enabled = true;
	LevCheckpoint_enable((LevCheckpoint *)self);
}

void LevCheckpoint_enable(LevCheckpoint *self)
{
	const char *_t1;
	AS3_SELF(self);
	if (!self->m_last_touched) {
		FlxState_add((FlxState *)FlxG_state, (FlxCore *)(_t1 = NativeText_lang("LevCheckpoint.enable#1", "GAME SAVED!"), LevFloatingMessage_new(_t1, (FlxSprite *)self, "white", 0, 0)));
		self->m_last_touched = true;
	}
}

void LevCheckpoint_disable(LevCheckpoint *self)
{
	AS3_SELF(self);
	self->m_last_touched = false;
	self->m_enabled = false;
	FlxSprite_play((FlxSprite *)self, "disabled", false);
}

void LevCheckpoint_cancle(LevCheckpoint *self)
{
	AS3_SELF(self);
	if (self->m_last_touched) {
		self->m_last_touched = false;
	}
}

bool LevCheckpoint_get_enabled(LevCheckpoint *self)
{
	AS3_SELF(self);
	return self->m_enabled;
	return false;
}

bool LevCheckpoint_get_last_touched(LevCheckpoint *self)
{
	AS3_SELF(self);
	return self->m_last_touched;
	return false;
}

void LevCheckpoint_activate(LevCheckpoint *self)
{
	AS3_SELF(self);
	self->m_enabled = true;
	FlxSprite_play((FlxSprite *)self, "enable", false);
}

void LevCheckpoint_checkActivateDone(LevCheckpoint *self, const char *param1, int32_t param2, int32_t param3)
{
	AS3_SELF(self);
	if (as3_streq(param1, "enable") && self->finished) {
		FlxSprite_play((FlxSprite *)self, "enabled", false);
	}
}

void LevCheckpoint_static_init(void)
{
}
