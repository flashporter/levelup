/* com/titch/LevelUp/entities/LevDoor.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevDoor_gvt = {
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
static const As3GcRef LevDoor_gcRefs[] = {
	{(uint16_t)offsetof(LevDoor, scrollFactor), 0},
	{(uint16_t)offsetof(LevDoor, acceleration), 0},
	{(uint16_t)offsetof(LevDoor, _animations), 0},
	{(uint16_t)offsetof(LevDoor, offset), 0},
	{(uint16_t)offsetof(LevDoor, _callback), 1},
	{(uint16_t)offsetof(LevDoor, _curAnim), 0},
	{(uint16_t)offsetof(LevDoor, drag), 0},
	{(uint16_t)offsetof(LevDoor, _pZero), 0},
	{(uint16_t)offsetof(LevDoor, pixels), 0},
	{(uint16_t)offsetof(LevDoor, scale), 0},
	{(uint16_t)offsetof(LevDoor, _pixels), 0},
	{(uint16_t)offsetof(LevDoor, velocity), 0},
	{(uint16_t)offsetof(LevDoor, maxVelocity), 0},
	{(uint16_t)offsetof(LevDoor, _p), 0},
	{(uint16_t)offsetof(LevDoor, _r), 0},
	{(uint16_t)offsetof(LevDoor, m_name), 0},
	{(uint16_t)offsetof(LevDoor, m_scene_id), 0},
	{(uint16_t)offsetof(LevDoor, m_id), 0},
};
const As3Class LevDoor_class = {
	"LevDoor", &LevEntity_class, NULL,
	.gvt = &LevDoor_gvt,
	.gcRefs = LevDoor_gcRefs,
	.gcRefCount = 18,
};

LevDoor *LevDoor_new(int32_t param1, int32_t param2)
{
	LevDoor *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevDoor_class;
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
	LevDoor_ctor(self, param1, param2);
	return self;
}

void LevDoor_ctor(LevDoor *self, int32_t param1, int32_t param2)
{
	SUPER(LevEntity_ctor((LevEntity *)self, "Door", (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_door_)), AS3_INT(((Number)(((int64_t)param1 + 1)) * 16)), AS3_INT(((Number)param2 * 16)), true, false, 16, 32, 0));
	FlxSprite_addAnimation((FlxSprite *)self, "off", LIST(any_num(0)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "open", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5)), 12, true);
	FlxSprite_addAnimationCallback((FlxSprite *)self, any_fn(self, (void *)LevDoor_anim_callback));
	LevEventManager_registerEntity((LevEntity *)self);
	FlxSprite_play((FlxSprite *)self, "off", false);
}

void LevDoor_open(LevDoor *self)
{
	AS3_SELF(self);
	if (!self->dead) {
		FlxSprite_play((FlxSprite *)self, "open", false);
	}
}

void LevDoor_anim_callback(LevDoor *self, const char *param1, int32_t param2, int32_t param3)
{
	AS3_SELF(self);
	if (self->finished && as3_streq(param1, "open")) {
		V_FlxCore_kill(self);
	}
}

void LevDoor_static_init(void)
{
}
