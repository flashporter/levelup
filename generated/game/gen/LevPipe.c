/* com/titch/LevelUp/entities/LevPipe.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevPipe_gvt = {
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
	.LevEntity_preDialogEvent = (void *)LevEntity_preDialogEvent,
	.LevEntity_setEvent = (void *)LevEntity_setEvent,
	.LevSprite_trigger = (void *)LevSprite_trigger,
};
static const As3GcRef LevPipe_gcRefs[] = {
	{(uint16_t)offsetof(LevPipe, scrollFactor), 0},
	{(uint16_t)offsetof(LevPipe, acceleration), 0},
	{(uint16_t)offsetof(LevPipe, _animations), 0},
	{(uint16_t)offsetof(LevPipe, offset), 0},
	{(uint16_t)offsetof(LevPipe, _callback), 1},
	{(uint16_t)offsetof(LevPipe, _curAnim), 0},
	{(uint16_t)offsetof(LevPipe, drag), 0},
	{(uint16_t)offsetof(LevPipe, _pZero), 0},
	{(uint16_t)offsetof(LevPipe, pixels), 0},
	{(uint16_t)offsetof(LevPipe, scale), 0},
	{(uint16_t)offsetof(LevPipe, _pixels), 0},
	{(uint16_t)offsetof(LevPipe, velocity), 0},
	{(uint16_t)offsetof(LevPipe, maxVelocity), 0},
	{(uint16_t)offsetof(LevPipe, _p), 0},
	{(uint16_t)offsetof(LevPipe, _r), 0},
	{(uint16_t)offsetof(LevPipe, m_name), 0},
	{(uint16_t)offsetof(LevPipe, m_scene_id), 0},
	{(uint16_t)offsetof(LevPipe, m_id), 0},
};
const As3Class LevPipe_class = {
	"LevPipe", &LevEntity_class, NULL,
	.gvt = &LevPipe_gvt,
	.gcRefs = LevPipe_gcRefs,
	.gcRefCount = 18,
};

LevPipe *LevPipe_new(int32_t param1, int32_t param2)
{
	LevPipe *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevPipe_class;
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
	AS3_STORE_FIELD(const char *, self, self->m_scene_id, " Init");
	self->m_event_id = 0;
	LevPipe_ctor(self, param1, param2);
	return self;
}

void LevPipe_ctor(LevPipe *self, int32_t param1, int32_t param2)
{
	SUPER(LevEntity_ctor((LevEntity *)self, "Pipe", (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_pipe_)), AS3_INT(((Number)(((int64_t)param1 + 1)) * 16)), AS3_INT(((Number)(((int64_t)param2 + 1)) * 16)), true, false, 32, 16, 0));
	FlxSprite_addAnimation((FlxSprite *)self, "off", LIST(any_num(7)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "open", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5), any_num(6), any_num(7)), 12, true);
	FlxSprite_addAnimation((FlxSprite *)self, "on", LIST(any_num(1), any_num(0)), 12, true);
	FlxSprite_addAnimationCallback((FlxSprite *)self, any_fn(self, (void *)LevPipe_anim_callback));
	LevEventManager_registerEntity((LevEntity *)self);
	FlxSprite_play((FlxSprite *)self, "on", false);
}

void LevPipe_open(LevPipe *self)
{
	AS3_SELF(self);
	if (!as3_streq(AS3_NN(FlxAnim *, self->_curAnim)->name, "off")) {
		FlxSprite_play((FlxSprite *)self, "open", false);
	}
}

void LevPipe_anim_callback(LevPipe *self, const char *param1, int32_t param2, int32_t param3)
{
	AS3_SELF(self);
	if (self->finished && as3_streq(param1, "open")) {
		FlxSprite_play((FlxSprite *)self, "off", false);
	}
}

void LevPipe_static_init(void)
{
}
