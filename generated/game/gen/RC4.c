/* com/newgrounds/RC4.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

As3List *RC4_sbox;
As3List *RC4_mykey;

const As3Class RC4_class = {
	"RC4", NULL, (void *(*)(void))RC4_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

RC4 *RC4_new(void)
{
	if (!RC4_inited)
		RC4_static_init();
	RC4 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &RC4_class;
	RC4_ctor(self);
	return self;
}

void RC4_ctor(RC4 *self)
{
	/* super() */ (void)0;
}

const char *RC4_charsToHex(As3List *param1)
{
	const char *_loc2_ = NULL;
	As3List *_loc3_ = NULL;
	uint32_t _loc4_ = 0;
	_loc2_ = as3_String("");
	_loc3_ = LIST(any_str("0"), any_str("1"), any_str("2"), any_str("3"), any_str("4"), any_str("5"), any_str("6"), any_str("7"), any_str("8"), any_str("9"), any_str("a"), any_str("b"), any_str("c"), any_str("d"), any_str("e"), any_str("f"));
	_loc4_ = 0;
	while (_loc4_ < AS3_NN(As3List *, param1)->length) {
		_loc2_ = AS3_CAT(as3_str_add_any(_loc2_, any_add(List_get(_loc3_, AS3_SAR(AS3_INT(any_to_num(List_get(param1, (int32_t)(_loc4_)))), 4)), List_get(_loc3_, (AS3_INT(any_to_num(List_get(param1, (int32_t)(_loc4_)))) & 0x0F)))));
		_loc4_++;
	}
	return _loc2_;
	return NULL;
}

const char *RC4_encrypt(const char *param1, const char *param2)
{
	As3List *_loc3_ = NULL;
	As3List *_loc4_ = NULL;
	As3List *_loc5_ = NULL;
	_loc3_ = RC4_strToChars(param1);
	_loc4_ = RC4_strToChars(param2);
	_loc5_ = RC4_calculate(_loc3_, _loc4_);
	return RC4_charsToHex(_loc5_);
	return NULL;
}

As3List *RC4_hexToChars(const char *param1)
{
	As3List *_loc2_ = NULL;
	uint32_t _loc3_ = 0;
	Number _t1;
	_loc2_ = List_new();
	_loc3_ = AS3_UINT((as3_streq(as3_str_substr(AS3_NN(const char *, param1), 0, 2), "0x") ? 2 : 0));
	while ((int64_t)_loc3_ < (int64_t)(as3_strlen(AS3_NN(const char *, param1)))) {
		List_push(AS3_NN(As3List *, _loc2_), any_num(parseIntRadix(as3_str_substr(AS3_NN(const char *, param1), (Number)(_loc3_), 2), 16)));
		_t1 = ((int64_t)_loc3_ + 2), _loc3_ = AS3_UINT(_t1), _t1;
	}
	return _loc2_;
	return NULL;
}

As3List *RC4_encryptbin(const char *param1, const char *param2)
{
	As3List *_loc3_ = NULL;
	As3List *_loc4_ = NULL;
	_loc3_ = RC4_strToChars(param1);
	_loc4_ = RC4_strToChars(param2);
	return RC4_calculate(_loc3_, _loc4_);
	return NULL;
}

const char *RC4_decrypt(const char *param1, const char *param2)
{
	As3List *_loc3_ = NULL;
	As3List *_loc4_ = NULL;
	As3List *_loc5_ = NULL;
	_loc3_ = RC4_hexToChars(param1);
	_loc4_ = RC4_strToChars(param2);
	_loc5_ = RC4_calculate(_loc3_, _loc4_);
	return RC4_charsToStr(_loc5_);
	return NULL;
}

As3List *RC4_strToChars(const char *param1)
{
	As3List *_loc2_ = NULL;
	uint32_t _loc3_ = 0;
	_loc2_ = List_new();
	_loc3_ = 0;
	while ((int64_t)_loc3_ < (int64_t)(as3_strlen(AS3_NN(const char *, param1)))) {
		List_push(AS3_NN(As3List *, _loc2_), any_num(as3_str_charCodeAt(AS3_NN(const char *, param1), (Number)(_loc3_))));
		_loc3_++;
	}
	return _loc2_;
	return NULL;
}

As3List *RC4_calculate(As3List *param1, As3List *param2)
{
	uint32_t _loc6_ = 0;
	uint32_t _loc7_ = 0;
	uint32_t _loc8_ = 0;
	uint32_t _loc10_ = 0;
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	As3List *_loc5_ = NULL;
	uint32_t _loc9_ = 0;
	_loc6_ = 0;
	_loc7_ = 0;
	_loc8_ = 0;
	_loc10_ = 0;
	RC4_initialize(param2);
	_loc3_ = 0;
	_loc4_ = 0;
	_loc5_ = List_new();
	_loc9_ = 0;
	while (_loc9_ < AS3_NN(As3List *, param1)->length) {
		_loc3_ = AS3_UINT(as3_mod((((int64_t)_loc3_ + 1)), 256));
		_loc4_ = AS3_UINT(as3_mod(any_to_num((any_add(any_num(_loc4_), List_get(RC4_sbox, (int32_t)(_loc3_))))), 256));
		_loc7_ = AS3_UINT(any_to_num(List_get(RC4_sbox, (int32_t)(_loc3_))));
		List_set(RC4_sbox, (int32_t)(_loc3_), List_get(RC4_sbox, (int32_t)(_loc4_)));
		List_set(RC4_sbox, (int32_t)(_loc4_), any_num(_loc7_));
		_loc10_ = AS3_UINT(as3_mod(any_to_num((any_add(List_get(RC4_sbox, (int32_t)(_loc3_)), List_get(RC4_sbox, (int32_t)(_loc4_))))), 256));
		_loc6_ = AS3_UINT(any_to_num(List_get(RC4_sbox, (int32_t)(_loc10_))));
		_loc8_ = AS3_UINT((AS3_INT(any_to_num(List_get(param1, (int32_t)(_loc9_)))) ^ (int32_t)(_loc6_)));
		List_push(AS3_NN(As3List *, _loc5_), any_num(_loc8_));
		_loc9_++;
	}
	return _loc5_;
	return NULL;
}

void RC4_initialize(As3List *param1)
{
	uint32_t _loc3_ = 0;
	uint32_t _loc2_ = 0;
	uint32_t _loc4_ = 0;
	uint32_t _loc5_ = 0;
	_loc3_ = 0;
	_loc2_ = 0;
	_loc4_ = AS3_NN(As3List *, param1)->length;
	_loc5_ = 0;
	while ((int64_t)_loc5_ <= (int64_t)255) {
		List_set(RC4_mykey, (int32_t)(_loc5_), List_get(param1, AS3_INT(as3_mod(_loc5_, _loc4_))));
		List_set(RC4_sbox, (int32_t)(_loc5_), any_num(_loc5_));
		_loc5_++;
	}
	_loc5_ = 0;
	while ((int64_t)_loc5_ <= (int64_t)255) {
		_loc2_ = AS3_UINT(as3_mod(any_to_num((any_add(any_add(any_num(_loc2_), List_get(RC4_sbox, (int32_t)(_loc5_))), List_get(RC4_mykey, (int32_t)(_loc5_))))), 256));
		_loc3_ = AS3_UINT(any_to_num(List_get(RC4_sbox, (int32_t)(_loc5_))));
		List_set(RC4_sbox, (int32_t)(_loc5_), List_get(RC4_sbox, (int32_t)(_loc2_)));
		List_set(RC4_sbox, (int32_t)(_loc2_), any_num(_loc3_));
		_loc5_++;
	}
}

const char *RC4_charsToStr(As3List *param1)
{
	const char *_loc2_ = NULL;
	uint32_t _loc3_ = 0;
	As3StrOwn _loc2__own = {0};
	_loc2_ = as3_String("");
	_loc3_ = 0;
	while (_loc3_ < AS3_NN(As3List *, param1)->length) {
		_loc2_ = AS3_CAT_OWN(&_loc2__own, _loc2_, as3_fromCharCode(AS3_INT(any_to_num(List_get(param1, (int32_t)(_loc3_))))));
		_loc3_++;
	}
	return _loc2_;
	return NULL;
}

bool RC4_inited;
void RC4_static_init(void)
{
	if (RC4_inited)
		return;
	RC4_inited = true;
	RC4_sbox = List_newLength(255);
	RC4_mykey = List_newLength(255);
}
