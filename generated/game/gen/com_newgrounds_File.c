/* com/newgrounds/NewgroundsURLLoader.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef com_newgrounds_File_gcRefs[] = {
	{(uint16_t)offsetof(com_newgrounds_File, dataField), 0},
	{(uint16_t)offsetof(com_newgrounds_File, contentType), 0},
	{(uint16_t)offsetof(com_newgrounds_File, fileName), 0},
	{(uint16_t)offsetof(com_newgrounds_File, data), 0},
};
const As3Class com_newgrounds_File_class = {
	"File", NULL, NULL,
	.gcRefs = com_newgrounds_File_gcRefs,
	.gcRefCount = 4,
	.qualified = "com.newgrounds::File",
};

com_newgrounds_File *com_newgrounds_File_new(const char *param1, As3Bytes *param2, const char *param3, const char *param4)
{
	com_newgrounds_File *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &com_newgrounds_File_class;
	com_newgrounds_File_ctor(self, param1, param2, param3, param4);
	return self;
}

void com_newgrounds_File_ctor(com_newgrounds_File *self, const char *param1, As3Bytes *param2, const char *param3, const char *param4)
{
	/* super() */ (void)0;
	AS3_STORE_FIELD(const char *, self, self->fileName, param1);
	AS3_STORE_FIELD(As3Bytes *, self, self->data, param2);
	AS3_STORE_FIELD(const char *, self, self->dataField, param3);
	AS3_STORE_FIELD(const char *, self, self->contentType, param4);
}

void com_newgrounds_File_static_init(void)
{
}
