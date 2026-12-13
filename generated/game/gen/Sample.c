/* _ModPlayer/Sample.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef Sample_gcRefs[] = {
	{(uint16_t)offsetof(Sample, wave), 0},
};
const As3Class Sample_class = {
	"Sample", NULL, (void *(*)(void))Sample_new,
	.gcRefs = Sample_gcRefs,
	.gcRefCount = 1,
};

Sample *Sample_new(void)
{
	Sample *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Sample_class;
	Sample_ctor(self);
	return self;
}

void Sample_ctor(Sample *self)
{
}

void Sample_static_init(void)
{
}
