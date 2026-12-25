/* com/titch/GatherUpDemo/pickups/GathPickup.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT GathPickup_gvt = {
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
static const As3GcRef GathPickup_gcRefs[] = {
	{(uint16_t)offsetof(GathPickup, scrollFactor), 0},
	{(uint16_t)offsetof(GathPickup, acceleration), 0},
	{(uint16_t)offsetof(GathPickup, _animations), 0},
	{(uint16_t)offsetof(GathPickup, offset), 0},
	{(uint16_t)offsetof(GathPickup, _callback), 1},
	{(uint16_t)offsetof(GathPickup, _curAnim), 0},
	{(uint16_t)offsetof(GathPickup, drag), 0},
	{(uint16_t)offsetof(GathPickup, _pZero), 0},
	{(uint16_t)offsetof(GathPickup, pixels), 0},
	{(uint16_t)offsetof(GathPickup, scale), 0},
	{(uint16_t)offsetof(GathPickup, _pixels), 0},
	{(uint16_t)offsetof(GathPickup, velocity), 0},
	{(uint16_t)offsetof(GathPickup, maxVelocity), 0},
	{(uint16_t)offsetof(GathPickup, _p), 0},
	{(uint16_t)offsetof(GathPickup, _r), 0},
	{(uint16_t)offsetof(GathPickup, m_scene_id), 0},
	{(uint16_t)offsetof(GathPickup, m_id), 0},
	{(uint16_t)offsetof(GathPickup, m_finished_callback), 1},
	{(uint16_t)offsetof(GathPickup, m_gibs), 0},
};
const As3Class GathPickup_class = {
	"GathPickup", &GathSprite_class, NULL,
	.gvt = &GathPickup_gvt,
	.gcRefs = GathPickup_gcRefs,
	.gcRefCount = 19,
	.qualified = "com.titch.GatherUpDemo.pickups::GathPickup",
};

GathPickup *GathPickup_new(const void *param1, int32_t param2, int32_t param3, bool param4, bool param5, uint32_t param6, uint32_t param7)
{
	GathPickup *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GathPickup_class;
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
	GathPickup_ctor(self, param1, param2, param3, param4, param5, param6, param7);
	return self;
}

void GathPickup_ctor(GathPickup *self, const void *param1, int32_t param2, int32_t param3, bool param4, bool param5, uint32_t param6, uint32_t param7)
{
	int32_t _loc8_ = 0;
	GathPickup *_t1;
	SUPER(GathSprite_ctor((GathSprite *)self, param1, param2, param3, param4, param5, param6, param7, ""));
	_t1 = self, AS3_STORE_FIELD(FlxArray *, AS3_NN(GathPickup *, _t1), AS3_NN(GathPickup *, _t1)->m_gibs, FlxArray_new());
	_loc8_ = 0;
	while (_loc8_ < 20) {
		FlxArray_add((FlxArray *)self->m_gibs, any_obj(GathPickupMote_new()));
		_loc8_++;
	}
}

void GathPickup_spawn(GathPickup *self)
{
	Point *_t1;
	AS3_SELF(self);
	self->drag->x = 10;
	self->drag->y = 100;
	self->acceleration->y = 130;
	self->velocity->y = (-100);
	_t1 = self->velocity, _t1->x = (30 - (Math_random() * 60));
}

bool GathPickup_hitFloor(GathPickup *self)
{
	AS3_SELF(self);
	self->velocity->y = (-150);
	return SUPER(FlxSprite_hitFloor((FlxSprite *)self));
	return false;
}

void GathPickup_kill(GathPickup *self)
{
	GathPickupMote *_loc1_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	_loc1_ = NULL;
	for (_l1 = any_values(any_obj(self->m_gibs)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc1_ = AS3_ITEM_TO(GathPickupMote *, List_get(_l1, _i1), List_getObj(_l1, _i1), &GathPickupMote_class);
		AS3_NN(GathPickupMote *, _loc1_)->x = self->x;
		AS3_NN(GathPickupMote *, _loc1_)->y = self->y;
		GathPickupMote_reset((GathPickupMote *)_loc1_);
		FlxLayer_add((FlxLayer *)(AS3_NN(GathGameState *, (AS3_AS((void *)FlxG_state, GathGameState)))->layer_main), (FlxCore *)_loc1_);
	}
	SUPER(FlxCore_kill((FlxCore *)self));
}

void GathPickup_static_init(void)
{
}
