/* com/newgrounds/NewgroundsAPISaveFile.as (translated by as2c: do not edit, fix the tool) */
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
static As3DynSite _dx10; /* a dynamic access's site */
static As3DynSite _dx11; /* a dynamic access's site */

static const GameVT NewgroundsAPISaveFile_gvt = {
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
static const As3GcRef NewgroundsAPISaveFile_gcRefs[] = {
	{(uint16_t)offsetof(NewgroundsAPISaveFile, _listeners), 1},
	{(uint16_t)offsetof(NewgroundsAPISaveFile, _dispatchTarget), 1},
	{(uint16_t)offsetof(NewgroundsAPISaveFile, _group), 0},
	{(uint16_t)offsetof(NewgroundsAPISaveFile, _thumbnailUrl), 0},
	{(uint16_t)offsetof(NewgroundsAPISaveFile, _keys), 0},
	{(uint16_t)offsetof(NewgroundsAPISaveFile, _fileUrl), 0},
	{(uint16_t)offsetof(NewgroundsAPISaveFile, _filename), 0},
	{(uint16_t)offsetof(NewgroundsAPISaveFile, _ratings), 0},
	{(uint16_t)offsetof(NewgroundsAPISaveFile, _contents), 1},
	{(uint16_t)offsetof(NewgroundsAPISaveFile, _thumbnail), 0},
	{(uint16_t)offsetof(NewgroundsAPISaveFile, _description), 0},
};
const As3Class NewgroundsAPISaveFile_class = {
	"NewgroundsAPISaveFile", &EventDispatcher_class, NULL,
	.gvt = &NewgroundsAPISaveFile_gvt,
	.gcRefs = NewgroundsAPISaveFile_gcRefs,
	.gcRefCount = 11,
	.qualified = "com.newgrounds::NewgroundsAPISaveFile",
};

NewgroundsAPISaveFile *NewgroundsAPISaveFile_new(NewgroundsAPISaveGroup *param1)
{
	if (!NewgroundsAPISaveFile_inited)
		NewgroundsAPISaveFile_static_init();
	NewgroundsAPISaveFile *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &NewgroundsAPISaveFile_class;
	EventDispatcher_fields((EventDispatcher *)self);
	NewgroundsAPISaveFile_ctor(self, param1);
	return self;
}

void NewgroundsAPISaveFile_ctor(NewgroundsAPISaveFile *self, NewgroundsAPISaveGroup *param1)
{
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
	AS3_STORE_FIELD(As3Dict *, self, self->_keys, Dict_new());
	AS3_STORE_FIELD(As3Dict *, self, self->_ratings, Dict_new());
	AS3_STORE_FIELD(NewgroundsAPISaveGroup *, self, self->_group, param1);
	AS3_STORE_FIELD(const char *, self, self->_description, "");
}

const char *NewgroundsAPISaveFile_get_description(NewgroundsAPISaveFile *self)
{
	AS3_SELF(self);
	return self->_description;
	return NULL;
}

void NewgroundsAPISaveFile_sendRating(NewgroundsAPISaveFile *self, const char *param1, Number param2)
{
	NewgroundsAPIRating *_loc3_ = NULL;
	const char *_t1;
	AS3_SELF(self);
	_loc3_ = NewgroundsAPISaveGroup_getRatingByName((NewgroundsAPISaveGroup *)self->_group, param1);
	if (!(_loc3_ != NULL)) {
		As3_traceOn ? as3_trace(AS3_CAT("[NewgroundsAPISaveFile] ", param1, " is not a recognized save file")) : (void)0;
		return;
	}
	if ((param2 < NewgroundsAPIRating_get_minValue(_loc3_)) || (param2 > NewgroundsAPIRating_get_maxValue(_loc3_))) {
		_t1 = AS3_CAT("[NewgroundsAPISaveFile] Vote must be between ", as3_num_str(NewgroundsAPIRating_get_minValue(_loc3_)), " and ", as3_num_str(NewgroundsAPIRating_get_maxValue(_loc3_))), (As3_traceOn ? as3_trace(_t1) : (void)0);
		return;
	}
	NewgroundsAPIRating_set_voted(_loc3_, true);
	(NewgroundsAPI_inited ? (void)0 : NewgroundsAPI_static_init()), NewgroundsAPI_rateSaveFile(self, _loc3_, param2);
}

void NewgroundsAPISaveFile_set_thumbnailUrl(NewgroundsAPISaveFile *self, const char *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_thumbnailUrl, param1);
}

uint32_t NewgroundsAPISaveFile_get_groupId(NewgroundsAPISaveFile *self)
{
	AS3_SELF(self);
	return NewgroundsAPISaveGroup_get_id(self->_group);
	return 0;
}

const char *NewgroundsAPISaveFile_get_name(NewgroundsAPISaveFile *self)
{
	AS3_SELF(self);
	return self->_filename;
	return NULL;
}

const char *NewgroundsAPISaveFile_toString(NewgroundsAPISaveFile *self)
{
	Any _loc2_ = ANY_NULL;
	Any _loc3_ = ANY_NULL;
	const char *_loc1_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	As3StrOwn _loc1__own = {0};
	uint32_t _i2;
	As3List *_l2;
	AS3_SELF(self);
	_loc2_ = any_obj(NULL);
	_loc3_ = any_obj(NULL);
	_loc1_ = AS3_CAT("Save File ", self->_filename, "   ID: ", as3_num_str(self->_id), "\n  ", self->_description, "\n");
	for (_l1 = any_values(any_obj(self->_keys)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc2_ = List_get(_l1, _i1);
		_loc1_ = AS3_CAT_OWN(&_loc1__own, _loc1_, AS3_CAT("  ", NewgroundsAPIKey_get_name(NewgroundsAPISaveGroup_getKeyById((NewgroundsAPISaveGroup *)self->_group, AS3_UINT(any_to_num(dyn_get_site(&_dx1, &NewgroundsAPISaveFile_class, _loc2_, "id"))))), ": ", any_to_str(dyn_get_site(&_dx2, &NewgroundsAPISaveFile_class, _loc2_, "val")), "\n"));
	}
	for (_l2 = any_values(any_obj(self->_ratings)), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
		if (!list_has_item(_l2, _i2))
			continue;
		_loc3_ = List_get(_l2, _i2);
		_loc1_ = AS3_CAT_OWN(&_loc1__own, _loc1_, AS3_CAT("  ", NewgroundsAPIRating_get_name(NewgroundsAPISaveGroup_getRatingById((NewgroundsAPISaveGroup *)self->_group, AS3_UINT(any_to_num(dyn_get_site(&_dx3, &NewgroundsAPISaveFile_class, _loc3_, "id"))))), "\n    Score: ", any_to_str(dyn_get_site(&_dx4, &NewgroundsAPISaveFile_class, _loc3_, "score")), " Votes: ", any_to_str(dyn_get_site(&_dx5, &NewgroundsAPISaveFile_class, _loc3_, "votes")), "\n"));
	}
	return _loc1_;
	return NULL;
}

void NewgroundsAPISaveFile_save(NewgroundsAPISaveFile *self)
{
	AS3_SELF(self);
	(NewgroundsAPI_inited ? (void)0 : NewgroundsAPI_static_init()), NewgroundsAPI_saveFile(self, false);
}

void NewgroundsAPISaveFile_set_name(NewgroundsAPISaveFile *self, const char *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_filename, param1);
}

uint32_t NewgroundsAPISaveFile_get_groupType(NewgroundsAPISaveFile *self)
{
	AS3_SELF(self);
	return NewgroundsAPISaveGroup_get_type(self->_group);
	return 0;
}

uint32_t NewgroundsAPISaveFile_get_id(NewgroundsAPISaveFile *self)
{
	AS3_SELF(self);
	return self->_id;
	return 0;
}

void NewgroundsAPISaveFile_setKey(NewgroundsAPISaveFile *self, Any param1, Any param2)
{
	NewgroundsAPIKey *_loc3_ = NULL;
	AS3_SELF(self);
	_loc3_ = NULL;
	if (any_is_str(any_obj(_loc3_))) {
		_loc3_ = NewgroundsAPISaveGroup_getKeyByName((NewgroundsAPISaveGroup *)self->_group, any_coerce_str(param1));
	} else {
		_loc3_ = NewgroundsAPISaveGroup_getKeyById((NewgroundsAPISaveGroup *)self->_group, AS3_UINT(any_to_num(param1)));
	}
	if (_loc3_ != NULL) {
		Dict_set(self->_keys, any_obj(_loc3_), any_obj(Dict_of(2, "id", any_num(NewgroundsAPIKey_get_id(_loc3_)), "val", param2)));
	}
}

void NewgroundsAPISaveFile_setRating(NewgroundsAPISaveFile *self, Any param1, Number param2, Number param3)
{
	NewgroundsAPIRating *_loc4_ = NULL;
	AS3_SELF(self);
	_loc4_ = NULL;
	if (any_is_str(param1)) {
		_loc4_ = NewgroundsAPISaveGroup_getRatingByName((NewgroundsAPISaveGroup *)self->_group, any_coerce_str(param1));
	} else {
		_loc4_ = NewgroundsAPISaveGroup_getRatingById((NewgroundsAPISaveGroup *)self->_group, AS3_UINT(any_to_num(param1)));
	}
	if (_loc4_ != NULL) {
		Dict_set(self->_ratings, any_obj(_loc4_), any_obj(Dict_of(4, "id", any_num(NewgroundsAPIRating_get_id(_loc4_)), "name", any_str(NewgroundsAPIRating_get_name(_loc4_)), "votes", any_num(param2), "score", any_num(param3))));
	}
}

Any NewgroundsAPISaveFile_toObject(NewgroundsAPISaveFile *self)
{
	Any _loc2_ = ANY_NULL;
	Any _loc1_ = ANY_NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	_loc2_ = any_obj(NULL);
	_loc1_ = any_obj(Dict_of(4, "group", any_num(NewgroundsAPISaveFile_get_groupId(self)), "filename", any_str(NewgroundsAPISaveFile_get_name(self)), "description", any_str(NewgroundsAPISaveFile_get_description(self)), "shared", any_bool(true)));
	dyn_set_site(&_dx6, &NewgroundsAPISaveFile_class, _loc1_, "keys", any_obj(List_new()));
	for (_l1 = any_values(any_obj(self->_keys)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc2_ = List_get(_l1, _i1);
		dyn_callv_site(&_dx7, &NewgroundsAPISaveFile_class, _loc1_, "push", 1, (Any[]){any_obj(Dict_of(2, "id", dyn_get_site(&_dx8, &NewgroundsAPISaveFile_class, _loc2_, "id"), "value", dyn_get_site(&_dx9, &NewgroundsAPISaveFile_class, _loc2_, "val")))});
	}
	return _loc1_;
	return ANY_NULL;
}

Any NewgroundsAPISaveFile_get_contents(NewgroundsAPISaveFile *self)
{
	AS3_SELF(self);
	return self->_contents;
	return ANY_UNDEF;
}

const char *NewgroundsAPISaveFile_get_thumbnailUrl(NewgroundsAPISaveFile *self)
{
	AS3_SELF(self);
	return self->_thumbnailUrl;
	return NULL;
}

bool NewgroundsAPISaveFile_get_shared(NewgroundsAPISaveFile *self)
{
	AS3_SELF(self);
	return true;
	return false;
}

Any NewgroundsAPISaveFile_getRating(NewgroundsAPISaveFile *self, Any param1)
{
	NewgroundsAPIRating *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = NULL;
	if (any_is_str(param1)) {
		_loc2_ = NewgroundsAPISaveGroup_getRatingByName((NewgroundsAPISaveGroup *)self->_group, any_coerce_str(param1));
	} else {
		_loc2_ = NewgroundsAPISaveGroup_getRatingById((NewgroundsAPISaveGroup *)self->_group, AS3_UINT(any_to_num(param1)));
	}
	if (_loc2_ != NULL) {
		return Dict_get(self->_ratings, any_obj(_loc2_));
	}
	return any_obj(NULL);
	return ANY_NULL;
}

Any NewgroundsAPISaveFile_getKey(NewgroundsAPISaveFile *self, Any param1)
{
	NewgroundsAPIKey *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = NULL;
	if (any_is_str(any_obj(_loc2_))) {
		_loc2_ = NewgroundsAPISaveGroup_getKeyByName((NewgroundsAPISaveGroup *)self->_group, any_coerce_str(param1));
	} else {
		_loc2_ = NewgroundsAPISaveGroup_getKeyById((NewgroundsAPISaveGroup *)self->_group, AS3_UINT(any_to_num(param1)));
	}
	if (_loc2_ != NULL) {
		return Dict_get(self->_keys, any_obj(_loc2_));
	}
	return any_obj(NULL);
	return ANY_UNDEF;
}

const char *NewgroundsAPISaveFile_get_groupName(NewgroundsAPISaveFile *self)
{
	AS3_SELF(self);
	return NewgroundsAPISaveGroup_get_name(self->_group);
	return NULL;
}

const char *NewgroundsAPISaveFile_get_fileUrl(NewgroundsAPISaveFile *self)
{
	AS3_SELF(self);
	return self->_fileUrl;
	return NULL;
}

BitmapData *NewgroundsAPISaveFile_get_thumbnail(NewgroundsAPISaveFile *self)
{
	AS3_SELF(self);
	return self->_thumbnail;
	return NULL;
}

void NewgroundsAPISaveFile_loadContents(NewgroundsAPISaveFile *self)
{
	NewgroundsURLLoader *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = NULL;
	if (as3_str_truthy(self->_fileUrl)) {
		_loc1_ = NewgroundsURLLoader_new();
		NewgroundsURLLoader_set_responseFormat(_loc1_, URLLoaderDataFormat_BINARY);
		V_EventDispatcher_addEventListener(_loc1_, Event_COMPLETE, any_fn(self, (void *)NewgroundsAPISaveFile_onContentsLoaded), false, 0, false);
		NewgroundsURLLoader_load((NewgroundsURLLoader *)_loc1_, self->_fileUrl);
	}
}

void NewgroundsAPISaveFile_set_fileUrl(NewgroundsAPISaveFile *self, const char *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_fileUrl, param1);
}

void NewgroundsAPISaveFile_set_id(NewgroundsAPISaveFile *self, uint32_t param1)
{
	AS3_SELF(self);
	self->_id = param1;
}

void NewgroundsAPISaveFile_set_description(NewgroundsAPISaveFile *self, const char *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_description, param1);
}

void NewgroundsAPISaveFile_set_contents(NewgroundsAPISaveFile *self, Any param1)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->_contents, param1);
}

void NewgroundsAPISaveFile_onContentsLoaded(NewgroundsAPISaveFile *self, Event *param1)
{
	As3Bytes *_loc2_ = NULL;
	uint32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc2_ = ((As3Bytes *)any_to_obj(dyn_get_site(&_dx10, &NewgroundsAPISaveFile_class, AS3_NN(Event *, param1)->target, "response")));
	As3Bytes_uncompress(_loc2_, NULL);
	_loc3_ = As3Bytes_readUnsignedByte(_loc2_);
	if ((int64_t)_loc3_ == (int64_t)0) {
		AS3_STORE_WB_ANY(self->_contents, any_obj(As3Bytes_new()));
		dyn_callv_site(&_dx11, &NewgroundsAPISaveFile_class, self->_contents, "writeBytes", 2, (Any[]){any_obj(_loc2_), any_num(1)});
	} else {
		AS3_STORE_WB_ANY(self->_contents, As3Bytes_readObject(_loc2_));
	}
	V_EventDispatcher_dispatchEvent(self, (Event *)NewgroundsAPIEvent_new(NewgroundsAPIEvent_FILE_LOADED, true, NewgroundsAPISaveFile_get_contents(self)));
}

bool NewgroundsAPISaveFile_inited;
void NewgroundsAPISaveFile_static_init(void)
{
	if (NewgroundsAPISaveFile_inited)
		return;
	NewgroundsAPISaveFile_inited = true;
	EventDispatcher_static_init();
}
