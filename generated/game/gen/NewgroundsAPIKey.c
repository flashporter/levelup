/* com/newgrounds/NewgroundsAPIKey.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

uint32_t NewgroundsAPIKey_TYPE_FLOAT = 1;
uint32_t NewgroundsAPIKey_TYPE_INTEGER = 2;
uint32_t NewgroundsAPIKey_TYPE_STRING = 3;
uint32_t NewgroundsAPIKey_TYPE_BOOLEAN = 4;

static const As3GcRef NewgroundsAPIKey_gcRefs[] = {
	{(uint16_t)offsetof(NewgroundsAPIKey, _name), 0},
};
const As3Class NewgroundsAPIKey_class = {
	"NewgroundsAPIKey", NULL, NULL,
	.gcRefs = NewgroundsAPIKey_gcRefs,
	.gcRefCount = 1,
	.qualified = "com.newgrounds::NewgroundsAPIKey",
};

NewgroundsAPIKey *NewgroundsAPIKey_new(uint32_t param1, const char *param2, uint32_t param3)
{
	NewgroundsAPIKey *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &NewgroundsAPIKey_class;
	NewgroundsAPIKey_ctor(self, param1, param2, param3);
	return self;
}

void NewgroundsAPIKey_ctor(NewgroundsAPIKey *self, uint32_t param1, const char *param2, uint32_t param3)
{
	/* super() */ (void)0;
	self->_id = param1;
	AS3_STORE_FIELD(const char *, self, self->_name, param2);
	self->_type = param3;
}

bool NewgroundsAPIKey_isValueValid(NewgroundsAPIKey *self, Any param1)
{
	AS3_SELF(self);
	if (self->_type == NewgroundsAPIKey_TYPE_INTEGER) {
		return (any_is_int(param1) || any_is_uint(param1));
	}
	if (self->_type == NewgroundsAPIKey_TYPE_FLOAT) {
		return ((any_is_int(param1) || any_is_uint(param1)) || any_is_num(param1));
	}
	if (self->_type == NewgroundsAPIKey_TYPE_STRING) {
		return any_is_str(param1);
	}
	if (self->_type == NewgroundsAPIKey_TYPE_BOOLEAN) {
		return (((any_is_bool(param1) || any_strict_eq(param1, any_num(0))) || any_strict_eq(param1, any_num(1))) || as3_streq(any_to_str(param1), ""));
	}
	return false;
	return false;
}

const char *NewgroundsAPIKey_get_name(NewgroundsAPIKey *self)
{
	AS3_SELF(self);
	return self->_name;
	return NULL;
}

uint32_t NewgroundsAPIKey_get_type(NewgroundsAPIKey *self)
{
	AS3_SELF(self);
	return self->_type;
	return 0;
}

uint32_t NewgroundsAPIKey_get_id(NewgroundsAPIKey *self)
{
	AS3_SELF(self);
	return self->_id;
	return 0;
}

const char *NewgroundsAPIKey_toString(NewgroundsAPIKey *self)
{
	AS3_SELF(self);
	return self->_name;
	return NULL;
}

void NewgroundsAPIKey_static_init(void)
{
}
