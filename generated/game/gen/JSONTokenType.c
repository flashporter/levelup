/* com/adobe/serialization/json/JSONTokenType.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t JSONTokenType_UNKNOWN = (-1);
int32_t JSONTokenType_COMMA = 0;
int32_t JSONTokenType_LEFT_BRACE = 1;
int32_t JSONTokenType_RIGHT_BRACE = 2;
int32_t JSONTokenType_LEFT_BRACKET = 3;
int32_t JSONTokenType_RIGHT_BRACKET = 4;
int32_t JSONTokenType_COLON = 6;
int32_t JSONTokenType_TRUE = 7;
int32_t JSONTokenType_FALSE = 8;
int32_t JSONTokenType_NULL_ = 9;
int32_t JSONTokenType_STRING = 10;
int32_t JSONTokenType_NUMBER = 11;

const As3Class JSONTokenType_class = {
	"JSONTokenType", NULL, (void *(*)(void))JSONTokenType_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "com.adobe.serialization.json::JSONTokenType",
};

JSONTokenType *JSONTokenType_new(void)
{
	JSONTokenType *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &JSONTokenType_class;
	JSONTokenType_ctor(self);
	return self;
}

void JSONTokenType_ctor(JSONTokenType *self)
{
	/* super() */ (void)0;
}

void JSONTokenType_static_init(void)
{
}
