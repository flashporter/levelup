/* com/titch/GatherUpDemo/npcs/GathNPCMentor.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT GathNPCMentor_gvt = {
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_update = (void *)GathNPC_update,
	.FlxCore_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxSprite_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxSprite_hitCeiling,
	.FlxCore_hitWall = (void *)FlxSprite_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
	.FlxSprite_hurt = (void *)FlxSprite_hurt,
	.GathSprite_anim_callback = (void *)GathSprite_anim_callback,
	.GathSprite_triggerAnim = (void *)GathSprite_triggerAnim,
};
static const As3GcRef GathNPCMentor_gcRefs[] = {
	{(uint16_t)offsetof(GathNPCMentor, scrollFactor), 0},
	{(uint16_t)offsetof(GathNPCMentor, acceleration), 0},
	{(uint16_t)offsetof(GathNPCMentor, _animations), 0},
	{(uint16_t)offsetof(GathNPCMentor, offset), 0},
	{(uint16_t)offsetof(GathNPCMentor, _callback), 1},
	{(uint16_t)offsetof(GathNPCMentor, _curAnim), 0},
	{(uint16_t)offsetof(GathNPCMentor, drag), 0},
	{(uint16_t)offsetof(GathNPCMentor, _pZero), 0},
	{(uint16_t)offsetof(GathNPCMentor, pixels), 0},
	{(uint16_t)offsetof(GathNPCMentor, scale), 0},
	{(uint16_t)offsetof(GathNPCMentor, _pixels), 0},
	{(uint16_t)offsetof(GathNPCMentor, velocity), 0},
	{(uint16_t)offsetof(GathNPCMentor, maxVelocity), 0},
	{(uint16_t)offsetof(GathNPCMentor, _p), 0},
	{(uint16_t)offsetof(GathNPCMentor, _r), 0},
	{(uint16_t)offsetof(GathNPCMentor, m_scene_id), 0},
	{(uint16_t)offsetof(GathNPCMentor, m_id), 0},
	{(uint16_t)offsetof(GathNPCMentor, m_finished_callback), 1},
};
const As3Class GathNPCMentor_class = {
	"GathNPCMentor", &GathNPC_class, NULL,
	.gvt = &GathNPCMentor_gvt,
	.gcRefs = GathNPCMentor_gcRefs,
	.gcRefCount = 18,
};

GathNPCMentor *GathNPCMentor_new(int32_t param1, int32_t param2)
{
	GathNPCMentor *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GathNPCMentor_class;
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
	AS3_STORE_FIELD(const char *, self, self->m_id, "");
	AS3_STORE_WB_ANY(self->m_finished_callback, ANY_NULL);
	self->m_event_id = 0;
	self->m_track = false;
	GathNPCMentor_ctor(self, param1, param2);
	return self;
}

void GathNPCMentor_ctor(GathNPCMentor *self, int32_t param1, int32_t param2)
{
	SUPER(GathNPC_ctor((GathNPC *)self, "Mentor", param1, (int32_t)(uint32_t)(((int64_t)param2 - 1)), 32, 48, NULL, 0, 0, false));
	self->width = 18;
	self->height = 36;
	self->offset->y = 16;
	self->offset->x = 8;
	FlxSprite_addAnimation((FlxSprite *)self, "idle", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(2), any_num(1)), 4, true);
	FlxSprite_play((FlxSprite *)self, "idle", false);
	FlxSprite_addAnimation((FlxSprite *)self, "teleport", LIST(any_num(7), any_num(8), any_num(9), any_num(10), any_num(11), any_num(12), any_num(13), any_num(14), any_num(15), any_num(16), any_num(17)), 12, false);
}

void GathNPCMentor_static_init(void)
{
}
