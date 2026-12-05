/* com/newgrounds/NewgroundsAPISaveGroup.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

uint32_t NewgroundsAPISaveGroup_TYPE_SYSTEM = 0;
uint32_t NewgroundsAPISaveGroup_TYPE_PRIVATE = 1;
uint32_t NewgroundsAPISaveGroup_TYPE_PUBLIC = 2;
uint32_t NewgroundsAPISaveGroup_TYPE_MODERATED = 3;

const As3Class NewgroundsAPISaveGroup_class = {
	"NewgroundsAPISaveGroup", NULL, NULL,
};

NewgroundsAPISaveGroup *NewgroundsAPISaveGroup_new(uint32_t param1, const char *param2, uint32_t param3)
{
	NewgroundsAPISaveGroup *self = as3_alloc_obj(sizeof *self);
	self->klass = &NewgroundsAPISaveGroup_class;
	NewgroundsAPISaveGroup_ctor(self, param1, param2, param3);
	return self;
}

void NewgroundsAPISaveGroup_ctor(NewgroundsAPISaveGroup *self, uint32_t param1, const char *param2, uint32_t param3)
{
	/* super() */ (void)0;
	AS3_STORE_WB(const char *, self->_name, param2);
	self->_id = param1;
	self->_type = param3;
	AS3_STORE_WB(As3List *, self->_ratings, List_new());
	AS3_STORE_WB(As3List *, self->_keys, List_new());
	AS3_STORE_WB(As3List *, self->_files, List_new());
}

NewgroundsAPISaveGroup *NewgroundsAPISaveGroup_createFromObject(Any param1)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
	static As3DynSite _ds4;
	static As3DynSite _ds5;
	static As3DynSite _ds6;
	static As3DynSite _ds7;
	static As3DynSite _ds8;
	static As3DynSite _ds9;
	static As3DynSite _ds10;
	static As3DynSite _ds11;
	static As3DynSite _ds12;
	static As3DynSite _ds13;
	static As3DynSite _ds14;
	static As3DynSite _ds15;
	static As3DynSite _ds16;
	static As3DynSite _ds17;
	Any _loc4_ = ANY_NULL;
	Any _loc5_ = ANY_NULL;
	NewgroundsAPISaveGroup *_loc2_ = NULL;
	uint32_t _loc3_ = 0;
	_loc4_ = any_obj(NULL);
	_loc5_ = any_obj(NULL);
	_loc2_ = NewgroundsAPISaveGroup_new(AS3_UINT(any_to_num(dyn_get_site(&_ds1, &NewgroundsAPISaveGroup_class, param1, "group_id"))), any_coerce_str(dyn_get_site(&_ds2, &NewgroundsAPISaveGroup_class, param1, "group_name")), AS3_UINT(any_to_num(dyn_get_site(&_ds3, &NewgroundsAPISaveGroup_class, param1, "group_type"))));
	_loc3_ = 0;
	while (_loc3_ < any_to_num(dyn_get_site(&_ds4, &NewgroundsAPISaveGroup_class, dyn_get_site(&_ds5, &NewgroundsAPISaveGroup_class, param1, "keys"), "length"))) {
		_loc4_ = dyn_index_in(&NewgroundsAPISaveGroup_class, dyn_get_site(&_ds6, &NewgroundsAPISaveGroup_class, param1, "keys"), any_num(_loc3_));
		NewgroundsAPISaveGroup_addKey((NewgroundsAPISaveGroup *)_loc2_, NewgroundsAPIKey_new(AS3_UINT(any_to_num(dyn_get_site(&_ds7, &NewgroundsAPISaveGroup_class, _loc4_, "id"))), any_coerce_str(dyn_get_site(&_ds8, &NewgroundsAPISaveGroup_class, _loc4_, "name")), AS3_UINT(any_to_num(dyn_get_site(&_ds9, &NewgroundsAPISaveGroup_class, _loc4_, "type")))));
		_loc3_++;
	}
	_loc3_ = 0;
	while (_loc3_ < any_to_num(dyn_get_site(&_ds10, &NewgroundsAPISaveGroup_class, dyn_get_site(&_ds11, &NewgroundsAPISaveGroup_class, param1, "ratings"), "length"))) {
		_loc5_ = dyn_index_in(&NewgroundsAPISaveGroup_class, dyn_get_site(&_ds12, &NewgroundsAPISaveGroup_class, param1, "ratings"), any_num(_loc3_));
		NewgroundsAPISaveGroup_addRating((NewgroundsAPISaveGroup *)_loc2_, NewgroundsAPIRating_new(AS3_UINT(any_to_num(dyn_get_site(&_ds13, &NewgroundsAPISaveGroup_class, _loc5_, "id"))), any_coerce_str(dyn_get_site(&_ds14, &NewgroundsAPISaveGroup_class, _loc5_, "name")), dyn_bool_site(&_ds15, &NewgroundsAPISaveGroup_class, _loc5_, "float"), any_to_num(dyn_get_site(&_ds16, &NewgroundsAPISaveGroup_class, _loc5_, "min")), any_to_num(dyn_get_site(&_ds17, &NewgroundsAPISaveGroup_class, _loc5_, "max"))));
		_loc3_++;
	}
	return _loc2_;
	return NULL;
}

const char *NewgroundsAPISaveGroup_toString(NewgroundsAPISaveGroup *self)
{
	AS3_SELF(self);
	return AS3_CAT("SaveGroup { name: ", self->_name, ", id: ", as3_num_str(self->_id), ", keys: ", List_toString(self->_keys), "}");
	return NULL;
}

NewgroundsAPIRating *NewgroundsAPISaveGroup_getRatingById(NewgroundsAPISaveGroup *self, uint32_t param1)
{
	static As3DynSite _ds1;
	uint32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc2_ = 0;
	while (_loc2_ < AS3_NN(As3List *, self->_ratings)->length) {
		if (any_eq(dyn_get_site(&_ds1, &NewgroundsAPISaveGroup_class, List_get(self->_ratings, (int32_t)(_loc2_)), "id"), any_num(param1))) {
			return ((NewgroundsAPIRating *)List_getObj(self->_ratings, (int32_t)(_loc2_)));
		}
		_loc2_++;
	}
	return NULL;
	return NULL;
}

NewgroundsAPIKey *NewgroundsAPISaveGroup_getKeyByName(NewgroundsAPISaveGroup *self, const char *param1)
{
	static As3DynSite _ds1;
	uint32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc2_ = 0;
	while (_loc2_ < AS3_NN(As3List *, self->_keys)->length) {
		if (as3_streq(any_to_str(dyn_get_site(&_ds1, &NewgroundsAPISaveGroup_class, List_get(self->_keys, (int32_t)(_loc2_)), "name")), param1)) {
			return ((NewgroundsAPIKey *)List_getObj(self->_keys, (int32_t)(_loc2_)));
		}
		_loc2_++;
	}
	return NULL;
	return NULL;
}

const char *NewgroundsAPISaveGroup_get_name(NewgroundsAPISaveGroup *self)
{
	AS3_SELF(self);
	return self->_name;
	return NULL;
}

NewgroundsAPIKey *NewgroundsAPISaveGroup_getKeyById(NewgroundsAPISaveGroup *self, uint32_t param1)
{
	static As3DynSite _ds1;
	uint32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc2_ = 0;
	while (_loc2_ < AS3_NN(As3List *, self->_keys)->length) {
		if (any_eq(dyn_get_site(&_ds1, &NewgroundsAPISaveGroup_class, List_get(self->_keys, (int32_t)(_loc2_)), "id"), any_num(param1))) {
			return ((NewgroundsAPIKey *)List_getObj(self->_keys, (int32_t)(_loc2_)));
		}
		_loc2_++;
	}
	return NULL;
	return NULL;
}

void NewgroundsAPISaveGroup_addRating(NewgroundsAPISaveGroup *self, NewgroundsAPIRating *param1)
{
	AS3_SELF(self);
	List_push(AS3_NN(As3List *, self->_ratings), any_obj(param1));
}

uint32_t NewgroundsAPISaveGroup_get_id(NewgroundsAPISaveGroup *self)
{
	AS3_SELF(self);
	return self->_id;
	return 0;
}

NewgroundsAPISaveGroupQuery *NewgroundsAPISaveGroup_createQuery(NewgroundsAPISaveGroup *self)
{
	AS3_SELF(self);
	return NewgroundsAPISaveGroupQuery_new(self);
	return NULL;
}

As3List *NewgroundsAPISaveGroup_get_keys(NewgroundsAPISaveGroup *self)
{
	AS3_SELF(self);
	return List_slice(AS3_NN(As3List *, self->_keys), 0, 0x7fffffff);
	return NULL;
}

NewgroundsAPIRating *NewgroundsAPISaveGroup_getRatingByName(NewgroundsAPISaveGroup *self, const char *param1)
{
	static As3DynSite _ds1;
	uint32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc2_ = 0;
	while (_loc2_ < AS3_NN(As3List *, self->_ratings)->length) {
		if (as3_streq(any_to_str(dyn_get_site(&_ds1, &NewgroundsAPISaveGroup_class, List_get(self->_ratings, (int32_t)(_loc2_)), "name")), param1)) {
			return ((NewgroundsAPIRating *)List_getObj(self->_ratings, (int32_t)(_loc2_)));
		}
		_loc2_++;
	}
	return NULL;
	return NULL;
}

As3List *NewgroundsAPISaveGroup_get_ratings(NewgroundsAPISaveGroup *self)
{
	AS3_SELF(self);
	return List_slice(AS3_NN(As3List *, self->_ratings), 0, 0x7fffffff);
	return NULL;
}

uint32_t NewgroundsAPISaveGroup_get_type(NewgroundsAPISaveGroup *self)
{
	AS3_SELF(self);
	return self->_type;
	return 0;
}

void NewgroundsAPISaveGroup_addKey(NewgroundsAPISaveGroup *self, NewgroundsAPIKey *param1)
{
	AS3_SELF(self);
	List_push(AS3_NN(As3List *, self->_keys), any_obj(param1));
}

void NewgroundsAPISaveGroup_static_init(void)
{
}
