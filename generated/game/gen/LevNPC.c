/* com/titch/LevelUp/npcs/LevNPC.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevNPC_gvt = {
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
static const As3GcRef LevNPC_gcRefs[] = {
	{(uint16_t)offsetof(LevNPC, scrollFactor), 0},
	{(uint16_t)offsetof(LevNPC, acceleration), 0},
	{(uint16_t)offsetof(LevNPC, _animations), 0},
	{(uint16_t)offsetof(LevNPC, offset), 0},
	{(uint16_t)offsetof(LevNPC, _callback), 1},
	{(uint16_t)offsetof(LevNPC, _curAnim), 0},
	{(uint16_t)offsetof(LevNPC, drag), 0},
	{(uint16_t)offsetof(LevNPC, _pZero), 0},
	{(uint16_t)offsetof(LevNPC, pixels), 0},
	{(uint16_t)offsetof(LevNPC, scale), 0},
	{(uint16_t)offsetof(LevNPC, _pixels), 0},
	{(uint16_t)offsetof(LevNPC, velocity), 0},
	{(uint16_t)offsetof(LevNPC, maxVelocity), 0},
	{(uint16_t)offsetof(LevNPC, _p), 0},
	{(uint16_t)offsetof(LevNPC, _r), 0},
	{(uint16_t)offsetof(LevNPC, m_name), 0},
	{(uint16_t)offsetof(LevNPC, m_scene_id), 0},
	{(uint16_t)offsetof(LevNPC, m_id), 0},
};
const As3Class LevNPC_class = {
	"LevNPC", &LevEntity_class, NULL,
	.gvt = &LevNPC_gvt,
	.gcRefs = LevNPC_gcRefs,
	.gcRefCount = 18,
};

LevNPC *LevNPC_new(const char *param1, const void *param2, int32_t param3, int32_t param4, int32_t param5, int32_t param6, int32_t param7, As3List *param8, bool param9)
{
	LevNPC *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevNPC_class;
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
	LevNPC_ctor(self, param1, param2, param3, param4, param5, param6, param7, param8, param9);
	return self;
}

void LevNPC_ctor(LevNPC *self, const char *param1, const void *param2, int32_t param3, int32_t param4, int32_t param5, int32_t param6, int32_t param7, As3List *param8, bool param9)
{
	SUPER(LevEntity_ctor((LevEntity *)self, param1, param2, AS3_INT((((Number)param3 * 16) - 1)), AS3_INT((((Number)param4 * 16) - 16)), true, true, AS3_UINT(param5), AS3_UINT(param6), 0));
	self->x -= 20;
	self->width = 48;
	self->offset->x = (-16);
	self->height = 30;
	if (param8 == NULL) {
		param8 = LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(2), any_num(1));
	}
	FlxSprite_addAnimation((FlxSprite *)self, "idle", param8, 6, true);
	FlxSprite_play((FlxSprite *)self, "idle", false);
	AS3_STORE_FIELD(const char *, self, self->m_id, param1);
	AS3_STORE_FIELD(const char *, self, self->m_scene_id, AS3_CAT(self->m_id, " Init"));
	self->offset->y = param7;
}

void LevNPC_update(LevNPC *self)
{
	int32_t _loc1_ = 0;
	AS3_SELF(self);
	_loc1_ = 0;
	if (FlxCore_onScreen((FlxCore *)self) && self->m_idle) {
		_loc1_ = LevSprite_get_x_center((LevSprite *)LevGameState_get_player(((LevGameState *)as3_cast((void *)FlxG_state, &LevGameState_class))));
		if (_loc1_ > LevSprite_get_x_center((LevSprite *)self)) {
			FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
		} else {
			FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
		}
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
}

void LevNPC_static_init(void)
{
}
