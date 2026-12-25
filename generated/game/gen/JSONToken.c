/* com/adobe/serialization/json/JSONToken.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef JSONToken_gcRefs[] = {
	{(uint16_t)offsetof(JSONToken, _value), 1},
};
const As3Class JSONToken_class = {
	"JSONToken", NULL, NULL,
	.gcRefs = JSONToken_gcRefs,
	.gcRefCount = 1,
	.qualified = "com.adobe.serialization.json::JSONToken",
};

JSONToken *JSONToken_new(int32_t param1, Any param2)
{
	JSONToken *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &JSONToken_class;
	AS3_STORE_WB_ANY(self->_value, ANY_NULL);
	JSONToken_ctor(self, param1, param2);
	return self;
}

void JSONToken_ctor(JSONToken *self, int32_t param1, Any param2)
{
	/* super() */ (void)0;
	self->_type = param1;
	AS3_STORE_WB_ANY(self->_value, param2);
}

Any JSONToken_get_value(JSONToken *self)
{
	AS3_SELF(self);
	return self->_value;
	return ANY_NULL;
}

int32_t JSONToken_get_type(JSONToken *self)
{
	AS3_SELF(self);
	return self->_type;
	return 0;
}

void JSONToken_set_type(JSONToken *self, int32_t param1)
{
	AS3_SELF(self);
	self->_type = param1;
}

void JSONToken_set_value(JSONToken *self, Any param1)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->_value, param1);
}

void JSONToken_static_init(void)
{
}
