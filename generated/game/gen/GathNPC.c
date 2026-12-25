/* com/titch/GatherUpDemo/npcs/GathNPC.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT GathNPC_gvt = {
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
static const As3GcRef GathNPC_gcRefs[] = {
	{(uint16_t)offsetof(GathNPC, scrollFactor), 0},
	{(uint16_t)offsetof(GathNPC, acceleration), 0},
	{(uint16_t)offsetof(GathNPC, _animations), 0},
	{(uint16_t)offsetof(GathNPC, offset), 0},
	{(uint16_t)offsetof(GathNPC, _callback), 1},
	{(uint16_t)offsetof(GathNPC, _curAnim), 0},
	{(uint16_t)offsetof(GathNPC, drag), 0},
	{(uint16_t)offsetof(GathNPC, _pZero), 0},
	{(uint16_t)offsetof(GathNPC, pixels), 0},
	{(uint16_t)offsetof(GathNPC, scale), 0},
	{(uint16_t)offsetof(GathNPC, _pixels), 0},
	{(uint16_t)offsetof(GathNPC, velocity), 0},
	{(uint16_t)offsetof(GathNPC, maxVelocity), 0},
	{(uint16_t)offsetof(GathNPC, _p), 0},
	{(uint16_t)offsetof(GathNPC, _r), 0},
	{(uint16_t)offsetof(GathNPC, m_scene_id), 0},
	{(uint16_t)offsetof(GathNPC, m_id), 0},
	{(uint16_t)offsetof(GathNPC, m_finished_callback), 1},
};
const As3Class GathNPC_class = {
	"GathNPC", &GathSprite_class, NULL,
	.gvt = &GathNPC_gvt,
	.gcRefs = GathNPC_gcRefs,
	.gcRefCount = 18,
	.qualified = "com.titch.GatherUpDemo.npcs::GathNPC",
};

GathNPC *GathNPC_new(const char *param1, int32_t param2, int32_t param3, int32_t param4, int32_t param5, As3List *param6, int32_t param7, int32_t param8, bool param9)
{
	GathNPC *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GathNPC_class;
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
	GathNPC_ctor(self, param1, param2, param3, param4, param5, param6, param7, param8, param9);
	return self;
}

void GathNPC_ctor(GathNPC *self, const char *param1, int32_t param2, int32_t param3, int32_t param4, int32_t param5, As3List *param6, int32_t param7, int32_t param8, bool param9)
{
	SUPER(GathSprite_ctor((GathSprite *)self, any_to_classref(dyn_index_in(NULL, any_class(&data_Library_class), any_str(AS3_CAT("img_npc_", param1)))), AS3_INT(((Number)param2 * 16)), AS3_INT(((Number)param3 * 16)), true, true, AS3_UINT(param4), AS3_UINT(param5), param1));
	if (param6 != NULL) {
		FlxSprite_addAnimation((FlxSprite *)self, "default", param6, 6, true);
		FlxSprite_play((FlxSprite *)self, "default", false);
	}
	self->offset->x = param7;
	self->offset->y = param8;
	AS3_STORE_FIELD(const char *, self, self->m_scene_id, AS3_CAT(self->m_id, " init"));
	GathEventManager_registerEntity((GathSprite *)self, param1);
}

void GathNPC_update(GathNPC *self)
{
	int32_t _loc1_ = 0;
	AS3_SELF(self);
	_loc1_ = 0;
	if (FlxCore_onScreen((FlxCore *)self) && self->m_track) {
		_loc1_ = AS3_INT(AS3_NN(GathPlayer *, GathGameState_get_player(((GathGameState *)as3_cast((void *)FlxG_state, &GathGameState_class))))->x);
		if (_loc1_ > self->x) {
			FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
		} else {
			FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
		}
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
}

void GathNPC_talk(GathNPC *self)
{
	AS3_SELF(self);
	GathEventManager_loadScript((GathEventManager *)(AS3_NN(GathGameState *, (AS3_AS((void *)FlxG_state, GathGameState)))->Event_Manager), self->m_scene_id, self->m_event_id);
}

void GathNPC_static_init(void)
{
}
