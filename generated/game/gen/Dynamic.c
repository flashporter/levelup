/* Dynamic.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class Dynamic_class = {
	"Dynamic", NULL, (void *(*)(void))Dynamic_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

Dynamic *Dynamic_new(void)
{
	Dynamic *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Dynamic_class;
	Dynamic_ctor(self);
	return self;
}

void Dynamic_ctor(Dynamic *self)
{
}

void Dynamic_static_init(void)
{
}
