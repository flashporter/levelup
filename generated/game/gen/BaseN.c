/* com/newgrounds/BaseN.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef BaseN_gcRefs[] = {
	{(uint16_t)offsetof(BaseN, _hashVal), 0},
	{(uint16_t)offsetof(BaseN, _hashIndex), 0},
};
const As3Class BaseN_class = {
	"BaseN", NULL, NULL,
	.gcRefs = BaseN_gcRefs,
	.gcRefCount = 2,
};

BaseN *BaseN_new(const char *param1)
{
	BaseN *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &BaseN_class;
	self->_base = NAN;
	BaseN_ctor(self, param1);
	return self;
}

void BaseN_ctor(BaseN *self, const char *param1)
{
	uint32_t _loc2_ = 0;
	As3Dict *_t1;
	const char *_t2;
	uint32_t _t3;
	/* super() */ (void)0;
	if (as3_str_truthy(param1)) {
		AS3_STORE_FIELD(const char *, self, self->_hashIndex, param1);
	} else {
		AS3_STORE_FIELD(const char *, self, self->_hashIndex, "0123456789abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ`~@#$%^&*()+|;/");
	}
	self->_base = as3_strlen(AS3_NN(const char *, self->_hashIndex));
	AS3_STORE_FIELD(As3Dict *, self, self->_hashVal, Dict_new());
	_loc2_ = 0;
	while (_loc2_ < self->_base) {
		_t1 = self->_hashVal, _t2 = as3_str_charAt(AS3_NN(const char *, self->_hashIndex), (Number)(_loc2_)), _t3 = _loc2_, Dict_set(_t1, any_str(_t2), any_num(_t3));
		_loc2_++;
	}
}

const char *BaseN_encode(BaseN *self, Number param1, uint32_t param2)
{
	const char *_loc3_ = NULL;
	const char *_loc4_ = NULL;
	As3List *_loc5_ = NULL;
	As3StrOwn _loc4__own = {0};
	AS3_SELF(self);
	_loc3_ = as3_num_toString(param1, 10);
	_loc4_ = "";
	if (as3_streq(as3_str_charAt(AS3_NN(const char *, _loc3_), 0), "-")) {
		_loc4_ = "-";
		_loc3_ = as3_str_substring(AS3_NN(const char *, _loc3_), 1, 0x7fffffff);
	}
	_loc5_ = as3_str_split(AS3_NN(const char *, _loc3_), ".", 2);
	_loc4_ = AS3_CAT_OWN(&_loc4__own, _loc4_, BaseN_baseNEncoder((BaseN *)self, AS3_UINT(any_to_num(List_get(_loc5_, 0))), param2));
	if ((int64_t)(AS3_NN(As3List *, _loc5_)->length) > (int64_t)1) {
		_loc4_ = AS3_CAT_OWN(&_loc4__own, _loc4_, AS3_CAT(".", BaseN_baseNEncoder((BaseN *)self, AS3_UINT(any_to_num(List_get(_loc5_, 1))), 1)));
	}
	return _loc4_;
	return NULL;
}

uint32_t BaseN_baseNDecoder(BaseN *self, const char *param1)
{
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	Number _t1;
	As3Dict *_t2;
	const char *_t3;
	uint32_t _t4;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc3_ = 0;
	while ((int64_t)_loc3_ < (int64_t)(as3_strlen(AS3_NN(const char *, param1)))) {
		_t1 = (_loc2_ * self->_base), _loc2_ = AS3_UINT(_t1), _t1;
		_loc2_ = AS3_UINT(any_to_num((_t4 = _loc2_, any_add(any_num(_t4), (_t2 = self->_hashVal, _t3 = as3_str_charAt(AS3_NN(const char *, param1), (Number)(_loc3_)), Dict_get(_t2, any_str(_t3)))))));
		_loc3_++;
	}
	return _loc2_;
	return 0;
}

Number BaseN_decode(BaseN *self, const char *param1)
{
	const char *_loc2_ = NULL;
	As3List *_loc3_ = NULL;
	AS3_SELF(self);
	_loc2_ = "";
	if (as3_streq(as3_str_charAt(AS3_NN(const char *, param1), 0), "-")) {
		_loc2_ = "-";
		param1 = as3_str_substring(AS3_NN(const char *, param1), 1, 0x7fffffff);
	}
	_loc3_ = as3_str_split(AS3_NN(const char *, param1), ".", 2);
	_loc2_ = AS3_CAT(as3_str_or_empty(_loc2_), as3_num_str(BaseN_baseNDecoder((BaseN *)self, any_coerce_str(List_get(_loc3_, 0)))));
	if ((int64_t)(AS3_NN(As3List *, _loc3_)->length) > (int64_t)1) {
		_loc2_ = AS3_CAT(_loc2_, ".");
		_loc2_ = AS3_CAT(as3_str_or_empty(_loc2_), as3_num_str(BaseN_baseNDecoder((BaseN *)self, any_coerce_str(List_get(_loc3_, 1)))));
	}
	return as3_str_num(_loc2_);
	return NAN;
}

const char *BaseN_baseNEncoder(BaseN *self, uint32_t param1, uint32_t param2)
{
	const char *_loc3_ = NULL;
	uint32_t _loc4_ = 0;
	Number _t1;
	AS3_SELF(self);
	_loc3_ = "";
	_loc4_ = param1;
	while ((int64_t)_loc4_ != (int64_t)0) {
		_loc3_ = AS3_CAT(as3_str_charAt(AS3_NN(const char *, self->_hashIndex), as3_mod(_loc4_, self->_base)), _loc3_);
		_t1 = ((Number)_loc4_ / self->_base), _loc4_ = AS3_UINT(_t1), _t1;
	}
	if (param2 != 0) {
		while ((int64_t)(as3_strlen(AS3_NN(const char *, _loc3_))) < (int64_t)param2) {
			_loc3_ = AS3_CAT(as3_str_charAt(AS3_NN(const char *, self->_hashIndex), 0), _loc3_);
		}
	}
	return _loc3_;
	return NULL;
}

void BaseN_static_init(void)
{
}
