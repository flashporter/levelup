/* com/titch/LevelUp/entities/LevRaceFinish.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevRaceFinish_gvt = {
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
	.LevSprite_trigger = (void *)LevRaceFinish_trigger,
};
static const As3GcRef LevRaceFinish_gcRefs[] = {
	{(uint16_t)offsetof(LevRaceFinish, scrollFactor), 0},
	{(uint16_t)offsetof(LevRaceFinish, acceleration), 0},
	{(uint16_t)offsetof(LevRaceFinish, _animations), 0},
	{(uint16_t)offsetof(LevRaceFinish, offset), 0},
	{(uint16_t)offsetof(LevRaceFinish, _callback), 1},
	{(uint16_t)offsetof(LevRaceFinish, _curAnim), 0},
	{(uint16_t)offsetof(LevRaceFinish, drag), 0},
	{(uint16_t)offsetof(LevRaceFinish, _pZero), 0},
	{(uint16_t)offsetof(LevRaceFinish, pixels), 0},
	{(uint16_t)offsetof(LevRaceFinish, scale), 0},
	{(uint16_t)offsetof(LevRaceFinish, _pixels), 0},
	{(uint16_t)offsetof(LevRaceFinish, velocity), 0},
	{(uint16_t)offsetof(LevRaceFinish, maxVelocity), 0},
	{(uint16_t)offsetof(LevRaceFinish, _p), 0},
	{(uint16_t)offsetof(LevRaceFinish, _r), 0},
	{(uint16_t)offsetof(LevRaceFinish, m_name), 0},
};
const As3Class LevRaceFinish_class = {
	"LevRaceFinish", &LevSprite_class, NULL,
	.gvt = &LevRaceFinish_gvt,
	.gcRefs = LevRaceFinish_gcRefs,
	.gcRefCount = 16,
};

LevRaceFinish *LevRaceFinish_new(int32_t param1, int32_t param2)
{
	LevRaceFinish *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevRaceFinish_class;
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
	self->m_enabled = false;
	LevRaceFinish_ctor(self, param1, param2);
	return self;
}

void LevRaceFinish_ctor(LevRaceFinish *self, int32_t param1, int32_t param2)
{
	SUPER(LevSprite_ctor((LevSprite *)self, (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_race_end_)), AS3_INT(((Number)param1 * 16)), AS3_INT(((Number)param2 * 16)), true, false, 16, 32, 0));
	FlxSprite_addAnimation((FlxSprite *)self, "off", LIST(any_num(0)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "on_untriggered", LIST(any_num(1), any_num(2), any_num(3), any_num(2)), 8, true);
	FlxSprite_addAnimation((FlxSprite *)self, "on_trigger", LIST(any_num(4), any_num(5), any_num(6), any_num(7), any_num(8), any_num(9)), 12, true);
	FlxSprite_addAnimation((FlxSprite *)self, "on_triggered", LIST(any_num(10), any_num(11), any_num(12)), 12, true);
	FlxSprite_addAnimationCallback((FlxSprite *)self, any_fn(self, (void *)LevRaceFinish_anim_finished));
	FlxSprite_play((FlxSprite *)self, "off", false);
	AS3_STORE_FIELD(const char *, self, self->m_name, "finish");
}

void LevRaceFinish_anim_finished(LevRaceFinish *self, const char *param1, int32_t param2, int32_t param3)
{
	AS3_SELF(self);
	if (as3_streq(param1, "on_trigger") && self->finished) {
		FlxSprite_play((FlxSprite *)self, "on_triggered", false);
	}
}

bool LevRaceFinish_get_enabled(LevRaceFinish *self)
{
	AS3_SELF(self);
	return self->m_enabled;
	return false;
}

void LevRaceFinish_disable(LevRaceFinish *self)
{
	AS3_SELF(self);
	self->m_enabled = false;
	FlxSprite_play((FlxSprite *)self, "off", false);
}

void LevRaceFinish_trigger(LevRaceFinish *self)
{
	AS3_SELF(self);
	if (self->m_enabled) {
		self->m_enabled = false;
		FlxSprite_play((FlxSprite *)self, "on_trigger", false);
		FlxG_play((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_race_finish_)), 1);
	}
}

void LevRaceFinish_reset(LevRaceFinish *self)
{
	AS3_SELF(self);
	self->m_enabled = true;
	FlxSprite_play((FlxSprite *)self, "on_untriggered", false);
}

void LevRaceFinish_static_init(void)
{
}
