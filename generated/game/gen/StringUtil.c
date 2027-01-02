/* mx/utils/StringUtil.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *StringUtil_VERSION = "3.3.0.4852";

const As3Class StringUtil_class = {
	"StringUtil", NULL, (void *(*)(void))StringUtil_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "mx.utils::StringUtil",
};

StringUtil *StringUtil_new(void)
{
	StringUtil *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &StringUtil_class;
	StringUtil_ctor(self);
	return self;
}

void StringUtil_ctor(StringUtil *self)
{
	/* super() */ (void)0;
}

const char *StringUtil_trim(const char *param1)
{
	int32_t _loc2_ = 0;
	Number _loc3_ = NAN;
	if (param1 == NULL) {
		return "";
	}
	_loc2_ = 0;
	{
		As3Text _tx1 = {param1, -1, false, 0, 0, 0};
		while (StringUtil_isWhitespace(Text_atNN(&_tx1, _loc2_))) {
			_loc2_++;
		}
	}
	_loc3_ = (int32_t)(uint32_t)(((int64_t)(as3_strlen(AS3_NN(const char *, param1))) - 1));
	{
		As3Text _tx2 = {param1, -1, false, 0, 0, 0};
		while (StringUtil_isWhitespace(Text_atNN(&_tx2, _loc3_))) {
			_loc3_--;
		}
	}
	if (_loc3_ >= _loc2_) {
		return as3_str_slice(AS3_NN(const char *, param1), _loc2_, (_loc3_ + 1));
	}
	return "";
	return NULL;
}

bool StringUtil_isWhitespace(const char *param1)
{
	int _s1;
	const char *_t2;
	_t2 = param1;
	_s1 = as3_streq(_t2, " ") ? 0 : as3_streq(_t2, "\t") ? 1 : as3_streq(_t2, "\r") ? 2 : as3_streq(_t2, "\n") ? 3 : as3_streq(_t2, "\014") ? 4 : 5;
	switch (_s1) {
	case 0:
	case 1:
	case 2:
	case 3:
	case 4:
		return true;
	case 5:
		return false;
		;
	}
	return false;
}

const char *StringUtil_substitute(const char *param1, As3List *rest)
{
	As3List *_loc4_ = NULL;
	uint32_t _loc3_ = 0;
	int32_t _loc5_ = 0;
	const char *_t1;
	RegExp *_t2;
	_loc4_ = NULL;
	if (param1 == NULL) {
		return "";
	}
	_loc3_ = List_length(AS3_NN(As3List *, rest));
	if (((int64_t)_loc3_ == (int64_t)1) && as3_is(any_to_inst(List_get(rest, 0)), &As3List_class)) {
		_loc4_ = (As3List *)as3_as(any_to_inst(List_get(rest, 0)), &As3List_class);
		_loc3_ = List_length(AS3_NN(As3List *, _loc4_));
	} else {
		_loc4_ = rest;
	}
	_loc5_ = 0;
	while ((int64_t)_loc5_ < (int64_t)_loc3_) {
		param1 = (_t1 = param1, _t2 = RegExp_new(any_str(AS3_CAT("\\{", as3_num_str(_loc5_), "\\}")), any_str("g")), ((RegExp_inited ? (void)0 : RegExp_static_init()), RegExp_stringReplace(_t1, _t2, List_get(_loc4_, _loc5_))));
		_loc5_++;
	}
	return param1;
	return NULL;
}

const char *StringUtil_trimArrayElements(const char *param1, const char *param2)
{
	As3List *_loc3_ = NULL;
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	As3List *_t1;
	int32_t _t2;
	const char *_t3;
	_loc3_ = NULL;
	_loc4_ = 0;
	_loc5_ = 0;
	if (!as3_streq(param1, "") && (param1 != NULL)) {
		_loc3_ = as3_str_split(AS3_NN(const char *, param1), param2, 0x7fffffff);
		_loc4_ = (int32_t)(List_length(AS3_NN(As3List *, _loc3_)));
		_loc5_ = 0;
		while (_loc5_ < _loc4_) {
			_t1 = _loc3_, _t2 = _loc5_, _t3 = StringUtil_trim(any_coerce_str(List_get(_loc3_, _loc5_))), List_set(_t1, _t2, any_str(_t3));
			_loc5_++;
		}
		if (_loc4_ > 0) {
			param1 = List_join(AS3_NN(As3List *, _loc3_), param2);
		}
	}
	return param1;
	return NULL;
}

void StringUtil_static_init(void)
{
}
