/* com/titch/GatherUpDemo/entities/GathTrigger.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */

static const GameVT GathTrigger_gvt = {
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
	.GathTrigger_trigger = (void *)GathTrigger_trigger,
};
static const As3GcRef GathTrigger_gcRefs[] = {
	{(uint16_t)offsetof(GathTrigger, scrollFactor), 0},
	{(uint16_t)offsetof(GathTrigger, acceleration), 0},
	{(uint16_t)offsetof(GathTrigger, _animations), 0},
	{(uint16_t)offsetof(GathTrigger, offset), 0},
	{(uint16_t)offsetof(GathTrigger, _callback), 1},
	{(uint16_t)offsetof(GathTrigger, _curAnim), 0},
	{(uint16_t)offsetof(GathTrigger, drag), 0},
	{(uint16_t)offsetof(GathTrigger, _pZero), 0},
	{(uint16_t)offsetof(GathTrigger, pixels), 0},
	{(uint16_t)offsetof(GathTrigger, scale), 0},
	{(uint16_t)offsetof(GathTrigger, _pixels), 0},
	{(uint16_t)offsetof(GathTrigger, velocity), 0},
	{(uint16_t)offsetof(GathTrigger, maxVelocity), 0},
	{(uint16_t)offsetof(GathTrigger, _p), 0},
	{(uint16_t)offsetof(GathTrigger, _r), 0},
	{(uint16_t)offsetof(GathTrigger, m_scene_id), 0},
};
const As3Class GathTrigger_class = {
	"GathTrigger", &FlxSprite_class, NULL,
	.gvt = &GathTrigger_gvt,
	.gcRefs = GathTrigger_gcRefs,
	.gcRefCount = 16,
	.qualified = "com.titch.GatherUpDemo.entities::GathTrigger",
};

GathTrigger *GathTrigger_new(int32_t param1, int32_t param2, Number param3, const void *param4, int32_t param5, int32_t param6)
{
	GathTrigger *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GathTrigger_class;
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
	GathTrigger_ctor(self, param1, param2, param3, param4, param5, param6);
	return self;
}

void GathTrigger_ctor(GathTrigger *self, int32_t param1, int32_t param2, Number param3, const void *param4, int32_t param5, int32_t param6)
{
	const char *_loc7_ = NULL;
	const char *_t1;
	GathTrigger *_t2;
	int _s3;
	const char *_t4;
	_t1 = Xml_attr(any_to_xml(dyn_callv_site(&_dx1, NULL, any_obj(((data_Library_inited ? (void)0 : data_Library_static_init()), data_Library_get_TriggerList())), "child", 1, (Any[]){any_num(param3)})), "scene"), (As3_traceOn ? as3_trace(_t1) : (void)0);
	SUPER(FlxSprite_ctor((FlxSprite *)self, param4, AS3_INT(((Number)param1 * 16)), AS3_INT(((Number)param2 * 16)), false, false, AS3_UINT(param5), AS3_UINT(param6), 16711680));
	_t2 = self, AS3_STORE_FIELD(const char *, AS3_NN(GathTrigger *, _t2), AS3_NN(GathTrigger *, _t2)->m_scene_id, Xml_attr(any_to_xml(dyn_callv_site(&_dx2, NULL, any_obj(((data_Library_inited ? (void)0 : data_Library_static_init()), data_Library_get_TriggerList())), "child", 1, (Any[]){any_num(param3)})), "scene"));
	_loc7_ = Xml_attr(any_to_xml(dyn_callv_site(&_dx3, NULL, any_obj(((data_Library_inited ? (void)0 : data_Library_static_init()), data_Library_get_TriggerList())), "child", 1, (Any[]){any_num(param3)})), "type");
	self->m_event_id = 0;
	_t4 = _loc7_;
	_s3 = as3_streq(_t4, "once") ? 0 : as3_streq(_t4, "many") ? 1 : -1;
	switch (_s3) {
	case 0:
		self->m_type = self->ONCE;
		break;
	case 1:
		self->m_type = self->MANY;
		;
	}
	FlxG_log(self->m_scene_id);
}

void GathTrigger_trigger(GathTrigger *self)
{
	AS3_SELF(self);
	if (!self->m_flag) {
		GathEventManager_loadScript((GathEventManager *)(AS3_NN(GathGameState *, (AS3_AS((void *)FlxG_state, GathGameState)))->Event_Manager), self->m_scene_id, self->m_event_id);
		self->m_flag = true;
	}
}

void GathTrigger_reset(GathTrigger *self)
{
	AS3_SELF(self);
	if (self->m_type == self->MANY) {
		self->m_flag = false;
	}
}

void GathTrigger_static_init(void)
{
}
