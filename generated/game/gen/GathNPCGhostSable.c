/* com/titch/GatherUpDemo/npcs/GathNPCGhostSable.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT GathNPCGhostSable_gvt = {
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
	.GathSprite_triggerAnim = (void *)GathNPCGhostSable_triggerAnim,
};
static const As3GcRef GathNPCGhostSable_gcRefs[] = {
	{(uint16_t)offsetof(GathNPCGhostSable, scrollFactor), 0},
	{(uint16_t)offsetof(GathNPCGhostSable, acceleration), 0},
	{(uint16_t)offsetof(GathNPCGhostSable, _animations), 0},
	{(uint16_t)offsetof(GathNPCGhostSable, offset), 0},
	{(uint16_t)offsetof(GathNPCGhostSable, _callback), 1},
	{(uint16_t)offsetof(GathNPCGhostSable, _curAnim), 0},
	{(uint16_t)offsetof(GathNPCGhostSable, drag), 0},
	{(uint16_t)offsetof(GathNPCGhostSable, _pZero), 0},
	{(uint16_t)offsetof(GathNPCGhostSable, pixels), 0},
	{(uint16_t)offsetof(GathNPCGhostSable, scale), 0},
	{(uint16_t)offsetof(GathNPCGhostSable, _pixels), 0},
	{(uint16_t)offsetof(GathNPCGhostSable, velocity), 0},
	{(uint16_t)offsetof(GathNPCGhostSable, maxVelocity), 0},
	{(uint16_t)offsetof(GathNPCGhostSable, _p), 0},
	{(uint16_t)offsetof(GathNPCGhostSable, _r), 0},
	{(uint16_t)offsetof(GathNPCGhostSable, m_scene_id), 0},
	{(uint16_t)offsetof(GathNPCGhostSable, m_id), 0},
	{(uint16_t)offsetof(GathNPCGhostSable, m_finished_callback), 1},
};
const As3Class GathNPCGhostSable_class = {
	"GathNPCGhostSable", &GathNPC_class, NULL,
	.gvt = &GathNPCGhostSable_gvt,
	.gcRefs = GathNPCGhostSable_gcRefs,
	.gcRefCount = 18,
};

GathNPCGhostSable *GathNPCGhostSable_new(int32_t param1, int32_t param2)
{
	GathNPCGhostSable *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GathNPCGhostSable_class;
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
	GathNPCGhostSable_ctor(self, param1, param2);
	return self;
}

void GathNPCGhostSable_ctor(GathNPCGhostSable *self, int32_t param1, int32_t param2)
{
	SUPER(GathNPC_ctor((GathNPC *)self, "GhostSable", (int32_t)(uint32_t)(((int64_t)param1 - 1)), (int32_t)(uint32_t)(((int64_t)param2 - 2)), 48, 48, NULL, 0, 0, false));
	FlxSprite_addAnimation((FlxSprite *)self, "idle", LIST(any_num(0)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "slash", LIST(any_num(0), any_num(1), any_num(2), any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5), any_num(6), any_num(7), any_num(8), any_num(9)), 12, true);
	FlxSprite_play((FlxSprite *)self, "idle", false);
	FlxSprite_set_alpha((FlxSprite *)self, 0.5);
	self->visible = false;
}

void GathNPCGhostSable_triggerAnim(GathNPCGhostSable *self, const char *param1, const char *param2)
{
	AS3_SELF(self);
	self->visible = true;
	SUPER(GathSprite_triggerAnim((GathSprite *)self, param1, param2));
}

void GathNPCGhostSable_static_init(void)
{
}
