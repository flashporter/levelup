/* com/titch/GatherUpDemo/entities/GathHint.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

static const GameVT GathHint_gvt = {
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
	.GathTrigger_trigger = (void *)GathHint_trigger,
};
static const As3GcRef GathHint_gcRefs[] = {
	{(uint16_t)offsetof(GathHint, scrollFactor), 0},
	{(uint16_t)offsetof(GathHint, acceleration), 0},
	{(uint16_t)offsetof(GathHint, _animations), 0},
	{(uint16_t)offsetof(GathHint, offset), 0},
	{(uint16_t)offsetof(GathHint, _callback), 1},
	{(uint16_t)offsetof(GathHint, _curAnim), 0},
	{(uint16_t)offsetof(GathHint, drag), 0},
	{(uint16_t)offsetof(GathHint, _pZero), 0},
	{(uint16_t)offsetof(GathHint, pixels), 0},
	{(uint16_t)offsetof(GathHint, scale), 0},
	{(uint16_t)offsetof(GathHint, _pixels), 0},
	{(uint16_t)offsetof(GathHint, velocity), 0},
	{(uint16_t)offsetof(GathHint, maxVelocity), 0},
	{(uint16_t)offsetof(GathHint, _p), 0},
	{(uint16_t)offsetof(GathHint, _r), 0},
	{(uint16_t)offsetof(GathHint, m_scene_id), 0},
	{(uint16_t)offsetof(GathHint, m_hint_text), 0},
	{(uint16_t)offsetof(GathHint, m_hint), 0},
};
const As3Class GathHint_class = {
	"GathHint", &GathTrigger_class, NULL,
	.gvt = &GathHint_gvt,
	.gcRefs = GathHint_gcRefs,
	.gcRefCount = 18,
};

GathHint *GathHint_new(int32_t param1, int32_t param2, int32_t param3)
{
	GathHint *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GathHint_class;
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
	GathHint_ctor(self, param1, param2, param3);
	return self;
}

void GathHint_ctor(GathHint *self, int32_t param1, int32_t param2, int32_t param3)
{
	GathHint *_t1;
	SUPER(GathTrigger_ctor((GathTrigger *)self, param1, (int32_t)(uint32_t)(((int64_t)param2 - 1)), param3, (*((data_Library_inited ? (void)0 : data_Library_static_init()), &data_Library_img_sign)), 20, 28));
	FlxSprite_set_alpha((FlxSprite *)self, 1);
	self->offset->y = (-4);
	self->offset->x = 6;
	_t1 = self, AS3_STORE_FIELD(const char *, AS3_NN(GathHint *, _t1), AS3_NN(GathHint *, _t1)->m_hint_text, any_coerce_str(dyn_callv_site(&_dx1, &GathHint_class, any_obj(((data_Library_inited ? (void)0 : data_Library_static_init()), data_Library_get_HintList())), "child", 1, (Any[]){any_num(param3)})));
	self->m_type = self->ONCE;
}

void GathHint_hideHint(GathHint *self)
{
	AS3_SELF(self);
	if (self->m_hint == NULL) {
		return;
	}
	V_FlxCore_kill(self->m_hint);
}

void GathHint_showHint(GathHint *self)
{
	GathHint *_t1;
	AS3_SELF(self);
	if (!self->visible) {
		return;
	}
	_t1 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(GathHint *, _t1), AS3_NN(GathHint *, _t1)->m_hint, FlxSprite_new((*((data_Library_inited ? (void)0 : data_Library_static_init()), &data_Library_img_down_icon)), AS3_INT((self->x + 4)), AS3_INT((self->y - 10)), true, false, 9, 15, 0));
	FlxLayer_add((FlxLayer *)(AS3_NN(GathGameState *, (AS3_AS((void *)FlxG_state, GathGameState)))->layer_main), (FlxCore *)self->m_hint);
	FlxSprite_addAnimation((FlxSprite *)self->m_hint, "idle", LIST(any_num(0), any_num(1), any_num(1), any_num(2), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0)), 12, true);
	FlxSprite_play((FlxSprite *)self->m_hint, "idle", false);
}

void GathHint_trigger(GathHint *self)
{
	AS3_SELF(self);
	GathHint_hideHint((GathHint *)self);
	if (!self->m_flag) {
		GathHUD_addMessage((GathHUD *)(AS3_NN(GathPlayer *, GathGameState_get_player((AS3_AS((void *)FlxG_state, GathGameState))))->hud), self->m_hint_text);
		self->m_flag = true;
	}
}

void GathHint_static_init(void)
{
}
