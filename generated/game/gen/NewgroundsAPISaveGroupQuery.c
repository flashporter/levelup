/* com/newgrounds/NewgroundsAPISaveGroupQuery.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */
static As3DynSite _dx9; /* a dynamic access's site */

uint32_t NewgroundsAPISaveGroupQuery_TABLE_FILES = 1;
uint32_t NewgroundsAPISaveGroupQuery_TABLE_KEYS = 2;
uint32_t NewgroundsAPISaveGroupQuery_TABLE_RATINGS = 3;
uint32_t NewgroundsAPISaveGroupQuery_FILE_ID = 0;
uint32_t NewgroundsAPISaveGroupQuery_AUTHOR_ID = 1;
uint32_t NewgroundsAPISaveGroupQuery_AUTHOR_NAME = 2;
uint32_t NewgroundsAPISaveGroupQuery_FILE_NAME = 3;
uint32_t NewgroundsAPISaveGroupQuery_CREATED_ON = 4;
uint32_t NewgroundsAPISaveGroupQuery_UPDATED_ON = 5;
uint32_t NewgroundsAPISaveGroupQuery_TOTAL_VIEWS = 6;
uint32_t NewgroundsAPISaveGroupQuery_FILE_STATUS = 7;
const char *NewgroundsAPISaveGroupQuery_SCORE = "score";
const char *NewgroundsAPISaveGroupQuery_TOTAL_VOTES = "votes";

static const GameVT NewgroundsAPISaveGroupQuery_gvt = {
	.EventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_nativeHears = (void *)EventDispatcher_nativeHears,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef NewgroundsAPISaveGroupQuery_gcRefs[] = {
	{(uint16_t)offsetof(NewgroundsAPISaveGroupQuery, _listeners), 1},
	{(uint16_t)offsetof(NewgroundsAPISaveGroupQuery, _dispatchTarget), 1},
	{(uint16_t)offsetof(NewgroundsAPISaveGroupQuery, _group), 0},
	{(uint16_t)offsetof(NewgroundsAPISaveGroupQuery, _fileConditions), 0},
	{(uint16_t)offsetof(NewgroundsAPISaveGroupQuery, _ratingConditions), 0},
	{(uint16_t)offsetof(NewgroundsAPISaveGroupQuery, _sortConditions), 0},
	{(uint16_t)offsetof(NewgroundsAPISaveGroupQuery, _lookupRatings), 0},
	{(uint16_t)offsetof(NewgroundsAPISaveGroupQuery, _lookupKeys), 0},
	{(uint16_t)offsetof(NewgroundsAPISaveGroupQuery, _groupBy), 0},
	{(uint16_t)offsetof(NewgroundsAPISaveGroupQuery, _keyConditions), 0},
};
const As3Class NewgroundsAPISaveGroupQuery_class = {
	"NewgroundsAPISaveGroupQuery", &EventDispatcher_class, NULL,
	.gvt = &NewgroundsAPISaveGroupQuery_gvt,
	.gcRefs = NewgroundsAPISaveGroupQuery_gcRefs,
	.gcRefCount = 10,
	.qualified = "com.newgrounds::NewgroundsAPISaveGroupQuery",
};

NewgroundsAPISaveGroupQuery *NewgroundsAPISaveGroupQuery_new(NewgroundsAPISaveGroup *param1)
{
	if (!NewgroundsAPISaveGroupQuery_inited)
		NewgroundsAPISaveGroupQuery_static_init();
	NewgroundsAPISaveGroupQuery *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &NewgroundsAPISaveGroupQuery_class;
	EventDispatcher_fields((EventDispatcher *)self);
	NewgroundsAPISaveGroupQuery_ctor(self, param1);
	return self;
}

void NewgroundsAPISaveGroupQuery_ctor(NewgroundsAPISaveGroupQuery *self, NewgroundsAPISaveGroup *param1)
{
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
	AS3_STORE_FIELD(NewgroundsAPISaveGroup *, self, self->_group, param1);
	NewgroundsAPISaveGroupQuery_reset((NewgroundsAPISaveGroupQuery *)self);
}

void NewgroundsAPISaveGroupQuery_addKeyCondition(NewgroundsAPISaveGroupQuery *self, const char *param1, const char *param2, Any param3)
{
	NewgroundsAPIKey *_loc4_ = NULL;
	AS3_SELF(self);
	_loc4_ = NewgroundsAPISaveGroup_getKeyByName((NewgroundsAPISaveGroup *)self->_group, param1);
	if (!(_loc4_ != NULL)) {
		return;
	}
	if (!(NewgroundsAPISaveGroupQuery_checkValue((NewgroundsAPISaveGroupQuery *)self, param3, NewgroundsAPIKey_get_type(_loc4_)))) {
		return;
	}
	List_push(AS3_NN(As3List *, self->_keyConditions), any_obj(Dict_of(3, "key", any_num(NewgroundsAPIKey_get_id(_loc4_)), "operator", any_str(param2), "value", param3)));
}

void NewgroundsAPISaveGroupQuery_sortOn(NewgroundsAPISaveGroupQuery *self, uint32_t param1, bool param2)
{
	AS3_SELF(self);
	NewgroundsAPISaveGroupQuery_addSortCondition((NewgroundsAPISaveGroupQuery *)self, NewgroundsAPISaveGroupQuery_TABLE_FILES, param1, param2, any_obj(NULL));
}

void NewgroundsAPISaveGroupQuery_set_isRandomized(NewgroundsAPISaveGroupQuery *self, bool param1)
{
	AS3_SELF(self);
	self->_randomizeResults = param1;
}

bool NewgroundsAPISaveGroupQuery_get_isRandomized(NewgroundsAPISaveGroupQuery *self)
{
	AS3_SELF(self);
	return self->_randomizeResults;
	return false;
}

void NewgroundsAPISaveGroupQuery_groupByRating(NewgroundsAPISaveGroupQuery *self, const char *param1)
{
	NewgroundsAPIRating *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = NewgroundsAPISaveGroup_getRatingByName((NewgroundsAPISaveGroup *)self->_group, param1);
	if (!(_loc2_ != NULL)) {
		return;
	}
	List_push(AS3_NN(As3List *, self->_groupBy), any_obj(Dict_of(2, "table", any_num(NewgroundsAPISaveGroupQuery_TABLE_RATINGS), "field", any_num(NewgroundsAPIRating_get_id(_loc2_)))));
}

void NewgroundsAPISaveGroupQuery_execute(NewgroundsAPISaveGroupQuery *self)
{
	AS3_SELF(self);
	(NewgroundsAPI_inited ? (void)0 : NewgroundsAPI_static_init()), NewgroundsAPI_executeSaveQuery(self);
}

uint32_t NewgroundsAPISaveGroupQuery_get_page(NewgroundsAPISaveGroupQuery *self)
{
	AS3_SELF(self);
	return self->_page;
	return 0;
}

void NewgroundsAPISaveGroupQuery_groupByKey(NewgroundsAPISaveGroupQuery *self, const char *param1)
{
	NewgroundsAPIKey *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = NewgroundsAPISaveGroup_getKeyByName((NewgroundsAPISaveGroup *)self->_group, param1);
	if (!(_loc2_ != NULL)) {
		return;
	}
	List_push(AS3_NN(As3List *, self->_groupBy), any_obj(Dict_of(2, "table", any_num(NewgroundsAPISaveGroupQuery_TABLE_KEYS), "field", any_num(NewgroundsAPIKey_get_id(_loc2_)))));
}

void NewgroundsAPISaveGroupQuery_sortOnKey(NewgroundsAPISaveGroupQuery *self, const char *param1, bool param2)
{
	uint32_t _t1;
	uint32_t _t2;
	AS3_SELF(self);
	_t1 = NewgroundsAPISaveGroupQuery_TABLE_KEYS, _t2 = NewgroundsAPIKey_get_id(NewgroundsAPISaveGroup_getKeyByName((NewgroundsAPISaveGroup *)self->_group, param1)), NewgroundsAPISaveGroupQuery_addSortCondition((NewgroundsAPISaveGroupQuery *)self, _t1, _t2, param2, any_obj(NULL));
}

Any NewgroundsAPISaveGroupQuery_toObject(NewgroundsAPISaveGroupQuery *self)
{
	Any _loc1_ = ANY_NULL;
	AS3_SELF(self);
	_loc1_ = any_obj(Dict_of(2, "page", any_num(self->_page), "num_results", any_num(self->_resultsPerPage)));
	if (NewgroundsAPISaveGroupQuery_get_isRandomized(self)) {
		dyn_set_site(&_dx1, &NewgroundsAPISaveGroupQuery_class, _loc1_, "randomize", any_num(1));
	}
	if ((self->_fileConditions != NULL) && ((int64_t)(List_length(AS3_NN(As3List *, self->_fileConditions))) > (int64_t)0)) {
		dyn_set_site(&_dx2, &NewgroundsAPISaveGroupQuery_class, _loc1_, "file_conditions", any_obj(self->_fileConditions));
	}
	if ((self->_keyConditions != NULL) && ((int64_t)(List_length(AS3_NN(As3List *, self->_keyConditions))) > (int64_t)0)) {
		dyn_set_site(&_dx3, &NewgroundsAPISaveGroupQuery_class, _loc1_, "key_conditions", any_obj(self->_keyConditions));
	}
	if ((self->_ratingConditions != NULL) && ((int64_t)(List_length(AS3_NN(As3List *, self->_ratingConditions))) > (int64_t)0)) {
		dyn_set_site(&_dx4, &NewgroundsAPISaveGroupQuery_class, _loc1_, "rating_conditions", any_obj(self->_ratingConditions));
	}
	if ((self->_sortConditions != NULL) && ((int64_t)(List_length(AS3_NN(As3List *, self->_sortConditions))) > (int64_t)0)) {
		dyn_set_site(&_dx5, &NewgroundsAPISaveGroupQuery_class, _loc1_, "sort_conditions", any_obj(self->_sortConditions));
	}
	if ((self->_lookupKeys != NULL) && ((int64_t)(List_length(AS3_NN(As3List *, self->_lookupKeys))) > (int64_t)0)) {
		dyn_set_site(&_dx6, &NewgroundsAPISaveGroupQuery_class, _loc1_, "lookup_keys", any_obj(self->_lookupKeys));
	}
	if ((self->_lookupRatings != NULL) && ((int64_t)(List_length(AS3_NN(As3List *, self->_lookupRatings))) > (int64_t)0)) {
		dyn_set_site(&_dx7, &NewgroundsAPISaveGroupQuery_class, _loc1_, "lookup_ratings", any_obj(self->_lookupRatings));
	}
	if ((self->_groupBy != NULL) && ((int64_t)(List_length(AS3_NN(As3List *, self->_groupBy))) > (int64_t)0)) {
		dyn_set_site(&_dx8, &NewgroundsAPISaveGroupQuery_class, _loc1_, "group_by", any_obj(self->_groupBy));
	}
	return _loc1_;
	return ANY_NULL;
}

void NewgroundsAPISaveGroupQuery_reset(NewgroundsAPISaveGroupQuery *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(As3List *, self, self->_fileConditions, List_new());
	AS3_STORE_FIELD(As3List *, self, self->_keyConditions, List_new());
	AS3_STORE_FIELD(As3List *, self, self->_ratingConditions, List_new());
	AS3_STORE_FIELD(As3List *, self, self->_sortConditions, List_new());
	AS3_STORE_FIELD(As3List *, self, self->_groupBy, List_new());
	AS3_STORE_FIELD(As3List *, self, self->_lookupKeys, List_new());
	AS3_STORE_FIELD(As3List *, self, self->_lookupRatings, List_new());
	self->_randomizeResults = false;
	self->_resultsPerPage = 20;
	self->_page = 1;
}

void NewgroundsAPISaveGroupQuery_includeKey(NewgroundsAPISaveGroupQuery *self, const char *param1)
{
	NewgroundsAPIKey *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = NewgroundsAPISaveGroup_getKeyByName((NewgroundsAPISaveGroup *)self->_group, param1);
	if (_loc2_ != NULL) {
		List_push(AS3_NN(As3List *, self->_lookupKeys), any_num(NewgroundsAPIKey_get_id(_loc2_)));
	}
}

bool NewgroundsAPISaveGroupQuery_checkValue(NewgroundsAPISaveGroupQuery *self, Any param1, uint32_t param2)
{
	AS3_SELF(self);
	return true;
	return false;
}

void NewgroundsAPISaveGroupQuery_set_page(NewgroundsAPISaveGroupQuery *self, uint32_t param1)
{
	AS3_SELF(self);
	self->_page = param1;
}

void NewgroundsAPISaveGroupQuery_addRatingCondition(NewgroundsAPISaveGroupQuery *self, const char *param1, const char *param2, Any param3, const char *param4)
{
	NewgroundsAPIRating *_loc5_ = NULL;
	AS3_SELF(self);
	_loc5_ = NewgroundsAPISaveGroup_getRatingByName((NewgroundsAPISaveGroup *)self->_group, param1);
	if (!(_loc5_ != NULL)) {
		return;
	}
	List_push(AS3_NN(As3List *, self->_ratingConditions), any_obj(Dict_of(4, "rating", any_num(NewgroundsAPIRating_get_id(_loc5_)), "operator", any_str(param2), "value", param3, "column", any_str(param4))));
}

void NewgroundsAPISaveGroupQuery_includeRating(NewgroundsAPISaveGroupQuery *self, const char *param1)
{
	NewgroundsAPIRating *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = NewgroundsAPISaveGroup_getRatingByName((NewgroundsAPISaveGroup *)self->_group, param1);
	if (_loc2_ != NULL) {
		List_push(AS3_NN(As3List *, self->_lookupRatings), any_num(NewgroundsAPIRating_get_id(_loc2_)));
	}
}

void NewgroundsAPISaveGroupQuery_sortOnRating(NewgroundsAPISaveGroupQuery *self, const char *param1, bool param2, const char *param3)
{
	uint32_t _t1;
	uint32_t _t2;
	AS3_SELF(self);
	_t1 = NewgroundsAPISaveGroupQuery_TABLE_RATINGS, _t2 = NewgroundsAPIRating_get_id(NewgroundsAPISaveGroup_getRatingByName((NewgroundsAPISaveGroup *)self->_group, param1)), NewgroundsAPISaveGroupQuery_addSortCondition((NewgroundsAPISaveGroupQuery *)self, _t1, _t2, param2, any_str(param3));
}

void NewgroundsAPISaveGroupQuery_set_resultsPerPage(NewgroundsAPISaveGroupQuery *self, uint32_t param1)
{
	AS3_SELF(self);
	self->_resultsPerPage = param1;
}

void NewgroundsAPISaveGroupQuery_excludeRating(NewgroundsAPISaveGroupQuery *self, const char *param1)
{
	NewgroundsAPIRating *_loc2_ = NULL;
	uint32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc2_ = NewgroundsAPISaveGroup_getRatingByName((NewgroundsAPISaveGroup *)self->_group, param1);
	_loc3_ = 0;
	while (_loc3_ < List_length(AS3_NN(As3List *, self->_lookupRatings))) {
		if (any_eq(List_getU(self->_lookupRatings, _loc3_), any_num(NewgroundsAPIRating_get_id(_loc2_)))) {
			List_spliceDrop(AS3_NN(As3List *, self->_lookupRatings), (int32_t)(_loc3_), 1, NULL);
			return;
		}
		_loc3_++;
	}
}

void NewgroundsAPISaveGroupQuery_addFileCondition(NewgroundsAPISaveGroupQuery *self, uint32_t param1, const char *param2, Any param3)
{
	AS3_SELF(self);
	List_push(AS3_NN(As3List *, self->_fileConditions), any_obj(Dict_of(3, "field", any_num(param1), "operator", any_str(param2), "value", param3)));
}

void NewgroundsAPISaveGroupQuery_excludeKey(NewgroundsAPISaveGroupQuery *self, const char *param1)
{
	NewgroundsAPIKey *_loc2_ = NULL;
	uint32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc2_ = NewgroundsAPISaveGroup_getKeyByName((NewgroundsAPISaveGroup *)self->_group, param1);
	_loc3_ = 0;
	while (_loc3_ < List_length(AS3_NN(As3List *, self->_lookupKeys))) {
		if (any_eq(List_getU(self->_lookupKeys, _loc3_), any_num(NewgroundsAPIKey_get_id(_loc2_)))) {
			List_spliceDrop(AS3_NN(As3List *, self->_lookupKeys), (int32_t)(_loc3_), 1, NULL);
			return;
		}
		_loc3_++;
	}
}

uint32_t NewgroundsAPISaveGroupQuery_get_resultsPerPage(NewgroundsAPISaveGroupQuery *self)
{
	AS3_SELF(self);
	return self->_resultsPerPage;
	return 0;
}

uint32_t NewgroundsAPISaveGroupQuery_get_groupId(NewgroundsAPISaveGroupQuery *self)
{
	AS3_SELF(self);
	return NewgroundsAPISaveGroup_get_id(self->_group);
	return 0;
}

const char *NewgroundsAPISaveGroupQuery_toString(NewgroundsAPISaveGroupQuery *self)
{
	AS3_SELF(self);
	return "";
	return NULL;
}

void NewgroundsAPISaveGroupQuery_addSortCondition(NewgroundsAPISaveGroupQuery *self, uint32_t param1, uint32_t param2, bool param3, Any param4)
{
	Any _loc5_ = ANY_NULL;
	AS3_SELF(self);
	_loc5_ = any_obj(Dict_of(3, "table", any_num(param1), "field", any_num(param2), "desc", any_bool(param3)));
	if (any_to_bool(param4)) {
		dyn_set_site(&_dx9, &NewgroundsAPISaveGroupQuery_class, _loc5_, "extra", param4);
	}
	List_push(AS3_NN(As3List *, self->_sortConditions), _loc5_);
}

void NewgroundsAPISaveGroupQuery_groupBy(NewgroundsAPISaveGroupQuery *self, uint32_t param1)
{
	AS3_SELF(self);
	List_push(AS3_NN(As3List *, self->_groupBy), any_obj(Dict_of(2, "table", any_num(NewgroundsAPISaveGroupQuery_TABLE_FILES), "field", any_num(param1))));
}

NewgroundsAPISaveGroup *NewgroundsAPISaveGroupQuery_get_group(NewgroundsAPISaveGroupQuery *self)
{
	AS3_SELF(self);
	return self->_group;
	return NULL;
}

bool NewgroundsAPISaveGroupQuery_inited;
void NewgroundsAPISaveGroupQuery_static_init(void)
{
	if (NewgroundsAPISaveGroupQuery_inited)
		return;
	NewgroundsAPISaveGroupQuery_inited = true;
	EventDispatcher_static_init();
}
