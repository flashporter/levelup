/* com/adobe/serialization/json/JSON.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class com_adobe_serialization_json_JSON_class = {
	"JSON", NULL, (void *(*)(void))com_adobe_serialization_json_JSON_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "com.adobe.serialization.json::JSON",
};

com_adobe_serialization_json_JSON *com_adobe_serialization_json_JSON_new(void)
{
	com_adobe_serialization_json_JSON *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &com_adobe_serialization_json_JSON_class;
	com_adobe_serialization_json_JSON_ctor(self);
	return self;
}

void com_adobe_serialization_json_JSON_ctor(com_adobe_serialization_json_JSON *self)
{
	/* super() */ (void)0;
}

Any com_adobe_serialization_json_JSON_decode(const char *param1)
{
	JSONDecoder *_loc2_ = NULL;
	_loc2_ = JSONDecoder_new(param1);
	return JSONDecoder_getValue((JSONDecoder *)_loc2_);
	return ANY_UNDEF;
}

const char *com_adobe_serialization_json_JSON_encode(Any param1)
{
	JSONEncoder *_loc2_ = NULL;
	_loc2_ = JSONEncoder_new(param1);
	return JSONEncoder_getString((JSONEncoder *)_loc2_);
	return NULL;
}

void com_adobe_serialization_json_JSON_static_init(void)
{
}
