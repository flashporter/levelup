/* com/newgrounds/NewgroundsAPIRating.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef NewgroundsAPIRating_gcRefs[] = {
	{(uint16_t)offsetof(NewgroundsAPIRating, _name), 0},
};
const As3Class NewgroundsAPIRating_class = {
	"NewgroundsAPIRating", NULL, NULL,
	.gcRefs = NewgroundsAPIRating_gcRefs,
	.gcRefCount = 1,
	.qualified = "com.newgrounds::NewgroundsAPIRating",
};

NewgroundsAPIRating *NewgroundsAPIRating_new(uint32_t param1, const char *param2, bool param3, Number param4, Number param5)
{
	NewgroundsAPIRating *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &NewgroundsAPIRating_class;
	self->_maxValue = NAN;
	self->_minValue = NAN;
	NewgroundsAPIRating_ctor(self, param1, param2, param3, param4, param5);
	return self;
}

void NewgroundsAPIRating_ctor(NewgroundsAPIRating *self, uint32_t param1, const char *param2, bool param3, Number param4, Number param5)
{
	/* super() */ (void)0;
	self->_id = param1;
	AS3_STORE_FIELD(const char *, self, self->_name, param2);
	self->_isFloat = param3;
	self->_minValue = param4;
	self->_maxValue = param5;
}

bool NewgroundsAPIRating_get_voted(NewgroundsAPIRating *self)
{
	AS3_SELF(self);
	return self->_voted;
	return false;
}

void NewgroundsAPIRating_set_voted(NewgroundsAPIRating *self, bool param1)
{
	AS3_SELF(self);
	self->_voted = param1;
}

const char *NewgroundsAPIRating_toString(NewgroundsAPIRating *self)
{
	AS3_SELF(self);
	return self->_name;
	return NULL;
}

Number NewgroundsAPIRating_get_maxValue(NewgroundsAPIRating *self)
{
	AS3_SELF(self);
	return self->_maxValue;
	return NAN;
}

const char *NewgroundsAPIRating_get_name(NewgroundsAPIRating *self)
{
	AS3_SELF(self);
	return self->_name;
	return NULL;
}

bool NewgroundsAPIRating_get_isFloat(NewgroundsAPIRating *self)
{
	AS3_SELF(self);
	return self->_isFloat;
	return false;
}

uint32_t NewgroundsAPIRating_get_id(NewgroundsAPIRating *self)
{
	AS3_SELF(self);
	return self->_id;
	return 0;
}

Number NewgroundsAPIRating_get_minValue(NewgroundsAPIRating *self)
{
	AS3_SELF(self);
	return self->_minValue;
	return NAN;
}

void NewgroundsAPIRating_static_init(void)
{
}
