/* com/adobe/serialization/json/JSONParseError.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef JSONParseError_gcRefs[] = {
	{(uint16_t)offsetof(JSONParseError, _dyn), 0},
	{(uint16_t)offsetof(JSONParseError, message), 0},
	{(uint16_t)offsetof(JSONParseError, name), 0},
	{(uint16_t)offsetof(JSONParseError, _text), 0},
};
const As3Class JSONParseError_class = {
	"JSONParseError", &Error_class, NULL,
	.gcRefs = JSONParseError_gcRefs,
	.gcRefCount = 4,
	.qualified = "com.adobe.serialization.json::JSONParseError",
};

JSONParseError *JSONParseError_new(const char *param1, int32_t param2, const char *param3)
{
	JSONParseError *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &JSONParseError_class;
	Error_fields((Error *)self);
	JSONParseError_ctor(self, param1, param2, param3);
	return self;
}

void JSONParseError_ctor(JSONParseError *self, const char *param1, int32_t param2, const char *param3)
{
	SUPER(Error_ctor((Error *)self, param1, 0));
	AS3_STORE_FIELD(const char *, self, self->name, "JSONParseError");
	self->_location = param2;
	AS3_STORE_FIELD(const char *, self, self->_text, param3);
}

int32_t JSONParseError_get_location(JSONParseError *self)
{
	AS3_SELF(self);
	return self->_location;
	return 0;
}

const char *JSONParseError_get_text(JSONParseError *self)
{
	AS3_SELF(self);
	return self->_text;
	return NULL;
}

void JSONParseError_static_init(void)
{
}
