/* Std.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class Std_class = {
	"Std", NULL, (void *(*)(void))Std_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

Std *Std_new(void)
{
	Std *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Std_class;
	Std_ctor(self);
	return self;
}

void Std_ctor(Std *self)
{
}

bool Std_is(Any param1, Any param2)
{
	return ((Boot_inited ? (void)0 : Boot_static_init()), Boot___instanceof(param1, param2));
	return false;
}

const char *Std_string(Any param1)
{
	return ((Boot_inited ? (void)0 : Boot_static_init()), Boot___string_rec(param1, ""));
	return NULL;
}

int32_t Std__int(Number param1)
{
	return AS3_INT(param1);
	return 0;
}

Any Std_parseInt(const char *param1)
{
	Number _loc2_ = NAN;
	_loc2_ = any_to_num(Std_parseInt(param1));
	if (isnan((Number)_loc2_)) {
		return any_obj(NULL);
	}
	return any_num(_loc2_);
	return ANY_NULL;
}

Number Std_parseFloat(const char *param1)
{
	return Std_parseFloat(param1);
	return NAN;
}

int32_t Std_random(int32_t param1)
{
	return AS3_INT(as3_floor((Math_random() * param1)));
	return 0;
}

void Std_static_init(void)
{
}
