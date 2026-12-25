/* com/titch/LevelUp/npcs/LevLever.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevLever_gvt = {
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_update = (void *)LevNPC_update,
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
static const As3GcRef LevLever_gcRefs[] = {
	{(uint16_t)offsetof(LevLever, scrollFactor), 0},
	{(uint16_t)offsetof(LevLever, acceleration), 0},
	{(uint16_t)offsetof(LevLever, _animations), 0},
	{(uint16_t)offsetof(LevLever, offset), 0},
	{(uint16_t)offsetof(LevLever, _callback), 1},
	{(uint16_t)offsetof(LevLever, _curAnim), 0},
	{(uint16_t)offsetof(LevLever, drag), 0},
	{(uint16_t)offsetof(LevLever, _pZero), 0},
	{(uint16_t)offsetof(LevLever, pixels), 0},
	{(uint16_t)offsetof(LevLever, scale), 0},
	{(uint16_t)offsetof(LevLever, _pixels), 0},
	{(uint16_t)offsetof(LevLever, velocity), 0},
	{(uint16_t)offsetof(LevLever, maxVelocity), 0},
	{(uint16_t)offsetof(LevLever, _p), 0},
	{(uint16_t)offsetof(LevLever, _r), 0},
	{(uint16_t)offsetof(LevLever, m_name), 0},
	{(uint16_t)offsetof(LevLever, m_scene_id), 0},
	{(uint16_t)offsetof(LevLever, m_id), 0},
};
const As3Class LevLever_class = {
	"LevLever", &LevNPC_class, NULL,
	.gvt = &LevLever_gvt,
	.gcRefs = LevLever_gcRefs,
	.gcRefCount = 18,
	.qualified = "com.titch.LevelUp.npcs::LevLever",
};

LevLever *LevLever_new(int32_t param1, int32_t param2)
{
	LevLever *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevLever_class;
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
	self->m_idle = true;
	LevLever_ctor(self, param1, param2);
	return self;
}

void LevLever_ctor(LevLever *self, int32_t param1, int32_t param2)
{
	SUPER(LevNPC_ctor((LevNPC *)self, "Lever", (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_lever_)), (int32_t)(uint32_t)(((int64_t)param1 + 3)), param2, 16, 32, 0, NULL, true));
	FlxSprite_addAnimation((FlxSprite *)self, "off", LIST_NUMS(0), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "switch", LIST_NUMS(0, 1, 2, 3), 6, false);
	FlxSprite_play((FlxSprite *)self, "off", false);
	self->m_idle = false;
}

void LevLever_activate(LevLever *self)
{
	AS3_SELF(self);
	FlxG_play((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_lever_push_)), 1);
	LevGameState_activatePumps((LevGameState *)((LevGameState *)as3_cast((void *)FlxG_state, &LevGameState_class)));
	FlxSprite_play((FlxSprite *)self, "switch", true);
}

void LevLever_static_init(void)
{
}
