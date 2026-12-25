/* com/titch/GatherUpDemo/hazards/GathShotSpike.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT GathShotSpike_gvt = {
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_update = (void *)GathShotSpike_update,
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
static const As3GcRef GathShotSpike_gcRefs[] = {
	{(uint16_t)offsetof(GathShotSpike, scrollFactor), 0},
	{(uint16_t)offsetof(GathShotSpike, acceleration), 0},
	{(uint16_t)offsetof(GathShotSpike, _animations), 0},
	{(uint16_t)offsetof(GathShotSpike, offset), 0},
	{(uint16_t)offsetof(GathShotSpike, _callback), 1},
	{(uint16_t)offsetof(GathShotSpike, _curAnim), 0},
	{(uint16_t)offsetof(GathShotSpike, drag), 0},
	{(uint16_t)offsetof(GathShotSpike, _pZero), 0},
	{(uint16_t)offsetof(GathShotSpike, pixels), 0},
	{(uint16_t)offsetof(GathShotSpike, scale), 0},
	{(uint16_t)offsetof(GathShotSpike, _pixels), 0},
	{(uint16_t)offsetof(GathShotSpike, velocity), 0},
	{(uint16_t)offsetof(GathShotSpike, maxVelocity), 0},
	{(uint16_t)offsetof(GathShotSpike, _p), 0},
	{(uint16_t)offsetof(GathShotSpike, _r), 0},
	{(uint16_t)offsetof(GathShotSpike, m_scene_id), 0},
	{(uint16_t)offsetof(GathShotSpike, m_id), 0},
	{(uint16_t)offsetof(GathShotSpike, m_finished_callback), 1},
};
const As3Class GathShotSpike_class = {
	"GathShotSpike", &GathShot_class, NULL,
	.gvt = &GathShotSpike_gvt,
	.gcRefs = GathShotSpike_gcRefs,
	.gcRefCount = 18,
	.qualified = "com.titch.GatherUpDemo.hazards::GathShotSpike",
};

GathShotSpike *GathShotSpike_new(int32_t param1, int32_t param2, Number param3)
{
	GathShotSpike *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GathShotSpike_class;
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
	GathShotSpike_ctor(self, param1, param2, param3);
	return self;
}

void GathShotSpike_ctor(GathShotSpike *self, int32_t param1, int32_t param2, Number param3)
{
	SUPER(GathShot_ctor((GathShot *)self, (*((data_Library_inited ? (void)0 : data_Library_static_init()), &data_Library_img_shot_spike)), param1, param2, false, false, 19, 7));
	self->thrust = 200;
	self->angle = param3;
	self->angularDrag = 300;
	if (self->angle <= 90) {
		self->angularVelocity = (-((200 - self->angle)));
	} else {
		self->angularVelocity = ((200 + self->angle) - 90);
	}
}

void GathShotSpike_update(GathShotSpike *self)
{
	AS3_SELF(self);
	SUPER(FlxSprite_update((FlxSprite *)self));
}

void GathShotSpike_static_init(void)
{
}
