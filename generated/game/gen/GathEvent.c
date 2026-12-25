/* com/titch/GatherUpDemo/backend/GathEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT GathEvent_gvt = {
	.FlxCore_render = (void *)FlxCore_render,
	.FlxCore_update = (void *)FlxCore_update,
	.FlxCore_overlapsPoint = (void *)FlxCore_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxCore_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxCore_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxCore_hitCeiling,
	.FlxCore_hitWall = (void *)FlxCore_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
};
static const As3GcRef GathEvent_gcRefs[] = {
	{(uint16_t)offsetof(GathEvent, scrollFactor), 0},
	{(uint16_t)offsetof(GathEvent, m_script), 0},
};
const As3Class GathEvent_class = {
	"GathEvent", &FlxCore_class, NULL,
	.gvt = &GathEvent_gvt,
	.gcRefs = GathEvent_gcRefs,
	.gcRefCount = 2,
	.qualified = "com.titch.GatherUpDemo.backend::GathEvent",
};

GathEvent *GathEvent_new(As3List *param1)
{
	GathEvent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GathEvent_class;
	self->_flickerTimer = NAN;
	self->x = NAN;
	self->y = NAN;
	self->m_pointer = (-1);
	GathEvent_ctor(self, param1);
	return self;
}

void GathEvent_ctor(GathEvent *self, As3List *param1)
{
	SUPER(FlxCore_ctor((FlxCore *)self));
	AS3_STORE_FIELD(As3List *, self, self->m_script, param1);
}

As3Xml *GathEvent_get_current_line(GathEvent *self)
{
	AS3_SELF(self);
	++self->m_pointer;
	if (self->m_pointer < GathEvent_get_length(self)) {
		return ((As3Xml *)any_to_obj(List_get(self->m_script, self->m_pointer)));
	}
	return Xml_parseStrict("<break />");
	return NULL;
}

As3List *GathEvent_branch(GathEvent *self, int32_t param1)
{
	AS3_SELF(self);
	return Xml_child(((As3Xml *)any_to_obj(List_get(self->m_script, self->m_pointer))), as3_num_str(param1));
	return NULL;
}

As3List *GathEvent_get_block(GathEvent *self)
{
	AS3_SELF(self);
	return Xml_child(((As3Xml *)any_to_obj(List_get(self->m_script, self->m_pointer))), "*");
	return NULL;
}

int32_t GathEvent_get_length(GathEvent *self)
{
	AS3_SELF(self);
	return (int32_t)AS3_NN(As3List *, self->m_script)->length;
	return 0;
}

bool GathEvent_get_finished(GathEvent *self)
{
	int32_t _t1;
	AS3_SELF(self);
	return (_t1 = self->m_pointer, (_t1 >= (int32_t)AS3_NN(As3List *, self->m_script)->length));
	return false;
}

const char *GathEvent_toString(GathEvent *self)
{
	AS3_SELF(self);
	return XmlList_toXMLString(AS3_NN(As3List *, self->m_script));
	return NULL;
}

void GathEvent_static_init(void)
{
}
