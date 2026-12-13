/* com/gsolo/encryption/MD5.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

uint32_t com_gsolo_encryption_MD5_HEX_FORMAT_LOWERCASE = 0;
uint32_t com_gsolo_encryption_MD5_HEX_FORMAT_UPPERCASE = 1;
const char *com_gsolo_encryption_MD5_BASE64_PAD_CHARACTER_DEFAULT_COMPLIANCE = "";
const char *com_gsolo_encryption_MD5_BASE64_PAD_CHARACTER_RFC_COMPLIANCE = "=";
uint32_t com_gsolo_encryption_MD5_hexcase = 0;
const char *com_gsolo_encryption_MD5_b64pad = "";

const As3Class com_gsolo_encryption_MD5_class = {
	"MD5", NULL, (void *(*)(void))com_gsolo_encryption_MD5_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

com_gsolo_encryption_MD5 *com_gsolo_encryption_MD5_new(void)
{
	com_gsolo_encryption_MD5 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &com_gsolo_encryption_MD5_class;
	com_gsolo_encryption_MD5_ctor(self);
	return self;
}

void com_gsolo_encryption_MD5_ctor(com_gsolo_encryption_MD5 *self)
{
	/* super() */ (void)0;
}

Number com_gsolo_encryption_MD5_md5_gg(Number param1, Number param2, Number param3, Number param4, Number param5, Number param6, Number param7)
{
	return com_gsolo_encryption_MD5_md5_cmn(((AS3_INT(param2) & AS3_INT(param4)) | (AS3_INT(param3) & (~(AS3_INT(param4))))), param1, param2, param5, param6, param7);
	return NAN;
}

Number com_gsolo_encryption_MD5_md5_cmn(Number param1, Number param2, Number param3, Number param4, Number param5, Number param6)
{
	Number _t1;
	Number _t2;
	Number _t3;
	return (_t3 = (_t2 = (_t1 = com_gsolo_encryption_MD5_safe_add(param2, param1), com_gsolo_encryption_MD5_safe_add(_t1, com_gsolo_encryption_MD5_safe_add(param4, param6))), com_gsolo_encryption_MD5_bit_rol(_t2, param5)), com_gsolo_encryption_MD5_safe_add(_t3, param3));
	return NAN;
}

As3List *com_gsolo_encryption_MD5_binl_md5(As3List *param1, Number param2)
{
	Number _loc8_ = NAN;
	Number _loc9_ = NAN;
	Number _loc10_ = NAN;
	Number _loc11_ = NAN;
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	Number _loc5_ = NAN;
	Number _loc6_ = NAN;
	Number _loc7_ = NAN;
	_loc8_ = NAN;
	_loc9_ = NAN;
	_loc10_ = NAN;
	_loc11_ = NAN;
	List_set(param1, AS3_SAR(AS3_INT(param2), 5), any_num((AS3_INT(any_to_num(List_get(param1, AS3_SAR(AS3_INT(param2), 5)))) | ((int32_t)((uint32_t)128 << (AS3_INT(as3_mod(param2, 32)) & 31))))));
	List_set(param1, (int32_t)(uint32_t)(((int64_t)(((int32_t)((uint32_t)(int32_t)(AS3_SHR(AS3_INT((param2 + 64)), 9)) << (4 & 31)))) + 14)), any_num(param2));
	_loc3_ = 1732584193;
	_loc4_ = (-271733879);
	_loc5_ = (-1732584194);
	_loc6_ = 271733878;
	_loc7_ = 0;
	while (_loc7_ < AS3_NN(As3List *, param1)->length) {
		_loc8_ = _loc3_;
		_loc9_ = _loc4_;
		_loc10_ = _loc5_;
		_loc11_ = _loc6_;
		_loc3_ = com_gsolo_encryption_MD5_md5_ff(_loc3_, _loc4_, _loc5_, _loc6_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 0)))), 7, (-680876936));
		_loc6_ = com_gsolo_encryption_MD5_md5_ff(_loc6_, _loc3_, _loc4_, _loc5_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 1)))), 12, (-389564586));
		_loc5_ = com_gsolo_encryption_MD5_md5_ff(_loc5_, _loc6_, _loc3_, _loc4_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 2)))), 17, 606105819);
		_loc4_ = com_gsolo_encryption_MD5_md5_ff(_loc4_, _loc5_, _loc6_, _loc3_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 3)))), 22, (-1044525330));
		_loc3_ = com_gsolo_encryption_MD5_md5_ff(_loc3_, _loc4_, _loc5_, _loc6_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 4)))), 7, (-176418897));
		_loc6_ = com_gsolo_encryption_MD5_md5_ff(_loc6_, _loc3_, _loc4_, _loc5_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 5)))), 12, 1200080426);
		_loc5_ = com_gsolo_encryption_MD5_md5_ff(_loc5_, _loc6_, _loc3_, _loc4_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 6)))), 17, (-1473231341));
		_loc4_ = com_gsolo_encryption_MD5_md5_ff(_loc4_, _loc5_, _loc6_, _loc3_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 7)))), 22, (-45705983));
		_loc3_ = com_gsolo_encryption_MD5_md5_ff(_loc3_, _loc4_, _loc5_, _loc6_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 8)))), 7, 1770035416);
		_loc6_ = com_gsolo_encryption_MD5_md5_ff(_loc6_, _loc3_, _loc4_, _loc5_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 9)))), 12, (-1958414417));
		_loc5_ = com_gsolo_encryption_MD5_md5_ff(_loc5_, _loc6_, _loc3_, _loc4_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 10)))), 17, (-42063));
		_loc4_ = com_gsolo_encryption_MD5_md5_ff(_loc4_, _loc5_, _loc6_, _loc3_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 11)))), 22, (-1990404162));
		_loc3_ = com_gsolo_encryption_MD5_md5_ff(_loc3_, _loc4_, _loc5_, _loc6_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 12)))), 7, 1804603682);
		_loc6_ = com_gsolo_encryption_MD5_md5_ff(_loc6_, _loc3_, _loc4_, _loc5_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 13)))), 12, (-40341101));
		_loc5_ = com_gsolo_encryption_MD5_md5_ff(_loc5_, _loc6_, _loc3_, _loc4_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 14)))), 17, (-1502002290));
		_loc4_ = com_gsolo_encryption_MD5_md5_ff(_loc4_, _loc5_, _loc6_, _loc3_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 15)))), 22, 1236535329);
		_loc3_ = com_gsolo_encryption_MD5_md5_gg(_loc3_, _loc4_, _loc5_, _loc6_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 1)))), 5, (-165796510));
		_loc6_ = com_gsolo_encryption_MD5_md5_gg(_loc6_, _loc3_, _loc4_, _loc5_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 6)))), 9, (-1069501632));
		_loc5_ = com_gsolo_encryption_MD5_md5_gg(_loc5_, _loc6_, _loc3_, _loc4_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 11)))), 14, 643717713);
		_loc4_ = com_gsolo_encryption_MD5_md5_gg(_loc4_, _loc5_, _loc6_, _loc3_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 0)))), 20, (-373897302));
		_loc3_ = com_gsolo_encryption_MD5_md5_gg(_loc3_, _loc4_, _loc5_, _loc6_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 5)))), 5, (-701558691));
		_loc6_ = com_gsolo_encryption_MD5_md5_gg(_loc6_, _loc3_, _loc4_, _loc5_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 10)))), 9, 38016083);
		_loc5_ = com_gsolo_encryption_MD5_md5_gg(_loc5_, _loc6_, _loc3_, _loc4_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 15)))), 14, (-660478335));
		_loc4_ = com_gsolo_encryption_MD5_md5_gg(_loc4_, _loc5_, _loc6_, _loc3_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 4)))), 20, (-405537848));
		_loc3_ = com_gsolo_encryption_MD5_md5_gg(_loc3_, _loc4_, _loc5_, _loc6_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 9)))), 5, 568446438);
		_loc6_ = com_gsolo_encryption_MD5_md5_gg(_loc6_, _loc3_, _loc4_, _loc5_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 14)))), 9, (-1019803690));
		_loc5_ = com_gsolo_encryption_MD5_md5_gg(_loc5_, _loc6_, _loc3_, _loc4_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 3)))), 14, (-187363961));
		_loc4_ = com_gsolo_encryption_MD5_md5_gg(_loc4_, _loc5_, _loc6_, _loc3_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 8)))), 20, 1163531501);
		_loc3_ = com_gsolo_encryption_MD5_md5_gg(_loc3_, _loc4_, _loc5_, _loc6_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 13)))), 5, (-1444681467));
		_loc6_ = com_gsolo_encryption_MD5_md5_gg(_loc6_, _loc3_, _loc4_, _loc5_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 2)))), 9, (-51403784));
		_loc5_ = com_gsolo_encryption_MD5_md5_gg(_loc5_, _loc6_, _loc3_, _loc4_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 7)))), 14, 1735328473);
		_loc4_ = com_gsolo_encryption_MD5_md5_gg(_loc4_, _loc5_, _loc6_, _loc3_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 12)))), 20, (-1926607734));
		_loc3_ = com_gsolo_encryption_MD5_md5_hh(_loc3_, _loc4_, _loc5_, _loc6_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 5)))), 4, (-378558));
		_loc6_ = com_gsolo_encryption_MD5_md5_hh(_loc6_, _loc3_, _loc4_, _loc5_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 8)))), 11, (-2022574463));
		_loc5_ = com_gsolo_encryption_MD5_md5_hh(_loc5_, _loc6_, _loc3_, _loc4_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 11)))), 16, 1839030562);
		_loc4_ = com_gsolo_encryption_MD5_md5_hh(_loc4_, _loc5_, _loc6_, _loc3_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 14)))), 23, (-35309556));
		_loc3_ = com_gsolo_encryption_MD5_md5_hh(_loc3_, _loc4_, _loc5_, _loc6_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 1)))), 4, (-1530992060));
		_loc6_ = com_gsolo_encryption_MD5_md5_hh(_loc6_, _loc3_, _loc4_, _loc5_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 4)))), 11, 1272893353);
		_loc5_ = com_gsolo_encryption_MD5_md5_hh(_loc5_, _loc6_, _loc3_, _loc4_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 7)))), 16, (-155497632));
		_loc4_ = com_gsolo_encryption_MD5_md5_hh(_loc4_, _loc5_, _loc6_, _loc3_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 10)))), 23, (-1094730640));
		_loc3_ = com_gsolo_encryption_MD5_md5_hh(_loc3_, _loc4_, _loc5_, _loc6_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 13)))), 4, 681279174);
		_loc6_ = com_gsolo_encryption_MD5_md5_hh(_loc6_, _loc3_, _loc4_, _loc5_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 0)))), 11, (-358537222));
		_loc5_ = com_gsolo_encryption_MD5_md5_hh(_loc5_, _loc6_, _loc3_, _loc4_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 3)))), 16, (-722521979));
		_loc4_ = com_gsolo_encryption_MD5_md5_hh(_loc4_, _loc5_, _loc6_, _loc3_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 6)))), 23, 76029189);
		_loc3_ = com_gsolo_encryption_MD5_md5_hh(_loc3_, _loc4_, _loc5_, _loc6_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 9)))), 4, (-640364487));
		_loc6_ = com_gsolo_encryption_MD5_md5_hh(_loc6_, _loc3_, _loc4_, _loc5_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 12)))), 11, (-421815835));
		_loc5_ = com_gsolo_encryption_MD5_md5_hh(_loc5_, _loc6_, _loc3_, _loc4_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 15)))), 16, 530742520);
		_loc4_ = com_gsolo_encryption_MD5_md5_hh(_loc4_, _loc5_, _loc6_, _loc3_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 2)))), 23, (-995338651));
		_loc3_ = com_gsolo_encryption_MD5_md5_ii(_loc3_, _loc4_, _loc5_, _loc6_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 0)))), 6, (-198630844));
		_loc6_ = com_gsolo_encryption_MD5_md5_ii(_loc6_, _loc3_, _loc4_, _loc5_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 7)))), 10, 1126891415);
		_loc5_ = com_gsolo_encryption_MD5_md5_ii(_loc5_, _loc6_, _loc3_, _loc4_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 14)))), 15, (-1416354905));
		_loc4_ = com_gsolo_encryption_MD5_md5_ii(_loc4_, _loc5_, _loc6_, _loc3_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 5)))), 21, (-57434055));
		_loc3_ = com_gsolo_encryption_MD5_md5_ii(_loc3_, _loc4_, _loc5_, _loc6_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 12)))), 6, 1700485571);
		_loc6_ = com_gsolo_encryption_MD5_md5_ii(_loc6_, _loc3_, _loc4_, _loc5_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 3)))), 10, (-1894986606));
		_loc5_ = com_gsolo_encryption_MD5_md5_ii(_loc5_, _loc6_, _loc3_, _loc4_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 10)))), 15, (-1051523));
		_loc4_ = com_gsolo_encryption_MD5_md5_ii(_loc4_, _loc5_, _loc6_, _loc3_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 1)))), 21, (-2054922799));
		_loc3_ = com_gsolo_encryption_MD5_md5_ii(_loc3_, _loc4_, _loc5_, _loc6_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 8)))), 6, 1873313359);
		_loc6_ = com_gsolo_encryption_MD5_md5_ii(_loc6_, _loc3_, _loc4_, _loc5_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 15)))), 10, (-30611744));
		_loc5_ = com_gsolo_encryption_MD5_md5_ii(_loc5_, _loc6_, _loc3_, _loc4_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 6)))), 15, (-1560198380));
		_loc4_ = com_gsolo_encryption_MD5_md5_ii(_loc4_, _loc5_, _loc6_, _loc3_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 13)))), 21, 1309151649);
		_loc3_ = com_gsolo_encryption_MD5_md5_ii(_loc3_, _loc4_, _loc5_, _loc6_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 4)))), 6, (-145523070));
		_loc6_ = com_gsolo_encryption_MD5_md5_ii(_loc6_, _loc3_, _loc4_, _loc5_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 11)))), 10, (-1120210379));
		_loc5_ = com_gsolo_encryption_MD5_md5_ii(_loc5_, _loc6_, _loc3_, _loc4_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 2)))), 15, 718787259);
		_loc4_ = com_gsolo_encryption_MD5_md5_ii(_loc4_, _loc5_, _loc6_, _loc3_, any_to_num(List_get(param1, AS3_INT((_loc7_ + 9)))), 21, (-343485551));
		_loc3_ = com_gsolo_encryption_MD5_safe_add(_loc3_, _loc8_);
		_loc4_ = com_gsolo_encryption_MD5_safe_add(_loc4_, _loc9_);
		_loc5_ = com_gsolo_encryption_MD5_safe_add(_loc5_, _loc10_);
		_loc6_ = com_gsolo_encryption_MD5_safe_add(_loc6_, _loc11_);
		_loc7_ += 16;
	}
	return LIST(any_num(_loc3_), any_num(_loc4_), any_num(_loc5_), any_num(_loc6_));
	return NULL;
}

const char *com_gsolo_encryption_MD5_str2rstr_utf16le(const char *param1)
{
	const char *_loc2_ = NULL;
	Number _loc3_ = NAN;
	As3StrOwn _loc2__own = {0};
	_loc2_ = "";
	_loc3_ = 0;
	while (_loc3_ < as3_strlen(AS3_NN(const char *, param1))) {
		_loc2_ = AS3_CAT_OWN(&_loc2__own, _loc2_, AS3_CAT(as3_fromCharCode((AS3_INT(as3_str_charCodeAt(AS3_NN(const char *, param1), _loc3_)) & 0xFF)), as3_fromCharCode(((int32_t)(AS3_SHR(AS3_INT(as3_str_charCodeAt(AS3_NN(const char *, param1), _loc3_)), 8)) & 0xFF))));
		_loc3_++;
	}
	return _loc2_;
	return NULL;
}

const char *com_gsolo_encryption_MD5_hex_hmac_md5(const char *param1, const char *param2)
{
	const char *_t1;
	return com_gsolo_encryption_MD5_rstr2hex((_t1 = com_gsolo_encryption_MD5_str2rstr_utf8(param1), com_gsolo_encryption_MD5_rstr_hmac_md5(_t1, com_gsolo_encryption_MD5_str2rstr_utf8(param2))));
	return NULL;
}

const char *com_gsolo_encryption_MD5_binl2rstr(As3List *param1)
{
	const char *_loc2_ = NULL;
	Number _loc3_ = NAN;
	As3StrOwn _loc2__own = {0};
	_loc2_ = "";
	_loc3_ = 0;
	while (_loc3_ < ((Number)(AS3_NN(As3List *, param1)->length) * 32)) {
		_loc2_ = AS3_CAT_OWN(&_loc2__own, _loc2_, as3_fromCharCode(((int32_t)(AS3_SHR(AS3_INT(any_to_num(List_get(param1, AS3_SAR(AS3_INT(_loc3_), 5)))), AS3_INT(as3_mod(_loc3_, 32)))) & 0xFF)));
		_loc3_ += 8;
	}
	return _loc2_;
	return NULL;
}

Number com_gsolo_encryption_MD5_md5_ff(Number param1, Number param2, Number param3, Number param4, Number param5, Number param6, Number param7)
{
	return com_gsolo_encryption_MD5_md5_cmn(((AS3_INT(param2) & AS3_INT(param3)) | ((~(AS3_INT(param2))) & AS3_INT(param4))), param1, param2, param5, param6, param7);
	return NAN;
}

Number com_gsolo_encryption_MD5_md5_ii(Number param1, Number param2, Number param3, Number param4, Number param5, Number param6, Number param7)
{
	return com_gsolo_encryption_MD5_md5_cmn((AS3_INT(param3) ^ ((AS3_INT(param2) | (~(AS3_INT(param4)))))), param1, param2, param5, param6, param7);
	return NAN;
}

As3List *com_gsolo_encryption_MD5_rstr2binl(const char *param1)
{
	Number _loc2_ = NAN;
	As3List *_loc3_ = NULL;
	As3List *_t1;
	int32_t _t2;
	int32_t _t3;
	_loc2_ = 0;
	_loc3_ = List_newLength(AS3_SAR(as3_strlen(AS3_NN(const char *, param1)), 2));
	_loc2_ = 0;
	while (_loc2_ < AS3_NN(As3List *, _loc3_)->length) {
		List_set(_loc3_, AS3_INT(_loc2_), any_num(0));
		_loc2_++;
	}
	_loc2_ = 0;
	while (_loc2_ < ((Number)(as3_strlen(AS3_NN(const char *, param1))) * 8)) {
		_t1 = _loc3_, _t2 = AS3_SAR(AS3_INT(_loc2_), 5), _t3 = (AS3_INT(any_to_num(List_get(_loc3_, AS3_SAR(AS3_INT(_loc2_), 5)))) | ((int32_t)((uint32_t)((AS3_INT(as3_str_charCodeAt(AS3_NN(const char *, param1), ((Number)_loc2_ / 8))) & 0xFF)) << (AS3_INT(as3_mod(_loc2_, 32)) & 31)))), List_set(_t1, _t2, any_num(_t3));
		_loc2_ += 8;
	}
	return _loc3_;
	return NULL;
}

bool com_gsolo_encryption_MD5_md5_vm_test(void)
{
	return as3_streq(com_gsolo_encryption_MD5_hex_md5("abc"), "900150983cd24fb0d6963f7d28e17f72");
	return false;
}

const char *com_gsolo_encryption_MD5_b64_md5(const char *param1)
{
	return com_gsolo_encryption_MD5_rstr2b64(com_gsolo_encryption_MD5_rstr_md5(com_gsolo_encryption_MD5_str2rstr_utf8(param1)));
	return NULL;
}

const char *com_gsolo_encryption_MD5_any_hmac_md5(const char *param1, const char *param2, const char *param3)
{
	const char *_t1;
	const char *_t2;
	return (_t2 = (_t1 = com_gsolo_encryption_MD5_str2rstr_utf8(param1), com_gsolo_encryption_MD5_rstr_hmac_md5(_t1, com_gsolo_encryption_MD5_str2rstr_utf8(param2))), com_gsolo_encryption_MD5_rstr2any(_t2, param3));
	return NULL;
}

const char *com_gsolo_encryption_MD5_hex_md5(const char *param1)
{
	return com_gsolo_encryption_MD5_rstr2hex(com_gsolo_encryption_MD5_rstr_md5(com_gsolo_encryption_MD5_str2rstr_utf8(param1)));
	return NULL;
}

Number com_gsolo_encryption_MD5_bit_rol(Number param1, Number param2)
{
	return (((int32_t)((uint32_t)(AS3_INT(param1)) << (AS3_INT(param2) & 31))) | (int32_t)(AS3_SHR(AS3_INT(param1), AS3_INT((32 - param2)))));
	return NAN;
}

const char *com_gsolo_encryption_MD5_b64_hmac_md5(const char *param1, const char *param2)
{
	const char *_t1;
	return com_gsolo_encryption_MD5_rstr2b64((_t1 = com_gsolo_encryption_MD5_str2rstr_utf8(param1), com_gsolo_encryption_MD5_rstr_hmac_md5(_t1, com_gsolo_encryption_MD5_str2rstr_utf8(param2))));
	return NULL;
}

Number com_gsolo_encryption_MD5_md5_hh(Number param1, Number param2, Number param3, Number param4, Number param5, Number param6, Number param7)
{
	return com_gsolo_encryption_MD5_md5_cmn(((AS3_INT(param2) ^ AS3_INT(param3)) ^ AS3_INT(param4)), param1, param2, param5, param6, param7);
	return NAN;
}

const char *com_gsolo_encryption_MD5_rstr2hex(const char *param1)
{
	Number _loc4_ = NAN;
	const char *_loc2_ = NULL;
	const char *_loc3_ = NULL;
	Number _loc5_ = NAN;
	As3StrOwn _loc3__own = {0};
	_loc4_ = NAN;
	_loc2_ = ((com_gsolo_encryption_MD5_hexcase != 0) ? "0123456789ABCDEF" : "0123456789abcdef");
	_loc3_ = "";
	_loc5_ = 0;
	while (_loc5_ < as3_strlen(AS3_NN(const char *, param1))) {
		_loc4_ = as3_str_charCodeAt(AS3_NN(const char *, param1), _loc5_);
		_loc3_ = AS3_CAT_OWN(&_loc3__own, _loc3_, AS3_CAT(as3_str_charAt(AS3_NN(const char *, _loc2_), ((int32_t)(AS3_SHR(AS3_INT(_loc4_), 4)) & 0x0F)), as3_str_charAt(AS3_NN(const char *, _loc2_), (AS3_INT(_loc4_) & 0x0F))));
		_loc5_++;
	}
	return _loc3_;
	return NULL;
}

const char *com_gsolo_encryption_MD5_any_md5(const char *param1, const char *param2)
{
	const char *_t1;
	return (_t1 = com_gsolo_encryption_MD5_rstr_md5(com_gsolo_encryption_MD5_str2rstr_utf8(param1)), com_gsolo_encryption_MD5_rstr2any(_t1, param2));
	return NULL;
}

const char *com_gsolo_encryption_MD5_rstr2b64(const char *param1)
{
	Number _loc6_ = NAN;
	Number _loc7_ = NAN;
	const char *_loc2_ = NULL;
	const char *_loc3_ = NULL;
	Number _loc4_ = NAN;
	Number _loc5_ = NAN;
	int32_t _t1;
	int32_t _t2;
	As3StrOwn _loc3__own = {0};
	_loc6_ = NAN;
	_loc7_ = NAN;
	_loc2_ = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
	_loc3_ = "";
	_loc4_ = as3_strlen(AS3_NN(const char *, param1));
	_loc5_ = 0;
	while (_loc5_ < _loc4_) {
		_loc6_ = (_t2 = (_t1 = ((int32_t)((uint32_t)(AS3_INT(as3_str_charCodeAt(AS3_NN(const char *, param1), _loc5_))) << (16 & 31))), (_t1 | ((((_loc5_ + 1) < _loc4_) ? ((int32_t)((uint32_t)(AS3_INT(as3_str_charCodeAt(AS3_NN(const char *, param1), (_loc5_ + 1)))) << (8 & 31))) : 0)))), (_t2 | AS3_INT(((((_loc5_ + 2) < _loc4_) ? as3_str_charCodeAt(AS3_NN(const char *, param1), (_loc5_ + 2)) : 0)))));
		_loc7_ = 0;
		while (_loc7_ < 4) {
			if (((_loc5_ * 8) + (_loc7_ * 6)) > ((Number)(as3_strlen(AS3_NN(const char *, param1))) * 8)) {
				_loc3_ = AS3_CAT_OWN(&_loc3__own, _loc3_, com_gsolo_encryption_MD5_b64pad);
			} else {
				_loc3_ = AS3_CAT_OWN(&_loc3__own, _loc3_, as3_str_charAt(AS3_NN(const char *, _loc2_), ((int32_t)(AS3_SHR(AS3_INT(_loc6_), AS3_INT((6 * ((3 - _loc7_)))))) & 0x3F)));
			}
			_loc7_++;
		}
		_loc5_ += 3;
	}
	return _loc3_;
	return NULL;
}

Number com_gsolo_encryption_MD5_safe_add(Number param1, Number param2)
{
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	_loc3_ = (Number)(((int64_t)((AS3_INT(param1) & 0xFFFF)) + ((AS3_INT(param2) & 0xFFFF))));
	_loc4_ = (Number)(((int64_t)((int64_t)(AS3_SAR(AS3_INT(param1), 16)) + (AS3_SAR(AS3_INT(param2), 16))) + (AS3_SAR(AS3_INT(_loc3_), 16))));
	return (((int32_t)((uint32_t)(AS3_INT(_loc4_)) << (16 & 31))) | (AS3_INT(_loc3_) & 0xFFFF));
	return NAN;
}

const char *com_gsolo_encryption_MD5_str2rstr_utf8(const char *param1)
{
	Number _loc4_ = NAN;
	Number _loc5_ = NAN;
	const char *_loc2_ = NULL;
	Number _loc3_ = NAN;
	As3StrOwn _loc2__own = {0};
	_loc4_ = NAN;
	_loc5_ = NAN;
	_loc2_ = "";
	_loc3_ = (-1);
	while (++_loc3_ < as3_strlen(AS3_NN(const char *, param1))) {
		_loc4_ = as3_str_charCodeAt(AS3_NN(const char *, param1), _loc3_);
		_loc5_ = (((_loc3_ + 1) < as3_strlen(AS3_NN(const char *, param1))) ? as3_str_charCodeAt(AS3_NN(const char *, param1), (_loc3_ + 1)) : 0);
		if ((((55296 <= _loc4_) && (_loc4_ <= 56319)) && (56320 <= _loc5_)) && (_loc5_ <= 57343)) {
			_loc4_ = (Number)(((int64_t)((int64_t)65536 + (((int32_t)((uint32_t)((AS3_INT(_loc4_) & 0x03FF)) << (10 & 31))))) + ((AS3_INT(_loc5_) & 0x03FF))));
			_loc3_++;
		}
		if (_loc4_ <= 127) {
			_loc2_ = AS3_CAT_OWN(&_loc2__own, _loc2_, as3_fromCharCode(AS3_INT(_loc4_)));
		} else if (_loc4_ <= 2047) {
			_loc2_ = AS3_CAT_OWN(&_loc2__own, _loc2_, AS3_CAT(as3_fromCharCode((0xC0 | ((int32_t)(AS3_SHR(AS3_INT(_loc4_), 6)) & 0x1F))), as3_fromCharCode((0x80 | (AS3_INT(_loc4_) & 0x3F)))));
		} else if (_loc4_ <= 65535) {
			_loc2_ = AS3_CAT_OWN(&_loc2__own, _loc2_, AS3_CAT(as3_fromCharCode((0xE0 | ((int32_t)(AS3_SHR(AS3_INT(_loc4_), 12)) & 0x0F))), as3_fromCharCode((0x80 | ((int32_t)(AS3_SHR(AS3_INT(_loc4_), 6)) & 0x3F))), as3_fromCharCode((0x80 | (AS3_INT(_loc4_) & 0x3F)))));
		} else if (_loc4_ <= 2097151) {
			_loc2_ = AS3_CAT_OWN(&_loc2__own, _loc2_, AS3_CAT(as3_fromCharCode((0xF0 | ((int32_t)(AS3_SHR(AS3_INT(_loc4_), 18)) & 7))), as3_fromCharCode((0x80 | ((int32_t)(AS3_SHR(AS3_INT(_loc4_), 12)) & 0x3F))), as3_fromCharCode((0x80 | ((int32_t)(AS3_SHR(AS3_INT(_loc4_), 6)) & 0x3F))), as3_fromCharCode((0x80 | (AS3_INT(_loc4_) & 0x3F)))));
		}
	}
	return _loc2_;
	return NULL;
}

const char *com_gsolo_encryption_MD5_rstr_hmac_md5(const char *param1, const char *param2)
{
	As3List *_loc3_ = NULL;
	As3List *_loc4_ = NULL;
	As3List *_loc5_ = NULL;
	Number _loc6_ = NAN;
	As3List *_loc7_ = NULL;
	As3List *_t1;
	As3List *_t2;
	_loc3_ = com_gsolo_encryption_MD5_rstr2binl(param1);
	if ((int64_t)(AS3_NN(As3List *, _loc3_)->length) > (int64_t)16) {
		_loc3_ = com_gsolo_encryption_MD5_binl_md5(_loc3_, ((Number)(as3_strlen(AS3_NN(const char *, param1))) * 8));
	}
	_loc4_ = List_newLength(16);
	_loc5_ = List_newLength(16);
	_loc6_ = 0;
	while (_loc6_ < 16) {
		List_set(_loc4_, AS3_INT(_loc6_), any_num((AS3_INT(any_to_num(List_get(_loc3_, AS3_INT(_loc6_)))) ^ 0x36363636)));
		List_set(_loc5_, AS3_INT(_loc6_), any_num((AS3_INT(any_to_num(List_get(_loc3_, AS3_INT(_loc6_)))) ^ 0x5C5C5C5C)));
		_loc6_++;
	}
	_loc7_ = (_t1 = List_concat(AS3_NN(As3List *, _loc4_), any_obj(com_gsolo_encryption_MD5_rstr2binl(param2))), com_gsolo_encryption_MD5_binl_md5(_t1, (512 + ((Number)(as3_strlen(AS3_NN(const char *, param2))) * 8))));
	return com_gsolo_encryption_MD5_binl2rstr((_t2 = List_concat(AS3_NN(As3List *, _loc5_), any_obj(_loc7_)), com_gsolo_encryption_MD5_binl_md5(_t2, (Number)(((int64_t)512 + 128)))));
	return NULL;
}

const char *com_gsolo_encryption_MD5_str2rstr_utf16be(const char *param1)
{
	const char *_loc2_ = NULL;
	Number _loc3_ = NAN;
	As3StrOwn _loc2__own = {0};
	_loc2_ = "";
	_loc3_ = 0;
	while (_loc3_ < as3_strlen(AS3_NN(const char *, param1))) {
		_loc2_ = AS3_CAT_OWN(&_loc2__own, _loc2_, AS3_CAT(as3_fromCharCode(((int32_t)(AS3_SHR(AS3_INT(as3_str_charCodeAt(AS3_NN(const char *, param1), _loc3_)), 8)) & 0xFF)), as3_fromCharCode((AS3_INT(as3_str_charCodeAt(AS3_NN(const char *, param1), _loc3_)) & 0xFF))));
		_loc3_++;
	}
	return _loc2_;
	return NULL;
}

const char *com_gsolo_encryption_MD5_rstr2any(const char *param1, const char *param2)
{
	Number _loc5_ = NAN;
	Number _loc6_ = NAN;
	Number _loc7_ = NAN;
	As3List *_loc8_ = NULL;
	Number _loc3_ = NAN;
	As3List *_loc4_ = NULL;
	As3List *_loc9_ = NULL;
	const char *_loc10_ = NULL;
	As3List *_t1;
	Number _t2;
	int32_t _t3;
	int32_t _t4;
	As3StrOwn _loc10__own = {0};
	_loc5_ = NAN;
	_loc6_ = NAN;
	_loc7_ = NAN;
	_loc8_ = NULL;
	_loc3_ = as3_strlen(AS3_NN(const char *, param2));
	_loc4_ = List_new();
	_loc9_ = List_newLength(((Number)(as3_strlen(AS3_NN(const char *, param1))) / 2));
	_loc5_ = 0;
	while (_loc5_ < AS3_NN(As3List *, _loc9_)->length) {
		_t1 = _loc9_, _t2 = _loc5_, _t4 = (_t3 = ((int32_t)((uint32_t)(AS3_INT(as3_str_charCodeAt(AS3_NN(const char *, param1), (_loc5_ * 2)))) << (8 & 31))), (_t3 | AS3_INT(as3_str_charCodeAt(AS3_NN(const char *, param1), ((_loc5_ * 2) + 1))))), List_set(_t1, AS3_INT(_t2), any_num(_t4));
		_loc5_++;
	}
	while ((int64_t)(AS3_NN(As3List *, _loc9_)->length) > (int64_t)0) {
		_loc8_ = List_new();
		_loc7_ = 0;
		_loc5_ = 0;
		while (_loc5_ < AS3_NN(As3List *, _loc9_)->length) {
			_loc7_ = any_to_num(any_add(any_num((((int32_t)((uint32_t)(AS3_INT(_loc7_)) << (16 & 31))))), List_get(_loc9_, AS3_INT(_loc5_))));
			_loc6_ = as3_floor(((Number)_loc7_ / _loc3_));
			_loc7_ -= (_loc6_ * _loc3_);
			if (((int64_t)(AS3_NN(As3List *, _loc8_)->length) > (int64_t)0) || (_loc6_ > 0)) {
				List_set(_loc8_, (int32_t)(AS3_NN(As3List *, _loc8_)->length), any_num(_loc6_));
			}
			_loc5_++;
		}
		List_set(_loc4_, (int32_t)(AS3_NN(As3List *, _loc4_)->length), any_num(_loc7_));
		_loc9_ = _loc8_;
	}
	_loc10_ = "";
	_loc5_ = (Number)(((int64_t)(AS3_NN(As3List *, _loc4_)->length) - 1));
	while (_loc5_ >= 0) {
		_loc10_ = AS3_CAT_OWN(&_loc10__own, _loc10_, as3_str_charAt(AS3_NN(const char *, param2), any_to_num(List_get(_loc4_, AS3_INT(_loc5_)))));
		_loc5_--;
	}
	return _loc10_;
	return NULL;
}

const char *com_gsolo_encryption_MD5_rstr_md5(const char *param1)
{
	As3List *_t1;
	return com_gsolo_encryption_MD5_binl2rstr((_t1 = com_gsolo_encryption_MD5_rstr2binl(param1), com_gsolo_encryption_MD5_binl_md5(_t1, ((Number)(as3_strlen(AS3_NN(const char *, param1))) * 8))));
	return NULL;
}

const char *com_gsolo_encryption_MD5_encrypt(com_gsolo_encryption_MD5 *self, const char *param1)
{
	AS3_SELF(self);
	return com_gsolo_encryption_MD5_hex_md5(param1);
	return NULL;
}

void com_gsolo_encryption_MD5_static_init(void)
{
}
