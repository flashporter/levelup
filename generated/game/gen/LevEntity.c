/* com/titch/LevelUp/entities/LevEntity.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevEntity_gvt = {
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
	.LevEntity_preDialogEvent = (void *)LevEntity_preDialogEvent,
	.LevEntity_setEvent = (void *)LevEntity_setEvent,
	.LevSprite_trigger = (void *)LevSprite_trigger,
};
static const As3GcRef LevEntity_gcRefs[] = {
	{(uint16_t)offsetof(LevEntity, scrollFactor), 0},
	{(uint16_t)offsetof(LevEntity, acceleration), 0},
	{(uint16_t)offsetof(LevEntity, _animations), 0},
	{(uint16_t)offsetof(LevEntity, offset), 0},
	{(uint16_t)offsetof(LevEntity, _callback), 1},
	{(uint16_t)offsetof(LevEntity, _curAnim), 0},
	{(uint16_t)offsetof(LevEntity, drag), 0},
	{(uint16_t)offsetof(LevEntity, _pZero), 0},
	{(uint16_t)offsetof(LevEntity, pixels), 0},
	{(uint16_t)offsetof(LevEntity, scale), 0},
	{(uint16_t)offsetof(LevEntity, _pixels), 0},
	{(uint16_t)offsetof(LevEntity, velocity), 0},
	{(uint16_t)offsetof(LevEntity, maxVelocity), 0},
	{(uint16_t)offsetof(LevEntity, _p), 0},
	{(uint16_t)offsetof(LevEntity, _r), 0},
	{(uint16_t)offsetof(LevEntity, m_name), 0},
	{(uint16_t)offsetof(LevEntity, m_scene_id), 0},
	{(uint16_t)offsetof(LevEntity, m_id), 0},
};
const As3Class LevEntity_class = {
	"LevEntity", &LevSprite_class, NULL,
	.gvt = &LevEntity_gvt,
	.gcRefs = LevEntity_gcRefs,
	.gcRefCount = 18,
	.qualified = "com.titch.LevelUp.entities::LevEntity",
};

LevEntity *LevEntity_new(const char *param1, const void *param2, int32_t param3, int32_t param4, bool param5, bool param6, uint32_t param7, uint32_t param8, uint32_t param9)
{
	LevEntity *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevEntity_class;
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
	LevEntity_ctor(self, param1, param2, param3, param4, param5, param6, param7, param8, param9);
	return self;
}

void LevEntity_ctor(LevEntity *self, const char *param1, const void *param2, int32_t param3, int32_t param4, bool param5, bool param6, uint32_t param7, uint32_t param8, uint32_t param9)
{
	AS3_STORE_FIELD(const char *, self, self->m_id, param1);
	SUPER(LevSprite_ctor((LevSprite *)self, param2, param3, param4, param5, param6, param7, param8, param9));
}

void LevEntity_advance(LevEntity *self, int32_t param1)
{
	AS3_SELF(self);
	if (param1 < 0) {
		++self->m_event_id;
	} else {
		self->m_event_id = param1;
	}
}

int32_t LevEntity_get_event_id(LevEntity *self)
{
	AS3_SELF(self);
	return self->m_event_id;
	return 0;
}

const char *LevEntity_get_scene_id(LevEntity *self)
{
	AS3_SELF(self);
	return self->m_scene_id;
	return NULL;
}

void LevEntity_preDialogEvent(LevEntity *self)
{
	AS3_SELF(self);
}

void LevEntity_setEvent(LevEntity *self, const char *param1, int32_t param2)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->m_scene_id, param1);
	self->m_event_id = param2;
}

const char *LevEntity_get_id(LevEntity *self)
{
	AS3_SELF(self);
	return self->m_id;
	return NULL;
}

void LevEntity_static_init(void)
{
}
