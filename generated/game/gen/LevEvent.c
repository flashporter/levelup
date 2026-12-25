/* com/titch/LevelUp/backend/LevEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevEvent_gvt = {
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
static const As3GcRef LevEvent_gcRefs[] = {
	{(uint16_t)offsetof(LevEvent, scrollFactor), 0},
	{(uint16_t)offsetof(LevEvent, m_script), 0},
};
const As3Class LevEvent_class = {
	"LevEvent", &FlxCore_class, NULL,
	.gvt = &LevEvent_gvt,
	.gcRefs = LevEvent_gcRefs,
	.gcRefCount = 2,
	.qualified = "com.titch.LevelUp.backend::LevEvent",
};

LevEvent *LevEvent_new(As3List *param1)
{
	LevEvent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevEvent_class;
	self->_flickerTimer = NAN;
	self->x = NAN;
	self->y = NAN;
	self->m_pointer = (-1);
	LevEvent_ctor(self, param1);
	return self;
}

void LevEvent_ctor(LevEvent *self, As3List *param1)
{
	SUPER(FlxCore_ctor((FlxCore *)self));
	AS3_STORE_FIELD(As3List *, self, self->m_script, param1);
}

As3Xml *LevEvent_get_current_line(LevEvent *self)
{
	AS3_SELF(self);
	++self->m_pointer;
	if (self->m_pointer < LevEvent_get_length(self)) {
		return ((As3Xml *)any_to_obj(List_get(self->m_script, self->m_pointer)));
	}
	return Xml_parseStrict("<break />");
	return NULL;
}

As3List *LevEvent_branch(LevEvent *self, int32_t param1)
{
	AS3_SELF(self);
	return Xml_child(((As3Xml *)any_to_obj(List_get(self->m_script, self->m_pointer))), as3_num_str(param1));
	return NULL;
}

As3List *LevEvent_get_block(LevEvent *self)
{
	AS3_SELF(self);
	return Xml_child(((As3Xml *)any_to_obj(List_get(self->m_script, self->m_pointer))), "*");
	return NULL;
}

int32_t LevEvent_get_length(LevEvent *self)
{
	AS3_SELF(self);
	return (int32_t)AS3_NN(As3List *, self->m_script)->length;
	return 0;
}

const char *LevEvent_toString(LevEvent *self)
{
	AS3_SELF(self);
	return XmlList_toXMLString(AS3_NN(As3List *, self->m_script));
	return NULL;
}

void LevEvent_static_init(void)
{
}
