/* com/adobe/utils/IntUtil.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *IntUtil_hexChars = "0123456789abcdef";

const As3Class IntUtil_class = {
	"IntUtil", NULL, (void *(*)(void))IntUtil_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "com.adobe.utils::IntUtil",
};

IntUtil *IntUtil_new(void)
{
	IntUtil *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &IntUtil_class;
	IntUtil_ctor(self);
	return self;
}

void IntUtil_ctor(IntUtil *self)
{
	/* super() */ (void)0;
}

const char *IntUtil_toHex(int32_t param1, bool param2)
{
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	const char *_loc3_ = NULL;
	As3StrOwn _loc3__own = {0};
	_loc4_ = 0;
	_loc5_ = 0;
	_loc3_ = "";
	if (param2) {
		_loc4_ = 0;
		while (_loc4_ < 4) {
			_loc3_ = AS3_CAT_OWN(&_loc3__own, _loc3_, AS3_CAT(as3_str_charAt(AS3_NN(const char *, IntUtil_hexChars), (AS3_SAR(param1, AS3_INT((((Number)(((int64_t)3 - _loc4_)) * 8) + 4))) & 0x0F)), as3_str_charAt(AS3_NN(const char *, IntUtil_hexChars), (AS3_SAR(param1, AS3_INT(((Number)(((int64_t)3 - _loc4_)) * 8))) & 0x0F))));
			_loc4_++;
		}
	} else {
		_loc5_ = 0;
		while (_loc5_ < 4) {
			_loc3_ = AS3_CAT_OWN(&_loc3__own, _loc3_, AS3_CAT(as3_str_charAt(AS3_NN(const char *, IntUtil_hexChars), (AS3_SAR(param1, AS3_INT((((Number)_loc5_ * 8) + 4))) & 0x0F)), as3_str_charAt(AS3_NN(const char *, IntUtil_hexChars), (AS3_SAR(param1, AS3_INT(((Number)_loc5_ * 8))) & 0x0F))));
			_loc5_++;
		}
	}
	return _loc3_;
	return NULL;
}

uint32_t IntUtil_ror(int32_t param1, int32_t param2)
{
	int32_t _loc3_ = 0;
	_loc3_ = (int32_t)(uint32_t)(((int64_t)32 - param2));
	return AS3_UINT((((int32_t)((uint32_t)param1 << (_loc3_ & 31))) | (int32_t)(AS3_SHR(param1, (int32_t)(uint32_t)(((int64_t)32 - _loc3_))))));
	return 0;
}

int32_t IntUtil_rol(int32_t param1, int32_t param2)
{
	return (((int32_t)((uint32_t)param1 << (param2 & 31))) | (int32_t)(AS3_SHR(param1, (int32_t)(uint32_t)(((int64_t)32 - param2)))));
	return 0;
}

void IntUtil_static_init(void)
{
}
