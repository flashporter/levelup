/* com/newgrounds/NewgroundsAPIError.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */

As3List *NewgroundsAPIError_aliases;
As3List *NewgroundsAPIError_always_caps;
Any NewgroundsAPIError_error_codes = {.tag = ANY_T_NULL};
Any NewgroundsAPIError_error_names = {.tag = ANY_T_NULL};

static const As3GcRef NewgroundsAPIError_gcRefs[] = {
	{(uint16_t)offsetof(NewgroundsAPIError, alias), 0},
	{(uint16_t)offsetof(NewgroundsAPIError, message), 0},
	{(uint16_t)offsetof(NewgroundsAPIError, name), 0},
};
const As3Class NewgroundsAPIError_class = {
	"NewgroundsAPIError", NULL, NULL,
	.gcRefs = NewgroundsAPIError_gcRefs,
	.gcRefCount = 3,
};

NewgroundsAPIError *NewgroundsAPIError_new(Any param1, const char *param2)
{
	if (!NewgroundsAPIError_inited)
		NewgroundsAPIError_static_init();
	NewgroundsAPIError *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &NewgroundsAPIError_class;
	self->code = 0;
	NewgroundsAPIError_ctor(self, param1, param2);
	return self;
}

void NewgroundsAPIError_ctor(NewgroundsAPIError *self, Any param1, const char *param2)
{
	/* super() */ (void)0;
	if (any_is_str(param1)) {
		param1 = dyn_index_in(&NewgroundsAPIError_class, NewgroundsAPIError_error_codes, param1);
	} else if (!(any_is_uint(param1))) {
		param1 = any_num(0);
	}
	As3_traceOn ? as3_trace(any_to_str(param1)) : (void)0;
	self->code = any_to_num(param1);
	AS3_STORE_FIELD(const char *, self, self->message, param2);
	AS3_STORE_FIELD(const char *, self, self->name, any_coerce_str(dyn_index_in(&NewgroundsAPIError_class, NewgroundsAPIError_error_names, param1)));
	As3_traceOn ? as3_trace(self->name) : (void)0;
	AS3_STORE_FIELD(const char *, self, self->alias, any_coerce_str(dyn_index_in(&NewgroundsAPIError_class, any_obj(NewgroundsAPIError_aliases), param1)));
}

As3List *NewgroundsAPIError_init_names(void)
{
	As3List *_loc3_ = NULL;
	uint32_t _loc4_ = 0;
	const char *_loc5_ = NULL;
	As3List *_loc1_ = NULL;
	uint32_t _loc2_ = 0;
	As3List *_t1;
	uint32_t _t2;
	Any _t3;
	uint32_t _i4;
	As3List *_l4;
	As3List *_t5;
	uint32_t _t6;
	Any _t7;
	As3List *_t8;
	uint32_t _t9;
	const char *_t10;
	_loc3_ = NULL;
	_loc4_ = 0;
	_loc5_ = NULL;
	_loc1_ = List_new();
	_loc2_ = 0;
	while (_loc2_ < AS3_NN(As3List *, NewgroundsAPIError_aliases)->length) {
		_loc3_ = ((As3List *)any_to_obj(dyn_callv_site(&_dx2, &NewgroundsAPIError_class, dyn_callv_site(&_dx1, &NewgroundsAPIError_class, List_get(NewgroundsAPIError_aliases, (int32_t)(_loc2_)), "toLowerCase", 0, NULL), "split", 1, (Any[]){any_str("_")})));
		_loc4_ = 0;
		while (_loc4_ < AS3_NN(As3List *, _loc3_)->length) {
			_t1 = _loc3_, _t2 = _loc4_, _t3 = any_add(dyn_callv_site(&_dx4, &NewgroundsAPIError_class, dyn_callv_site(&_dx3, &NewgroundsAPIError_class, List_get(_loc3_, (int32_t)(_loc4_)), "substr", 2, (Any[]){any_num(0), any_num(1)}), "toUpperCase", 0, NULL), dyn_callv_site(&_dx5, &NewgroundsAPIError_class, List_get(_loc3_, (int32_t)(_loc4_)), "substr", 2, (Any[]){any_num(1), dyn_get_site(&_dx6, &NewgroundsAPIError_class, List_get(_loc3_, (int32_t)(_loc4_)), "length")})), List_set(_t1, (int32_t)(_t2), _t3);
			for (_l4 = NewgroundsAPIError_always_caps, _i4 = 0; _l4 != NULL && _i4 < _l4->length; _i4++) {
				if (!list_has_item(_l4, _i4))
					continue;
				_loc5_ = any_coerce_str(List_get(_l4, _i4));
				if (as3_streq(any_to_str(dyn_callv_site(&_dx7, &NewgroundsAPIError_class, List_get(_loc3_, (int32_t)(_loc4_)), "toUpperCase", 0, NULL)), _loc5_)) {
					_t5 = _loc3_, _t6 = _loc4_, _t7 = dyn_callv_site(&_dx8, &NewgroundsAPIError_class, List_get(_loc3_, (int32_t)(_loc4_)), "toUpperCase", 0, NULL), List_set(_t5, (int32_t)(_t6), _t7);
				}
			}
			_loc4_++;
		}
		_t8 = _loc1_, _t9 = _loc2_, _t10 = List_join(AS3_NN(As3List *, _loc3_), " "), List_set(_t8, (int32_t)(_t9), any_str(_t10));
		_loc2_++;
	}
	return _loc1_;
	return NULL;
}

As3Dict *NewgroundsAPIError_init_codes(void)
{
	As3Dict *_loc1_ = NULL;
	uint32_t _loc2_ = 0;
	_loc1_ = Dict_new();
	_loc2_ = 0;
	while (_loc2_ < AS3_NN(As3List *, NewgroundsAPIError_aliases)->length) {
		Dict_set(_loc1_, List_get(NewgroundsAPIError_aliases, (int32_t)(_loc2_)), any_num(_loc2_));
		_loc2_++;
	}
	return _loc1_;
	return NULL;
}

bool NewgroundsAPIError_isError(NewgroundsAPIError *self)
{
	AS3_SELF(self);
	return true;
	return false;
}

bool NewgroundsAPIError_inited;
void NewgroundsAPIError_static_init(void)
{
	if (NewgroundsAPIError_inited)
		return;
	NewgroundsAPIError_inited = true;
	NewgroundsAPIError_aliases = LIST(any_str("UNKNOWN_ERROR"), any_str("INVALID_API_ID"), any_str("MISSING_PARAM"), any_str("INVALID_STAT_ID"), any_str("INVALID_COMMAND_ID"), any_str("FLASH_ADS_NOT_APPROVED"), any_str("PERMISSION_DENIED"), any_str("IDENTIFICATION_REQUIRED"), any_str("INVALID_EMAIL_ADDRESS"), any_str("BANNED_USER"), any_str("SESSION_EXPIRED"), any_str("INVALID_SCORE"), any_str("INVALID_MEDAL"), any_str("INVALID_FOLDER"), any_str("FILE_NOT_FOUND"), any_str("SITE_ID_REQUIRED"), any_str("UPLOAD_IN_PROGRESS"), any_str("USER_CANCELLED"), any_str("CONFIRM_REQUEST"), any_str("CONNECTION_FAILED"));
	NewgroundsAPIError_always_caps = LIST(any_str("API"), any_str("URL"), any_str("ID"));
	NewgroundsAPIError_error_codes = any_obj(NewgroundsAPIError_init_codes());
	NewgroundsAPIError_error_names = any_obj(NewgroundsAPIError_init_names());
}
