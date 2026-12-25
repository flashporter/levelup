/* com/titch/GatherUpDemo/GathSprite.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT GathSprite_gvt = {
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
	.GathSprite_anim_callback = (void *)GathSprite_anim_callback,
	.GathSprite_triggerAnim = (void *)GathSprite_triggerAnim,
};
static const As3GcRef GathSprite_gcRefs[] = {
	{(uint16_t)offsetof(GathSprite, scrollFactor), 0},
	{(uint16_t)offsetof(GathSprite, acceleration), 0},
	{(uint16_t)offsetof(GathSprite, _animations), 0},
	{(uint16_t)offsetof(GathSprite, offset), 0},
	{(uint16_t)offsetof(GathSprite, _callback), 1},
	{(uint16_t)offsetof(GathSprite, _curAnim), 0},
	{(uint16_t)offsetof(GathSprite, drag), 0},
	{(uint16_t)offsetof(GathSprite, _pZero), 0},
	{(uint16_t)offsetof(GathSprite, pixels), 0},
	{(uint16_t)offsetof(GathSprite, scale), 0},
	{(uint16_t)offsetof(GathSprite, _pixels), 0},
	{(uint16_t)offsetof(GathSprite, velocity), 0},
	{(uint16_t)offsetof(GathSprite, maxVelocity), 0},
	{(uint16_t)offsetof(GathSprite, _p), 0},
	{(uint16_t)offsetof(GathSprite, _r), 0},
	{(uint16_t)offsetof(GathSprite, m_scene_id), 0},
	{(uint16_t)offsetof(GathSprite, m_id), 0},
	{(uint16_t)offsetof(GathSprite, m_finished_callback), 1},
};
const As3Class GathSprite_class = {
	"GathSprite", &FlxSprite_class, NULL,
	.gvt = &GathSprite_gvt,
	.gcRefs = GathSprite_gcRefs,
	.gcRefCount = 18,
	.qualified = "com.titch.GatherUpDemo::GathSprite",
};

GathSprite *GathSprite_new(const void *param1, int32_t param2, int32_t param3, bool param4, bool param5, uint32_t param6, uint32_t param7, const char *param8)
{
	GathSprite *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GathSprite_class;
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
	GathSprite_ctor(self, param1, param2, param3, param4, param5, param6, param7, param8);
	return self;
}

void GathSprite_ctor(GathSprite *self, const void *param1, int32_t param2, int32_t param3, bool param4, bool param5, uint32_t param6, uint32_t param7, const char *param8)
{
	AS3_STORE_FIELD(const char *, self, self->m_id, param8);
	SUPER(FlxSprite_ctor((FlxSprite *)self, param1, param2, param3, param4, param5, param6, param7, 0));
	FlxSprite_addAnimationCallback((FlxSprite *)self, any_fn(self, (void *)VF_GathSprite_anim_callback(self)));
}

void GathSprite_anim_callback(GathSprite *self, const char *param1, int32_t param2, int32_t param3)
{
	AS3_SELF(self);
	if (self->finished && !any_is_null(self->m_finished_callback)) {
		any_callv(self->m_finished_callback, 0, NULL);
	}
}

void GathSprite_trigger(GathSprite *self)
{
	AS3_SELF(self);
}

int32_t GathSprite_get_event_id(GathSprite *self)
{
	AS3_SELF(self);
	return self->m_event_id;
	return 0;
}

int32_t GathSprite_get_y_center(GathSprite *self)
{
	AS3_SELF(self);
	return AS3_INT((self->y + ((Number)self->height / 2)));
	return 0;
}

const char *GathSprite_get_scene_id(GathSprite *self)
{
	AS3_SELF(self);
	return self->m_scene_id;
	return NULL;
}

void GathSprite_triggerAnim(GathSprite *self, const char *param1, const char *param2)
{
	AS3_SELF(self);
	SUPER(FlxSprite_play((FlxSprite *)self, param1, true));
	if (!as3_streq(param2, "") && !any_is_null(dyn_index_in(NULL, any_obj(self), any_str(param2)))) {
		AS3_STORE_WB_ANY(self->m_finished_callback, dyn_index_in(NULL, any_obj(self), any_str(param2)));
	}
}

void GathSprite_advance(GathSprite *self, int32_t param1)
{
	AS3_SELF(self);
	if (param1 < 0) {
		++self->m_event_id;
	} else {
		self->m_event_id = param1;
	}
}

void GathSprite_preDialogEvent(GathSprite *self)
{
	AS3_SELF(self);
}

const char *GathSprite_get_id(GathSprite *self)
{
	AS3_SELF(self);
	return self->m_id;
	return NULL;
}

int32_t GathSprite_get_x_center(GathSprite *self)
{
	AS3_SELF(self);
	return AS3_INT((self->x + ((Number)self->width / 2)));
	return 0;
}

void GathSprite_set_id(GathSprite *self, const char *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->m_id, param1);
}

void GathSprite_setEvent(GathSprite *self, const char *param1, int32_t param2)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->m_scene_id, param1);
	self->m_event_id = param2;
}

void GathSprite_static_init(void)
{
}
