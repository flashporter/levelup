/* flash/Lib.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

MovieClip *Lib_current;

const As3Class Lib_class = {
	"Lib", NULL, (void *(*)(void))Lib_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash::Lib",
};

Lib *Lib_new(void)
{
	Lib *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Lib_class;
	Lib_ctor(self);
	return self;
}

void Lib_ctor(Lib *self)
{
}

int32_t Lib_getTimer(void)
{
	return as3_getTimer();
	return 0;
}

Any Lib_eval(const char *volatile param1)
{
	Any volatile _loc6_ = ANY_UNDEF;
	Any volatile _loc8_ = ANY_UNDEF;
	As3List *volatile _loc3_ = NULL;
	As3List *volatile _loc4_ = NULL;
	Any volatile _loc5_ = ANY_UNDEF;
	int32_t volatile _loc7_ = 0;
	int32_t _t2;
	_loc6_ = any_obj(NULL);
	_loc8_ = any_as_prim(any_obj(NULL), 's');
	_loc3_ = as3_str_split(AS3_NN(const char *, param1), ".", 0x7fffffff);
	_loc4_ = List_new();
	_loc5_ = any_obj(NULL);
	while ((int32_t)(List_length(AS3_NN(As3List *, _loc3_))) > 0) {
		{
			As3Try _try1;
			bool _try1_pass = false;
			as3_try_enter(&_try1);
			if (setjmp(_try1.jb) == 0) {
				_loc5_ = any_classref(as3_getDefinitionByName(List_join(AS3_NN(As3List *, _loc3_), ".")));
				as3_try_leave();
			}
			else if (true) {
				Any _loc_e_ = _try1.error;
				(void)_loc_e_;
				List_unshift(AS3_NN(As3List *, _loc4_), List_pop(AS3_NN(As3List *, _loc3_)));
			}
			else
				_try1_pass = true; /* no catch for this error: on to the next try, after finally */
			if (_try1_pass)
				as3_throw(_try1.error);
		}
		if (!any_is_null(_loc5_)) {
			break;
		}
	}
	_loc7_ = 0;
	while (_t2 = _loc7_, (_t2 < (int32_t)(List_length(AS3_NN(As3List *, _loc4_))))) {
		_loc8_ = List_get(_loc4_, _loc7_);
		_loc7_++;
		if (any_is_null(_loc5_)) {
			return any_obj(NULL);
		}
		_loc5_ = dyn_index_in(NULL, _loc5_, _loc8_);
	}
	return _loc5_;
	return ANY_UNDEF;
}

void Lib_getURL(URLRequest *param1, const char *param2)
{
	Any _loc3_ = ANY_NULL;
	_loc3_ = any_fn(NULL, (void *)pkgfn_navigateToURL_call);
	if (param2 == NULL) {
		any_callv(_loc3_, 1, (Any[]){any_obj(param1)});
	} else {
		any_callv(_loc3_, 2, (Any[]){any_obj(param1), any_str(param2)});
	}
}

void Lib_fscommand(const char *param1, const char *param2)
{
	pkgfn_fscommand_call(param1, ((param2 == NULL) ? "" : param2));
}

void Lib_trace(Any param1)
{
	Lib_trace(param1);
}

MovieClip *Lib_attach(const char *param1)
{
	Any _loc2_ = ANY_UNDEF;
	Any _t1;
	_loc2_ = any_classref(((_t1 = any_classref(as3_getDefinitionByName(param1))), _t1.tag == ANY_T_CLASS ? any_to_classref(_t1) : NULL));
	return AS3_ANY_TO(MovieClip *, as3_new_value(_loc2_, 0, NULL), &MovieClip_class);
	return NULL;
}

Any Lib_as(Any param1, const void *param2)
{
	return as3_as_value(param1, any_classref(param2));
	return ANY_NULL;
}

void Lib_static_init(void)
{
}
