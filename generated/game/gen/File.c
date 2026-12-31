/* flash/filesystem/File.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

typedef struct File_later_env File_later_env;
struct File_later_env {
	void *up;
	File *self;
	Any told;
	IOError *error;
};
static void File_fn1(File_later_env *_penv);
static Any File_fn1_thunk(void *_penv, int argc, const Any *argv);
typedef struct File_copyToAsync_env File_copyToAsync_env;
struct File_copyToAsync_env {
	void *up;
	File *self;
	FileReference *newLocation;
	bool overwrite;
};
static void File_fn2(File_copyToAsync_env *_penv);
static Any File_fn2_thunk(void *_penv, int argc, const Any *argv);
typedef struct File_moveToAsync_env File_moveToAsync_env;
struct File_moveToAsync_env {
	void *up;
	File *self;
	FileReference *newLocation;
	bool overwrite;
};
static void File_fn3(File_moveToAsync_env *_penv);
static Any File_fn3_thunk(void *_penv, int argc, const Any *argv);
typedef struct File_deleteFileAsync_env File_deleteFileAsync_env;
struct File_deleteFileAsync_env {
	void *up;
	File *self;
};
static void File_fn4(File_deleteFileAsync_env *_penv);
static Any File_fn4_thunk(void *_penv, int argc, const Any *argv);
typedef struct File_deleteDirectoryAsync_env File_deleteDirectoryAsync_env;
struct File_deleteDirectoryAsync_env {
	void *up;
	File *self;
	bool deleteDirectoryContents;
};
static void File_fn5(File_deleteDirectoryAsync_env *_penv);
static Any File_fn5_thunk(void *_penv, int argc, const Any *argv);
typedef struct File_getDirectoryListingAsync_env File_getDirectoryListingAsync_env;
struct File_getDirectoryListingAsync_env {
	void *up;
	File *self;
	As3List *list;
};
static void File_fn6(File_getDirectoryListingAsync_env *_penv);
static Any File_fn6_thunk(void *_penv, int argc, const Any *argv);
static Event *File_fn7(File_getDirectoryListingAsync_env *_penv);
static Any File_fn7_thunk(void *_penv, int argc, const Any *argv);

const char *File_separator = "/";
const char *File_lineEnding = "\n";
const char *File_systemCharset = "utf-8";
const char *File_permissionStatus = "granted";
Any File_made = {.tag = ANY_T_NULL};

static const GameVT File_gvt = {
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
	.FileReference_get_size = (void *)File_get_size,
};
static const As3GcRef File_gcRefs[] = {
	{(uint16_t)offsetof(File, _listeners), 1},
	{(uint16_t)offsetof(File, _dispatchTarget), 1},
	{(uint16_t)offsetof(File, name), 0},
	{(uint16_t)offsetof(File, type), 0},
	{(uint16_t)offsetof(File, creationDate), 0},
	{(uint16_t)offsetof(File, modificationDate), 0},
	{(uint16_t)offsetof(File, creator), 0},
	{(uint16_t)offsetof(File, data), 1},
	{(uint16_t)offsetof(File, extension), 0},
	{(uint16_t)offsetof(File, nativePath), 0},
};
const As3Class File_class = {
	"File", &FileReference_class, NULL,
	.gvt = &File_gvt,
	.gcRefs = File_gcRefs,
	.gcRefCount = 10,
	.qualified = "flash.filesystem::File",
};

File *File_new(const char *path)
{
	if (!File_inited)
		File_static_init();
	File *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &File_class;
	EventDispatcher_fields((EventDispatcher *)self);
	FileReference_fields((FileReference *)self);
	File_fields((File *)self);
	File_ctor(self, path);
	return self;
}

void File_ctor(File *self, const char *path)
{
	int32_t dot = 0;
	SUPER(FileReference_ctor((FileReference *)self));
	if (path != NULL) {
		AS3_STORE_FIELD(const char *, self, self->nativePath, path);
	}
	AS3_STORE_FIELD(const char *, self, self->name, as3_str_substr(AS3_NN(const char *, self->nativePath), (Number)(((int64_t)(as3_str_lastIndexOf(AS3_NN(const char *, self->nativePath), "/", 0x7fffffff)) + 1)), 0x7fffffff));
	dot = as3_str_lastIndexOf(AS3_NN(const char *, self->name), ".", 0x7fffffff);
	AS3_STORE_FIELD(const char *, self, self->extension, ((dot >= 0) ? as3_str_substr(AS3_NN(const char *, self->name), (Number)(((int64_t)dot + 1)), 0x7fffffff) : NULL));
}

bool File_get_isDirectory(File *self)
{
	AS3_SELF(self);
	return (any_eq(dyn_index_in(&File_class, File_made, any_str(self->nativePath)), any_bool(true)) || ((int64_t)(List_length(AS3_NN(As3List *, File_inside((File *)self)))) > (int64_t)0));
	return false;
}

/* the names of the files somewhere in it, without its own */
As3List *File_inside(File *self)
{
	As3List *out = NULL;
	const char *file = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	out = List_new();
	if (as3_streq(self->nativePath, "") || (File_applicationPath(self->nativePath) != NULL)) {
		return out;
	}
	for (_l1 = list_values(as3_str_split(AS3_NN(const char *, NativeFile_dataNames()), "\n", 0x7fffffff)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		file = any_coerce_str(List_get(_l1, _i1));
		if (as3_str_indexOf(AS3_NN(const char *, file), AS3_CAT(self->nativePath, "/"), 0) == 0) {
			List_push(AS3_NN(As3List *, out), any_str(as3_str_substr(AS3_NN(const char *, file), (Number)(((int64_t)(as3_strlen(AS3_NN(const char *, self->nativePath))) + 1)), 0x7fffffff)));
		}
	}
	return out;
	return NULL;
}

/* what is in this file, null when it is not there */
As3Bytes *File_read(const char *path)
{
	const char *own = NULL;
	own = File_applicationPath(path);
	return ((own != NULL) ? NativeFile_readBytes(own) : NativeFile_readDataBytes(path));
	return NULL;
}

void File_noFile(void)
{
	as3_throw(any_obj(IOError_new("Error #3003: File or directory does not exist.", 3003)));
}

File *File_get_applicationDirectory(void)
{
	return File_dir("app");
	return NULL;
}

File *File_get_applicationStorageDirectory(void)
{
	return File_dir("app-storage");
	return NULL;
}

File *File_get_userDirectory(void)
{
	return File_dir("user");
	return NULL;
}

File *File_get_documentsDirectory(void)
{
	return File_dir("documents");
	return NULL;
}

File *File_get_desktopDirectory(void)
{
	return File_dir("desktop");
	return NULL;
}

File *File_get_cacheDirectory(void)
{
	return File_dir("cache");
	return NULL;
}

/* the path in the game's data of a file of the application's folder, null for another */
const char *File_applicationPath(const char *path)
{
	return (((path != NULL) && as3_streq(as3_str_substr(AS3_NN(const char *, path), 0, 4), "app/")) ? as3_str_substr(AS3_NN(const char *, path), 4, 0x7fffffff) : NULL);
	return NULL;
}

Number File_get_size(File *self)
{
	const char *own = NULL;
	Number n = NAN;
	AS3_SELF(self);
	own = File_applicationPath(self->nativePath);
	n = ((own != NULL) ? NativeFile_sizeOf(own) : NativeFile_dataSize(self->nativePath));
	if ((n < 0) && File_get_isDirectory(self)) {
		return 0;
	}
	if (n < 0) {
		File_noFile();
	}
	return n;
	return NAN;
}

File *File_dir(const char *path)
{
	dyn_index_set_in(&File_class, File_made, any_str(path), any_bool(true));
	return File_new(path);
	return NULL;
}

const char *File_get_url(File *self)
{
	AS3_SELF(self);
	return AS3_CAT("file:///", self->nativePath);
	return NULL;
}

bool File_get_exists(File *self)
{
	const char *own = NULL;
	AS3_SELF(self);
	own = File_applicationPath(self->nativePath);
	return (((((own != NULL) ? NativeFile_sizeOf(own) : NativeFile_dataSize(self->nativePath))) >= 0) || File_get_isDirectory(self));
	return false;
}

File *File_get_parent(File *self)
{
	int32_t at = 0;
	AS3_SELF(self);
	at = as3_str_lastIndexOf(AS3_NN(const char *, self->nativePath), "/", 0x7fffffff);
	return ((at > 0) ? File_new(as3_str_substr(AS3_NN(const char *, self->nativePath), 0, at)) : NULL);
	return NULL;
}

File *File_resolvePath(File *self, const char *path)
{
	const char *base = NULL;
	AS3_SELF(self);
	if (as3_streq(as3_str_charAt(AS3_NN(const char *, path), 0), "/")) {
		return File_new(path);
	}
	base = self->nativePath;
	while ((as3_strlen(AS3_NN(const char *, base)) > 0) && as3_streq(as3_str_charAt(AS3_NN(const char *, base), (Number)(((int64_t)(as3_strlen(AS3_NN(const char *, base))) - 1))), "/")) {
		base = as3_str_substr(AS3_NN(const char *, base), 0, (Number)(((int64_t)(as3_strlen(AS3_NN(const char *, base))) - 1)));
	}
	while ((as3_strlen(AS3_NN(const char *, path)) > 0) && as3_streq(as3_str_charAt(AS3_NN(const char *, path), (Number)(((int64_t)(as3_strlen(AS3_NN(const char *, path))) - 1))), "/")) {
		path = as3_str_substr(AS3_NN(const char *, path), 0, (Number)(((int64_t)(as3_strlen(AS3_NN(const char *, path))) - 1)));
	}
	return File_new(((as3_strlen(AS3_NN(const char *, base)) > 0) ? AS3_CAT(base, "/", path) : path));
	return NULL;
}

void File_createDirectory(File *self)
{
	AS3_SELF(self);
	dyn_index_set_in(&File_class, File_made, any_str(self->nativePath), any_bool(true));
}

void File_copyTo(File *self, FileReference *newLocation, bool overwrite)
{
	File *to = NULL;
	As3List *all = NULL;
	const char *file = NULL;
	uint32_t _i1;
	As3List *_l1;
	const char *_t2;
	const char *_t3;
	AS3_SELF(self);
	/* AIR throws IOError and changes nothing when the source is missing or the destination exists */
	/* without overwrite (it returned silently, and moveTo then deleted the source: audit AUD-039) */
	to = AS3_AS((void *)newLocation, File);
	if (to == NULL) {
		as3_throw(any_obj(ArgumentError_new("Error #2007: Parameter newLocation must be non-null.", 2007)));
	}
	all = File_inside((File *)self);
	if (!(File_get_exists(self))) {
		File_noFile();
	}
	if (!overwrite && File_get_exists(to)) {
		as3_throw(any_obj(IOError_new("Error #3006: The destination already exists.", 3006)));
	}
	if (File_get_isDirectory(self)) {
		/* a directory takes the place of what was there */
		if (File_get_exists(to) && !as3_streq(AS3_NN(File *, to)->nativePath, self->nativePath)) {
			File_remove((File *)to);
		}
		dyn_index_set_in(&File_class, File_made, any_str(AS3_NN(File *, to)->nativePath), any_bool(true));
		for (_l1 = list_values(all), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (!list_has_item(_l1, _i1))
				continue;
			file = any_coerce_str(List_get(_l1, _i1));
			_t2 = AS3_CAT(AS3_NN(File *, to)->nativePath, "/", file), File_write(_t2, File_read(AS3_CAT(self->nativePath, "/", file)));
		}
	} else {
		_t3 = AS3_NN(File *, to)->nativePath, File_write(_t3, File_read(self->nativePath));
	}
}

void File_write(const char *path, As3Bytes *bytes)
{
	if (!(NativeFile_writeDataBytes(path, bytes))) {
		as3_throw(any_obj(IOError_new("Error #3013: Cannot write the file.", 3013)));
	}
}

void File_moveTo(File *self, FileReference *newLocation, bool overwrite)
{
	AS3_SELF(self);
	File_copyTo((File *)self, newLocation, overwrite);
	File_remove((File *)self);
}

void File_remove(File *self)
{
	AS3_SELF(self);
	if (File_get_isDirectory(self)) {
		File_deleteDirectory((File *)self, true);
	} else {
		File_deleteFile((File *)self);
	}
}

void File_deleteFile(File *self)
{
	AS3_SELF(self);
	if (!(NativeFile_deleteData(self->nativePath))) {
		File_noFile();
	}
}

/* a directory with something in it goes only when that is said */
void File_deleteDirectory(File *self, bool deleteDirectoryContents)
{
	As3List *all = NULL;
	const char *file = NULL;
	const char *path = NULL;
	uint32_t _i1;
	As3List *_l1;
	uint32_t _i2;
	As3List *_l2;
	Any _o2;
	uint32_t _d2;
	AS3_SELF(self);
	all = File_inside((File *)self);
	if (!(File_get_isDirectory(self))) {
		File_noFile();
	}
	if (((int64_t)(List_length(AS3_NN(As3List *, all))) > (int64_t)0) && !deleteDirectoryContents) {
		as3_throw(any_obj(IOError_new("Error #3010: Directory is not empty.", 3010)));
	}
	for (_l1 = list_values(all), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		file = any_coerce_str(List_get(_l1, _i1));
		NativeFile_deleteData(AS3_CAT(self->nativePath, "/", file));
	}
	for (_o2 = File_made, _d2 = as3_dictDeletes, _l2 = any_keys(_o2), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
		if (any_key_gone(_o2, _l2, _i2, _d2)) {
			continue;
		}
		path = any_coerce_str(List_get(_l2, _i2));
		if (as3_streq(path, self->nativePath) || (as3_str_indexOf(AS3_NN(const char *, path), AS3_CAT(self->nativePath, "/"), 0) == 0)) {
			dyn_delete(File_made, any_str(path));
		}
	}
}

/* the files and directories in it, not what is in those */
As3List *File_getDirectoryListing(File *self)
{
	As3List *names = NULL;
	Any seen = ANY_NULL;
	As3List *out = NULL;
	const char *path = NULL;
	const char *name = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	uint32_t _i2;
	As3List *_l2;
	AS3_SELF(self);
	if (File_applicationPath(AS3_CAT(self->nativePath, "/")) != NULL) {
		return List_new();
	}
	if (!(File_get_isDirectory(self))) {
		File_noFile();
	}
	names = File_inside((File *)self);
	seen = any_obj(Dict_new());
	out = List_new();
	for (_o1 = File_made, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		path = any_coerce_str(List_get(_l1, _i1));
		if (as3_str_indexOf(AS3_NN(const char *, path), AS3_CAT(self->nativePath, "/"), 0) == 0) {
			List_push(AS3_NN(As3List *, names), any_str(as3_str_substr(AS3_NN(const char *, path), (Number)(((int64_t)(as3_strlen(AS3_NN(const char *, self->nativePath))) + 1)), 0x7fffffff)));
		}
	}
	for (_l2 = list_values(names), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
		if (!list_has_item(_l2, _i2))
			continue;
		name = any_coerce_str(List_get(_l2, _i2));
		name = any_coerce_str(List_get(as3_str_split(AS3_NN(const char *, name), "/", 0x7fffffff), 0));
		if (!any_eq(dyn_index_in(&File_class, seen, any_str(name)), any_bool(true))) {
			dyn_index_set_in(&File_class, seen, any_str(name), any_bool(true));
			List_push(AS3_NN(As3List *, out), any_obj(File_resolvePath((File *)self, name)));
		}
	}
	List_sortOn(AS3_NN(As3List *, out), 1, any_str("nativePath"));
	return out;
	return NULL;
}

/* the same, done at once and told with the next frame: Event.COMPLETE or an IOErrorEvent */
void File_later(File *self, Any volatile what, Any volatile told)
{
	AS3_SELF(self);
	File_later_env *_env = as3_alloc_obj(sizeof *_env);
	_env->up = NULL;
	_env->self = self;
	_env->told = told;
	_env->error = NULL;
	AS3_STORE_WB(IOError *, _env->error, NULL);
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			any_callv(what, 0, NULL);
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &IOError_class)) {
			IOError *e = AS3_ANY_TO(IOError *, _try1.error, &IOError_class);
			(void)e;
			AS3_STORE_WB(IOError *, _env->error, e);
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	pkgfn_setTimeout_call(any_fn4(_env, (void *)File_fn1, File_fn1_thunk, 0), 0, List_new());
}

void File_copyToAsync(File *self, FileReference *newLocation, bool overwrite)
{
	AS3_SELF(self);
	File_copyToAsync_env *_env = as3_alloc_obj(sizeof *_env);
	_env->up = NULL;
	_env->self = self;
	_env->newLocation = newLocation;
	_env->overwrite = overwrite;
	File_later((File *)self, any_fn4(_env, (void *)File_fn2, File_fn2_thunk, 0), any_obj(NULL));
}

void File_moveToAsync(File *self, FileReference *newLocation, bool overwrite)
{
	AS3_SELF(self);
	File_moveToAsync_env *_env = as3_alloc_obj(sizeof *_env);
	_env->up = NULL;
	_env->self = self;
	_env->newLocation = newLocation;
	_env->overwrite = overwrite;
	File_later((File *)self, any_fn4(_env, (void *)File_fn3, File_fn3_thunk, 0), any_obj(NULL));
}

void File_deleteFileAsync(File *self)
{
	AS3_SELF(self);
	File_deleteFileAsync_env *_env = as3_alloc_obj(sizeof *_env);
	_env->up = NULL;
	_env->self = self;
	File_later((File *)self, any_fn4(_env, (void *)File_fn4, File_fn4_thunk, 0), any_obj(NULL));
}

void File_deleteDirectoryAsync(File *self, bool deleteDirectoryContents)
{
	AS3_SELF(self);
	File_deleteDirectoryAsync_env *_env = as3_alloc_obj(sizeof *_env);
	_env->up = NULL;
	_env->self = self;
	_env->deleteDirectoryContents = deleteDirectoryContents;
	File_later((File *)self, any_fn4(_env, (void *)File_fn5, File_fn5_thunk, 0), any_obj(NULL));
}

void File_getDirectoryListingAsync(File *self)
{
	AS3_SELF(self);
	File_getDirectoryListingAsync_env *_env = as3_alloc_obj(sizeof *_env);
	_env->up = NULL;
	_env->self = self;
	_env->list = NULL;
	File_later((File *)self, any_fn4(_env, (void *)File_fn6, File_fn6_thunk, 0), any_fn4(_env, (void *)File_fn7, File_fn7_thunk, 0));
}

File *File_temporary(const char *ending)
{
	int32_t n = 0;
	File *out = NULL;
	n = 0;
	do {
		out = File_new(AS3_CAT("temp/fla", as3_num_str((++n)), ending));
	} while (File_get_exists(out));
	return out;
	return NULL;
}

/* an empty file, or a directory, with a name of its own */
File *File_createTempFile(void)
{
	File *out = NULL;
	const char *_t1;
	out = File_temporary(".tmp");
	_t1 = AS3_NN(File *, out)->nativePath, File_write(_t1, As3Bytes_new());
	return out;
	return NULL;
}

File *File_createTempDirectory(void)
{
	File *out = NULL;
	out = File_temporary("");
	File_createDirectory((File *)out);
	return out;
	return NULL;
}

/* the way from this directory to ref: "" for itself, null when ref is not in it (useDotDot: then with ".." up to a common one) */
const char *File_getRelativePath(File *self, FileReference *ref, bool useDotDot)
{
	As3List *to = NULL;
	As3List *from = NULL;
	int32_t same = 0;
	As3List *out = NULL;
	int32_t i = 0;
	AS3_SELF(self);
	to = as3_str_split(AS3_NN(const char *, AS3_NN(File *, (AS3_AS((void *)ref, File)))->nativePath), "/", 0x7fffffff);
	from = as3_str_split(AS3_NN(const char *, self->nativePath), "/", 0x7fffffff);
	same = 0;
	while ((((int64_t)same < (int64_t)(List_length(AS3_NN(As3List *, to)))) && ((int64_t)same < (int64_t)(List_length(AS3_NN(As3List *, from))))) && any_eq(List_get(to, same), List_get(from, same))) {
		same++;
	}
	if (((int64_t)same < (int64_t)(List_length(AS3_NN(As3List *, from)))) && ((!useDotDot || (same == 0)))) {
		return NULL;
	}
	out = List_slice(AS3_NN(As3List *, to), same, 16777215);
	for (i = same; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, from))); i++) {
		List_unshift(AS3_NN(As3List *, out), any_str(".."));
	}
	return List_join(AS3_NN(As3List *, out), "/");
	return NULL;
}

File *File_clone(File *self)
{
	AS3_SELF(self);
	return File_new(self->nativePath);
	return NULL;
}

void File_canonicalize(File *self)
{
	AS3_SELF(self);
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void File_fields(File *self)
{
	AS3_STORE_FIELD(const char *, self, self->nativePath, "");
	self->isHidden = false;
	self->isPackage = false;
	self->isSymbolicLink = false;
	self->downloaded = false;
	self->preventBackup = false;
}

bool File_inited;
void File_static_init(void)
{
	if (File_inited)
		return;
	File_inited = true;
	FileReference_static_init();
	File_made = any_obj(Dict_new());
}

static void File_fn1(File_later_env *_penv)
{
	(void)_penv;
	File *self = _penv->self;
	(void)self;
	V_EventDispatcher_dispatchEvent(self, AS3_ANY_TO(Event *, ((_penv->error != NULL) ? any_obj(IOErrorEvent_new(IOErrorEvent_IO_ERROR, false, false, AS3_NN(IOError *, _penv->error)->message, Error_get_errorID((Error *)_penv->error))) : (!any_is_null(_penv->told) ? any_callv(_penv->told, 0, NULL) : any_obj(Event_new(Event_COMPLETE, false, false)))), &Event_class));
}

static Any File_fn1_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	File_fn1(_penv);
	return ANY_UNDEF;
}

static void File_fn2(File_copyToAsync_env *_penv)
{
	(void)_penv;
	File *self = _penv->self;
	(void)self;
	File_copyTo((File *)self, _penv->newLocation, _penv->overwrite);
}

static Any File_fn2_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	File_fn2(_penv);
	return ANY_UNDEF;
}

static void File_fn3(File_moveToAsync_env *_penv)
{
	(void)_penv;
	File *self = _penv->self;
	(void)self;
	File_moveTo((File *)self, _penv->newLocation, _penv->overwrite);
}

static Any File_fn3_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	File_fn3(_penv);
	return ANY_UNDEF;
}

static void File_fn4(File_deleteFileAsync_env *_penv)
{
	(void)_penv;
	File *self = _penv->self;
	(void)self;
	File_deleteFile((File *)self);
}

static Any File_fn4_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	File_fn4(_penv);
	return ANY_UNDEF;
}

static void File_fn5(File_deleteDirectoryAsync_env *_penv)
{
	(void)_penv;
	File *self = _penv->self;
	(void)self;
	File_deleteDirectory((File *)self, _penv->deleteDirectoryContents);
}

static Any File_fn5_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	File_fn5(_penv);
	return ANY_UNDEF;
}

static void File_fn6(File_getDirectoryListingAsync_env *_penv)
{
	(void)_penv;
	File *self = _penv->self;
	(void)self;
	AS3_STORE_WB(As3List *, _penv->list, File_getDirectoryListing((File *)self));
}

static Any File_fn6_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	File_fn6(_penv);
	return ANY_UNDEF;
}

static Event *File_fn7(File_getDirectoryListingAsync_env *_penv)
{
	(void)_penv;
	File *self = _penv->self;
	(void)self;
	return (Event *)FileListEvent_new(FileListEvent_DIRECTORY_LISTING, false, false, _penv->list);
	return NULL;
}

static Any File_fn7_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	return any_obj(File_fn7(_penv));
}

