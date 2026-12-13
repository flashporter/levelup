/* com/titch/LevelUp/entities/LevRaceStart.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevRaceStart_gvt = {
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
	.LevSprite_trigger = (void *)LevRaceStart_trigger,
};
static const As3GcRef LevRaceStart_gcRefs[] = {
	{(uint16_t)offsetof(LevRaceStart, scrollFactor), 0},
	{(uint16_t)offsetof(LevRaceStart, acceleration), 0},
	{(uint16_t)offsetof(LevRaceStart, _animations), 0},
	{(uint16_t)offsetof(LevRaceStart, offset), 0},
	{(uint16_t)offsetof(LevRaceStart, _callback), 1},
	{(uint16_t)offsetof(LevRaceStart, _curAnim), 0},
	{(uint16_t)offsetof(LevRaceStart, drag), 0},
	{(uint16_t)offsetof(LevRaceStart, _pZero), 0},
	{(uint16_t)offsetof(LevRaceStart, pixels), 0},
	{(uint16_t)offsetof(LevRaceStart, scale), 0},
	{(uint16_t)offsetof(LevRaceStart, _pixels), 0},
	{(uint16_t)offsetof(LevRaceStart, velocity), 0},
	{(uint16_t)offsetof(LevRaceStart, maxVelocity), 0},
	{(uint16_t)offsetof(LevRaceStart, _p), 0},
	{(uint16_t)offsetof(LevRaceStart, _r), 0},
	{(uint16_t)offsetof(LevRaceStart, m_name), 0},
};
const As3Class LevRaceStart_class = {
	"LevRaceStart", &LevSprite_class, NULL,
	.gvt = &LevRaceStart_gvt,
	.gcRefs = LevRaceStart_gcRefs,
	.gcRefCount = 16,
};

LevRaceStart *LevRaceStart_new(int32_t param1, int32_t param2)
{
	LevRaceStart *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevRaceStart_class;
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
	self->m_enable = true;
	LevRaceStart_ctor(self, param1, param2);
	return self;
}

void LevRaceStart_ctor(LevRaceStart *self, int32_t param1, int32_t param2)
{
	SUPER(LevSprite_ctor((LevSprite *)self, (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_race_start_)), AS3_INT(((Number)param1 * 16)), AS3_INT(((Number)param2 * 16)), true, false, 32, 32, 0));
	self->offset->x = 8;
	self->width = 20;
	FlxSprite_addAnimation((FlxSprite *)self, "trigger", LIST(any_num(0), any_num(2), any_num(5), any_num(3), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5)), 8, true);
	FlxSprite_addAnimation((FlxSprite *)self, "triggered", LIST(any_num(5)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "idle", LIST(any_num(0)), 0, true);
	FlxSprite_addAnimationCallback((FlxSprite *)self, any_fn(self, (void *)LevRaceStart_anim_finished));
	FlxSprite_play((FlxSprite *)self, "idle", false);
	AS3_STORE_FIELD(const char *, self, self->m_name, "start");
}

void LevRaceStart_anim_finished(LevRaceStart *self, const char *param1, int32_t param2, int32_t param3)
{
	AS3_SELF(self);
	if (as3_streq(param1, "trigger") && self->finished) {
		FlxSprite_play((FlxSprite *)self, "triggered", false);
	}
}

bool LevRaceStart_get_enabled(LevRaceStart *self)
{
	AS3_SELF(self);
	return self->m_enable;
	return false;
}

void LevRaceStart_trigger(LevRaceStart *self)
{
	AS3_SELF(self);
	if (self->m_enable) {
		self->m_enable = false;
		FlxSprite_play((FlxSprite *)self, "trigger", false);
		FlxG_play((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_race_start_)), 1);
	}
}

void LevRaceStart_reset(LevRaceStart *self)
{
	AS3_SELF(self);
	self->m_enable = true;
	FlxSprite_play((FlxSprite *)self, "idle", false);
}

void LevRaceStart_static_init(void)
{
}
