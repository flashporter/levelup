/* com/adamatomic/flixel/FlxArray.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

const As3Class FlxArray_class = {
	"FlxArray", &Array_class, (void *(*)(void))FlxArray_new,
};

FlxArray *FlxArray_new(void)
{
	FlxArray *self = as3_alloc_obj(sizeof *self);
	self->klass = &FlxArray_class;
	FlxArray_ctor(self);
	return self;
}

void FlxArray_ctor(FlxArray *self)
{
	/* super() */ (void)0;
}

Any FlxArray_getRandom(As3List *param1)
{
	As3List *_t1;
	Number _t2;
	return (_t1 = param1, _t2 = as3_floor((Math_random() * AS3_NN(As3List *, param1)->length)), List_get(_t1, AS3_INT(_t2)));
	return ANY_NULL;
}

FlxCore *FlxArray_getNonexist(FlxArray *self)
{
	uint32_t _loc1_ = 0;
	AS3_SELF(self);
	if ((int64_t)(((As3List *)self)->length) <= (int64_t)0) {
		return NULL;
	}
	_loc1_ = 0;
	while (AS3_NN(FlxCore *, (AS3_AS(any_to_inst(List_get(((As3List *)self), (int32_t)(_loc1_))), FlxCore)))->exists) {
		if (++_loc1_ >= ((As3List *)self)->length) {
			return NULL;
		}
	}
	return AS3_ITEM_TO(FlxCore *, List_get(((As3List *)self), (int32_t)(_loc1_)), List_getObj(((As3List *)self), (int32_t)(_loc1_)), &FlxCore_class);
	return NULL;
}

Any FlxArray_add(FlxArray *self, Any param1)
{
	uint32_t _loc2_ = 0;
	int64_t _t1;
	AS3_SELF(self);
	_loc2_ = 0;
	while (_loc2_ < ((As3List *)self)->length) {
		if (any_is_null(List_get(((As3List *)self), (int32_t)(_loc2_)))) {
			return List_set(((As3List *)self), (int32_t)(_loc2_), param1);
		}
		_loc2_++;
	}
	return (_t1 = ((int64_t)(List_push(((As3List *)self), param1)) - 1), List_get(((As3List *)self), (int32_t)(uint32_t)(_t1)));
	return ANY_NULL;
}

void FlxArray_remove(FlxArray *self, Any param1, bool param2)
{
	uint32_t _t1;
	AS3_SELF(self);
	_t1 = AS3_UINT(List_indexOf(((As3List *)self), param1)), FlxArray_removeAt((FlxArray *)self, _t1, param2);
}

void FlxArray_removeAt(FlxArray *self, uint32_t param1, bool param2)
{
	AS3_SELF(self);
	if (param2) {
		List_spliceDrop(((As3List *)self), (int32_t)(param1), 1, NULL);
	} else {
		List_set(((As3List *)self), (int32_t)(param1), any_obj(NULL));
	}
}

void FlxArray_killAt(FlxArray *self, uint32_t param1)
{
	AS3_SELF(self);
	if (as3_is(any_to_inst(List_get(((As3List *)self), (int32_t)(param1))), &FlxCore_class)) {
		dyn_callv_site(&_dx1, NULL, List_get(((As3List *)self), (int32_t)(param1)), "kill", 0, NULL);
	}
}

void FlxArray_clear(FlxArray *self)
{
	AS3_SELF(self);
	List_setLength(((As3List *)self), 0, ANY_UNDEF);
}

void FlxArray_kill(FlxArray *self, FlxCore *param1)
{
	AS3_SELF(self);
	FlxArray_killAt((FlxArray *)self, AS3_UINT(List_indexOf(((As3List *)self), any_obj(param1))));
}

void FlxArray_static_init(void)
{
}
