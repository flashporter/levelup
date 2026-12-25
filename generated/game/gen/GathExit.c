/* com/titch/GatherUpDemo/entities/GathExit.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT GathExit_gvt = {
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
	.GathTrigger_trigger = (void *)GathExit_trigger,
};
static const As3GcRef GathExit_gcRefs[] = {
	{(uint16_t)offsetof(GathExit, scrollFactor), 0},
	{(uint16_t)offsetof(GathExit, acceleration), 0},
	{(uint16_t)offsetof(GathExit, _animations), 0},
	{(uint16_t)offsetof(GathExit, offset), 0},
	{(uint16_t)offsetof(GathExit, _callback), 1},
	{(uint16_t)offsetof(GathExit, _curAnim), 0},
	{(uint16_t)offsetof(GathExit, drag), 0},
	{(uint16_t)offsetof(GathExit, _pZero), 0},
	{(uint16_t)offsetof(GathExit, pixels), 0},
	{(uint16_t)offsetof(GathExit, scale), 0},
	{(uint16_t)offsetof(GathExit, _pixels), 0},
	{(uint16_t)offsetof(GathExit, velocity), 0},
	{(uint16_t)offsetof(GathExit, maxVelocity), 0},
	{(uint16_t)offsetof(GathExit, _p), 0},
	{(uint16_t)offsetof(GathExit, _r), 0},
	{(uint16_t)offsetof(GathExit, m_scene_id), 0},
};
const As3Class GathExit_class = {
	"GathExit", &GathTrigger_class, NULL,
	.gvt = &GathExit_gvt,
	.gcRefs = GathExit_gcRefs,
	.gcRefCount = 16,
	.qualified = "com.titch.GatherUpDemo.entities::GathExit",
};

GathExit *GathExit_new(int32_t param1, int32_t param2, int32_t param3)
{
	GathExit *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GathExit_class;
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
	self->ONCE = 0;
	AS3_STORE_FIELD(const char *, self, self->m_scene_id, "");
	self->m_event_id = 0;
	self->MANY = 1;
	GathExit_ctor(self, param1, param2, param3);
	return self;
}

void GathExit_ctor(GathExit *self, int32_t param1, int32_t param2, int32_t param3)
{
	SUPER(GathTrigger_ctor((GathTrigger *)self, param1, param2, param3, NULL, 16, 16));
	self->targetArea = param3;
}

void GathExit_trigger(GathExit *self)
{
	AS3_SELF(self);
	GathGameState_switchArea((GathGameState *)(AS3_AS((void *)FlxG_state, GathGameState)), self->targetArea);
}

void GathExit_static_init(void)
{
}
