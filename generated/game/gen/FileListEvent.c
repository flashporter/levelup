/* flash/events/FileListEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *FileListEvent_DIRECTORY_LISTING = "directoryListing";
const char *FileListEvent_SELECT_MULTIPLE = "selectMultiple";

static const GameVT FileListEvent_gvt = {
	.Event_clone = (void *)FileListEvent_clone,
	.Event_toString = (void *)Event_toString,
};
static const As3GcRef FileListEvent_gcRefs[] = {
	{(uint16_t)offsetof(FileListEvent, type), 0},
	{(uint16_t)offsetof(FileListEvent, target), 1},
	{(uint16_t)offsetof(FileListEvent, currentTarget), 1},
	{(uint16_t)offsetof(FileListEvent, files), 0},
};
const As3Class FileListEvent_class = {
	"FileListEvent", &Event_class, NULL,
	.gvt = &FileListEvent_gvt,
	.gcRefs = FileListEvent_gcRefs,
	.gcRefCount = 4,
	.qualified = "flash.events::FileListEvent",
};

FileListEvent *FileListEvent_new(const char *type, bool bubbles, bool cancelable, As3List *files)
{
	FileListEvent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FileListEvent_class;
	Event_fields((Event *)self);
	FileListEvent_fields((FileListEvent *)self);
	FileListEvent_ctor(self, type, bubbles, cancelable, files);
	return self;
}

void FileListEvent_ctor(FileListEvent *self, const char *type, bool bubbles, bool cancelable, As3List *files)
{
	SUPER(Event_ctor((Event *)self, type, bubbles, cancelable));
	AS3_STORE_FIELD(As3List *, self, self->files, files);
}

Event *FileListEvent_clone(FileListEvent *self)
{
	AS3_SELF(self);
	return (Event *)FileListEvent_new(self->type, self->bubbles, self->cancelable, self->files);
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void FileListEvent_fields(FileListEvent *self)
{
}

void FileListEvent_static_init(void)
{
}
