/* com/titch/LevelUp/backend/LevCamNode.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class LevCamNode_class = {
	"LevCamNode", NULL, NULL,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "com.titch.LevelUp.backend::LevCamNode",
};

LevCamNode *LevCamNode_new(Number param1, Number param2, Number param3, Number param4)
{
	LevCamNode *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevCamNode_class;
	self->m_lerp_x = 0;
	self->m_lerp_y = 0;
	self->m_x = 0;
	self->m_y = 0;
	self->m_speed = 0;
	self->m_wait = 0;
	LevCamNode_ctor(self, param1, param2, param3, param4);
	return self;
}

void LevCamNode_ctor(LevCamNode *self, Number param1, Number param2, Number param3, Number param4)
{
	/* super() */ (void)0;
	self->m_wait = param4;
	self->m_speed = param3;
	self->m_x = AS3_INT(param1);
	self->m_y = AS3_INT(param2);
}

Number LevCamNode_get_lerp_y(LevCamNode *self)
{
	AS3_SELF(self);
	return self->m_lerp_y;
	return NAN;
}

Number LevCamNode_get_lerp_x(LevCamNode *self)
{
	AS3_SELF(self);
	return self->m_lerp_x;
	return NAN;
}

Number LevCamNode_get_x(LevCamNode *self)
{
	AS3_SELF(self);
	return self->m_x;
	return NAN;
}

Number LevCamNode_get_y(LevCamNode *self)
{
	AS3_SELF(self);
	return self->m_y;
	return NAN;
}

Number LevCamNode_get_wait(LevCamNode *self)
{
	AS3_SELF(self);
	return self->m_wait;
	return NAN;
}

Number LevCamNode_get_speed(LevCamNode *self)
{
	AS3_SELF(self);
	return self->m_speed;
	return NAN;
}

void LevCamNode_static_init(void)
{
}
