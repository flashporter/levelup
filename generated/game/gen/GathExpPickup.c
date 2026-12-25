/* com/titch/GatherUpDemo/pickups/GathExpPickup.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT GathExpPickup_gvt = {
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_update = (void *)FlxSprite_update,
	.FlxCore_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxCore_kill = (void *)GathPickup_kill,
	.FlxCore_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxCore_hitFloor = (void *)GathPickup_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxSprite_hitCeiling,
	.FlxCore_hitWall = (void *)FlxSprite_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
	.FlxSprite_hurt = (void *)FlxSprite_hurt,
	.GathSprite_anim_callback = (void *)GathSprite_anim_callback,
	.GathSprite_triggerAnim = (void *)GathSprite_triggerAnim,
};
static const As3GcRef GathExpPickup_gcRefs[] = {
	{(uint16_t)offsetof(GathExpPickup, scrollFactor), 0},
	{(uint16_t)offsetof(GathExpPickup, acceleration), 0},
	{(uint16_t)offsetof(GathExpPickup, _animations), 0},
	{(uint16_t)offsetof(GathExpPickup, offset), 0},
	{(uint16_t)offsetof(GathExpPickup, _callback), 1},
	{(uint16_t)offsetof(GathExpPickup, _curAnim), 0},
	{(uint16_t)offsetof(GathExpPickup, drag), 0},
	{(uint16_t)offsetof(GathExpPickup, _pZero), 0},
	{(uint16_t)offsetof(GathExpPickup, pixels), 0},
	{(uint16_t)offsetof(GathExpPickup, scale), 0},
	{(uint16_t)offsetof(GathExpPickup, _pixels), 0},
	{(uint16_t)offsetof(GathExpPickup, velocity), 0},
	{(uint16_t)offsetof(GathExpPickup, maxVelocity), 0},
	{(uint16_t)offsetof(GathExpPickup, _p), 0},
	{(uint16_t)offsetof(GathExpPickup, _r), 0},
	{(uint16_t)offsetof(GathExpPickup, m_scene_id), 0},
	{(uint16_t)offsetof(GathExpPickup, m_id), 0},
	{(uint16_t)offsetof(GathExpPickup, m_finished_callback), 1},
	{(uint16_t)offsetof(GathExpPickup, m_gibs), 0},
};
const As3Class GathExpPickup_class = {
	"GathExpPickup", &GathPickup_class, (void *(*)(void))GathExpPickup_new,
	.gvt = &GathExpPickup_gvt,
	.gcRefs = GathExpPickup_gcRefs,
	.gcRefCount = 19,
	.qualified = "com.titch.GatherUpDemo.pickups::GathExpPickup",
};

GathExpPickup *GathExpPickup_new(void)
{
	GathExpPickup *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GathExpPickup_class;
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
	GathExpPickup_ctor(self);
	return self;
}

void GathExpPickup_ctor(GathExpPickup *self)
{
	SUPER(GathPickup_ctor((GathPickup *)self, (*((data_Library_inited ? (void)0 : data_Library_static_init()), &data_Library_img_pickup_exp)), 0, 0, true, false, 0, 0));
	self->offset->y = (-2);
	FlxSprite_addAnimation((FlxSprite *)self, "idle", LIST_NUMS(0, 1, 2, 3, 4), 18, true);
	FlxSprite_play((FlxSprite *)self, "idle", false);
}

void GathExpPickup_static_init(void)
{
}
