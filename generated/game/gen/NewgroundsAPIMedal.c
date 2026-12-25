/* com/newgrounds/NewgroundsAPIMedal.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */

BitmapData *NewgroundsAPIMedal_DEFAULT_ICON;
As3List *NewgroundsAPIMedal_DIFFICULT_NAMES;

static const As3GcRef NewgroundsAPIMedal_gcRefs[] = {
	{(uint16_t)offsetof(NewgroundsAPIMedal, _iconLoader), 0},
	{(uint16_t)offsetof(NewgroundsAPIMedal, _icon), 0},
	{(uint16_t)offsetof(NewgroundsAPIMedal, _iconUrl), 0},
	{(uint16_t)offsetof(NewgroundsAPIMedal, _name), 0},
};
const As3Class NewgroundsAPIMedal_class = {
	"NewgroundsAPIMedal", NULL, NULL,
	.gcRefs = NewgroundsAPIMedal_gcRefs,
	.gcRefCount = 4,
	.qualified = "com.newgrounds::NewgroundsAPIMedal",
};

NewgroundsAPIMedal *NewgroundsAPIMedal_new(uint32_t param1, const char *param2, uint32_t param3, uint32_t param4, bool param5, const char *param6)
{
	if (!NewgroundsAPIMedal_inited)
		NewgroundsAPIMedal_static_init();
	NewgroundsAPIMedal *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &NewgroundsAPIMedal_class;
	self->_unlocked = false;
	NewgroundsAPIMedal_ctor(self, param1, param2, param3, param4, param5, param6);
	return self;
}

void NewgroundsAPIMedal_ctor(NewgroundsAPIMedal *self, uint32_t volatile param1, const char *volatile param2, uint32_t volatile param3, uint32_t volatile param4, bool volatile param5, const char *volatile param6)
{
	uint32_t volatile id = 0;
	const char *volatile name = NULL;
	uint32_t volatile value = 0;
	uint32_t volatile difficulty = 0;
	bool volatile unlocked = false;
	const char *volatile iconUrl = NULL;
	URLRequest *_t2;
	id = param1;
	name = param2;
	value = param3;
	difficulty = param4;
	unlocked = param5;
	iconUrl = param6;
	AS3_STORE_FIELD(BitmapData *, self, self->_icon, NewgroundsAPIMedal_DEFAULT_ICON);
	/* super() */ (void)0;
	self->_id = id;
	AS3_STORE_FIELD(const char *, self, self->_name, name);
	self->_value = value;
	self->_difficultyId = difficulty;
	self->_unlocked = unlocked;
	if (self->_iconUrl != NULL) {
		AS3_STORE_FIELD(URLRequest *, self, self->_iconUrl, URLRequest_new(iconUrl));
		AS3_STORE_FIELD(Loader *, self, self->_iconLoader, Loader_new());
		V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(self->_iconLoader), Event_INIT, any_fn(self, (void *)NewgroundsAPIMedal_onIconLoaderInit), false, 0, false);
		V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(self->_iconLoader), IOErrorEvent_IO_ERROR, any_fn(self, (void *)NewgroundsAPIMedal_onIconLoaderError), false, 0, false);
		V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(self->_iconLoader), SecurityErrorEvent_SECURITY_ERROR, any_fn(self, (void *)NewgroundsAPIMedal_onIconLoaderError), false, 0, false);
		V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(self->_iconLoader), Event_COMPLETE, any_fn(self, (void *)NewgroundsAPIMedal_onIconLoaderComplete), false, 0, false);
		{
			As3Try _try1;
			bool _try1_pass = false;
			as3_try_enter(&_try1);
			if (setjmp(_try1.jb) == 0) {
				_t2 = self->_iconUrl, Loader_load((Loader *)self->_iconLoader, _t2, any_obj(LoaderContext_new(true, NULL, NULL)));
				as3_try_leave();
			}
			else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
				Error *e = AS3_ANY_TO(Error *, _try1.error, &Error_class);
				(void)e;
				NewgroundsAPIMedal_onIconLoaderError((NewgroundsAPIMedal *)self, NULL);
			}
			else
				_try1_pass = true; /* no catch for this error: on to the next try, after finally */
			if (_try1_pass)
				as3_throw(_try1.error);
		}
	}
}

NewgroundsAPIMedal *NewgroundsAPIMedal_createFromObject(Any param1)
{
	return NewgroundsAPIMedal_new(AS3_UINT(any_to_num(dyn_get_site(&_dx1, &NewgroundsAPIMedal_class, param1, "medal_id"))), any_coerce_str(dyn_get_site(&_dx2, &NewgroundsAPIMedal_class, param1, "medal_name")), AS3_UINT(any_to_num(dyn_get_site(&_dx3, &NewgroundsAPIMedal_class, param1, "medal_value"))), AS3_UINT(any_to_num(dyn_get_site(&_dx4, &NewgroundsAPIMedal_class, param1, "medal_difficulty"))), dyn_bool_site(&_dx5, &NewgroundsAPIMedal_class, param1, "medal_unlocked"), any_coerce_str(dyn_get_site(&_dx6, &NewgroundsAPIMedal_class, param1, "medal_icon")));
	return NULL;
}

BitmapData *NewgroundsAPIMedal_get_icon(NewgroundsAPIMedal *self)
{
	AS3_SELF(self);
	return self->_icon;
	return NULL;
}

void NewgroundsAPIMedal_set_unlocked(NewgroundsAPIMedal *self, bool param1)
{
	AS3_SELF(self);
	self->_unlocked = param1;
}

uint32_t NewgroundsAPIMedal_get_bytesLoaded(NewgroundsAPIMedal *self)
{
	AS3_SELF(self);
	return AS3_UINT(((self->_iconLoader != NULL) ? (Number)(AS3_NN(LoaderInfo *, Loader_get_contentLoaderInfo(self->_iconLoader))->bytesLoaded) : 0));
	return 0;
}

const char *NewgroundsAPIMedal_get_name(NewgroundsAPIMedal *self)
{
	AS3_SELF(self);
	return self->_name;
	return NULL;
}

void NewgroundsAPIMedal_onIconLoaderComplete(NewgroundsAPIMedal *self, Event *param1)
{
	Bitmap *_loc2_ = NULL;
	const char *_t1;
	AS3_SELF(self);
	_t1 = AS3_CAT("[NewgroundsAPI] :: Successfully loaded medal icon for ", NewgroundsAPIMedal_get_name(self), " (", any_to_str(List_pop(AS3_NN(As3List *, as3_str_split(AS3_NN(const char *, AS3_NN(URLRequest *, self->_iconUrl)->url), "/", 0x7fffffff)))), ")"), (As3_traceOn ? as3_trace(_t1) : (void)0);
	_loc2_ = AS3_AS((void *)Loader_get_content(self->_iconLoader), Bitmap);
	AS3_STORE_FIELD(BitmapData *, self, self->_icon, Bitmap_get_bitmapData(_loc2_));
	Loader_unload((Loader *)self->_iconLoader);
	AS3_STORE_FIELD(Loader *, self, self->_iconLoader, NULL);
}

uint32_t NewgroundsAPIMedal_get_bytesTotal(NewgroundsAPIMedal *self)
{
	AS3_SELF(self);
	return AS3_UINT(((self->_iconLoader != NULL) ? (Number)(AS3_NN(LoaderInfo *, Loader_get_contentLoaderInfo(self->_iconLoader))->bytesTotal) : 0));
	return 0;
}

uint32_t NewgroundsAPIMedal_get_id(NewgroundsAPIMedal *self)
{
	AS3_SELF(self);
	return self->_id;
	return 0;
}

void NewgroundsAPIMedal_unlock(NewgroundsAPIMedal *self)
{
	AS3_SELF(self);
	if (!self->_unlocked) {
		(NewgroundsAPI_inited ? (void)0 : NewgroundsAPI_static_init()), NewgroundsAPI_unlockMedal(self, false);
	}
}

void NewgroundsAPIMedal_onIconLoaderError(NewgroundsAPIMedal *self, IOErrorEvent *param1)
{
	const char *_t1;
	AS3_SELF(self);
	_t1 = AS3_CAT("[NewgroundsAPI WARNING] :: Failed to load medal icon for ", NewgroundsAPIMedal_get_name(self), " (", any_to_str(List_pop(AS3_NN(As3List *, as3_str_split(AS3_NN(const char *, AS3_NN(URLRequest *, self->_iconUrl)->url), "/", 0x7fffffff)))), ")"), (As3_traceOn ? as3_trace(_t1) : (void)0);
	Loader_unload((Loader *)self->_iconLoader);
	AS3_STORE_FIELD(Loader *, self, self->_iconLoader, NULL);
}

void NewgroundsAPIMedal_onIconLoaderInit(NewgroundsAPIMedal *self, Event *param1)
{
	const char *_t1;
	AS3_SELF(self);
	_t1 = AS3_CAT("[NewgroundsAPI] :: Loading medal icon for ", NewgroundsAPIMedal_get_name(self), " (", any_to_str(List_pop(AS3_NN(As3List *, as3_str_split(AS3_NN(const char *, AS3_NN(URLRequest *, self->_iconUrl)->url), "/", 0x7fffffff)))), ")"), (As3_traceOn ? as3_trace(_t1) : (void)0);
}

bool NewgroundsAPIMedal_get_unlocked(NewgroundsAPIMedal *self)
{
	AS3_SELF(self);
	return self->_unlocked;
	return false;
}

Bitmap *NewgroundsAPIMedal_createIconBitmap(NewgroundsAPIMedal *self)
{
	AS3_SELF(self);
	return Bitmap_new(NewgroundsAPIMedal_get_icon(self), "auto", false);
	return NULL;
}

const char *NewgroundsAPIMedal_toString(NewgroundsAPIMedal *self)
{
	AS3_SELF(self);
	return self->_name;
	return NULL;
}

uint32_t NewgroundsAPIMedal_get_value(NewgroundsAPIMedal *self)
{
	AS3_SELF(self);
	return self->_value;
	return 0;
}

uint32_t NewgroundsAPIMedal_get_difficultyId(NewgroundsAPIMedal *self)
{
	AS3_SELF(self);
	return self->_difficultyId;
	return 0;
}

const char *NewgroundsAPIMedal_get_difficulty(NewgroundsAPIMedal *self)
{
	AS3_SELF(self);
	return any_coerce_str(List_getU(NewgroundsAPIMedal_DIFFICULT_NAMES, self->_difficultyId));
	return NULL;
}

bool NewgroundsAPIMedal_inited;
void NewgroundsAPIMedal_static_init(void)
{
	if (NewgroundsAPIMedal_inited)
		return;
	NewgroundsAPIMedal_inited = true;
	NewgroundsAPIMedal_DEFAULT_ICON = BitmapData_new(40, 40, false, 0);
	NewgroundsAPIMedal_DIFFICULT_NAMES = LIST(any_obj(NULL), any_str("Easy"), any_str("Moderate"), any_str("Challenging"), any_str("Difficult"), any_str("Brutal"));
}
