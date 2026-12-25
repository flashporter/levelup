/* com/titch/GatherUpDemo/hazards/GathShot.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT GathShot_gvt = {
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_update = (void *)FlxSprite_update,
	.FlxCore_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxCore_hitFloor = (void *)GathShot_hitFloor,
	.FlxCore_hitCeiling = (void *)GathShot_hitCeiling,
	.FlxCore_hitWall = (void *)GathShot_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
	.FlxSprite_hurt = (void *)FlxSprite_hurt,
	.GathSprite_anim_callback = (void *)GathSprite_anim_callback,
	.GathSprite_triggerAnim = (void *)GathSprite_triggerAnim,
};
static const As3GcRef GathShot_gcRefs[] = {
	{(uint16_t)offsetof(GathShot, scrollFactor), 0},
	{(uint16_t)offsetof(GathShot, acceleration), 0},
	{(uint16_t)offsetof(GathShot, _animations), 0},
	{(uint16_t)offsetof(GathShot, offset), 0},
	{(uint16_t)offsetof(GathShot, _callback), 1},
	{(uint16_t)offsetof(GathShot, _curAnim), 0},
	{(uint16_t)offsetof(GathShot, drag), 0},
	{(uint16_t)offsetof(GathShot, _pZero), 0},
	{(uint16_t)offsetof(GathShot, pixels), 0},
	{(uint16_t)offsetof(GathShot, scale), 0},
	{(uint16_t)offsetof(GathShot, _pixels), 0},
	{(uint16_t)offsetof(GathShot, velocity), 0},
	{(uint16_t)offsetof(GathShot, maxVelocity), 0},
	{(uint16_t)offsetof(GathShot, _p), 0},
	{(uint16_t)offsetof(GathShot, _r), 0},
	{(uint16_t)offsetof(GathShot, m_scene_id), 0},
	{(uint16_t)offsetof(GathShot, m_id), 0},
	{(uint16_t)offsetof(GathShot, m_finished_callback), 1},
};
const As3Class GathShot_class = {
	"GathShot", &GathSprite_class, NULL,
	.gvt = &GathShot_gvt,
	.gcRefs = GathShot_gcRefs,
	.gcRefCount = 18,
	.qualified = "com.titch.GatherUpDemo.hazards::GathShot",
};

GathShot *GathShot_new(const void *param1, int32_t param2, int32_t param3, bool param4, bool param5, uint32_t param6, uint32_t param7)
{
	GathShot *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GathShot_class;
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
	GathShot_ctor(self, param1, param2, param3, param4, param5, param6, param7);
	return self;
}

void GathShot_ctor(GathShot *self, const void *param1, int32_t param2, int32_t param3, bool param4, bool param5, uint32_t param6, uint32_t param7)
{
	SUPER(GathSprite_ctor((GathSprite *)self, param1, param2, param3, param4, param5, param7, param6, ""));
}

bool GathShot_hitFloor(GathShot *self)
{
	AS3_SELF(self);
	V_FlxCore_kill(self);
	return true;
	return false;
}

bool GathShot_hitCeiling(GathShot *self)
{
	AS3_SELF(self);
	V_FlxCore_kill(self);
	return true;
	return false;
}

bool GathShot_hitWall(GathShot *self)
{
	AS3_SELF(self);
	V_FlxCore_kill(self);
	return true;
	return false;
}

void GathShot_static_init(void)
{
}
