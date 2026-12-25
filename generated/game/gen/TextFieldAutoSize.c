/* flash/text/TextFieldAutoSize.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *TextFieldAutoSize_CENTER = "center";
const char *TextFieldAutoSize_LEFT = "left";
const char *TextFieldAutoSize_NONE = "none";
const char *TextFieldAutoSize_RIGHT = "right";

const As3Class TextFieldAutoSize_class = {
	"TextFieldAutoSize", NULL, (void *(*)(void))TextFieldAutoSize_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.text::TextFieldAutoSize",
};

TextFieldAutoSize *TextFieldAutoSize_new(void)
{
	TextFieldAutoSize *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &TextFieldAutoSize_class;
	TextFieldAutoSize_fields((TextFieldAutoSize *)self);
	TextFieldAutoSize_ctor(self);
	return self;
}

void TextFieldAutoSize_ctor(TextFieldAutoSize *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void TextFieldAutoSize_fields(TextFieldAutoSize *self)
{
}

void TextFieldAutoSize_static_init(void)
{
}
