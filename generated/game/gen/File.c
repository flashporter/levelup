/* flash/filesystem/File.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *File_separator = "/";
const char *File_lineEnding = "\n";
const char *File_systemCharset = "utf-8";
const char *File_permissionStatus = "granted";
Any File_made = {.tag = ANY_T_NULL};

static const GameVT File_gvt = {
	.EventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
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
	self->isDirectory = any_eq(dyn_index_in(&File_class, File_made, any_str(self->nativePath)), any_bool(true));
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
	AS3_SELF(self);
	return (any_eq(dyn_index_in(&File_class, File_made, any_str(self->nativePath)), any_bool(true)) || (NativeFile_readData(self->nativePath) != NULL));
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
	self->isDirectory = true;
}

void File_copyTo(File *self, FileReference *newLocation, bool overwrite)
{
	File *to = NULL;
	const char *text = NULL;
	AS3_SELF(self);
	/* AIR throws IOError and changes nothing when the source is missing or the destination exists */
	/* without overwrite (it returned silently, and moveTo then deleted the source: audit AUD-039) */
	to = AS3_AS((void *)newLocation, File);
	if (to == NULL) {
		as3_throw(any_obj(ArgumentError_new("Error #2007: Parameter newLocation must be non-null.", 2007)));
	}
	text = NativeFile_readData(self->nativePath);
	if (text == NULL) {
		as3_throw(any_obj(IOError_new("Error #3003: File or directory does not exist.", 3003)));
	}
	if (!overwrite && File_get_exists(to)) {
		as3_throw(any_obj(IOError_new("Error #3006: The destination already exists.", 3006)));
	}
	if (!(NativeFile_writeData(AS3_NN(File *, to)->nativePath, text))) {
		as3_throw(any_obj(IOError_new("Error #3013: Cannot write the file.", 3013)));
	}
}

void File_moveTo(File *self, FileReference *newLocation, bool overwrite)
{
	AS3_SELF(self);
	File_copyTo((File *)self, newLocation, overwrite);
	File_deleteFile((File *)self);
}

void File_deleteFile(File *self)
{
	AS3_SELF(self);
	if (!(NativeFile_deleteData(self->nativePath))) {
		as3_throw(any_obj(IOError_new("Error #3003: File or directory does not exist.", 3003)));
	}
}

void File_deleteDirectory(File *self, bool deleteDirectoryContents)
{
	AS3_SELF(self);
	dyn_delete(File_made, any_str(self->nativePath));
	self->isDirectory = false;
}

As3List *File_getDirectoryListing(File *self)
{
	AS3_SELF(self);
	return List_new();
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
	self->isDirectory = false;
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
