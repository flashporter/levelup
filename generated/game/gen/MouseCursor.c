/* flash/ui/MouseCursor.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *MouseCursor_ARROW = "arrow";
const char *MouseCursor_AUTO = "auto";
const char *MouseCursor_BUTTON = "button";
const char *MouseCursor_HAND = "hand";
const char *MouseCursor_IBEAM = "ibeam";

const As3Class MouseCursor_class = {
	"MouseCursor", NULL, (void *(*)(void))MouseCursor_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.ui::MouseCursor",
};

MouseCursor *MouseCursor_new(void)
{
	MouseCursor *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &MouseCursor_class;
	MouseCursor_fields((MouseCursor *)self);
	MouseCursor_ctor(self);
	return self;
}

void MouseCursor_ctor(MouseCursor *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void MouseCursor_fields(MouseCursor *self)
{
}

void MouseCursor_static_init(void)
{
}
