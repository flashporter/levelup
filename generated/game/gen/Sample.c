/* _ModPlayer/Sample.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class Sample_class = {
	"Sample", NULL, (void *(*)(void))Sample_new,
};

Sample *Sample_new(void)
{
	Sample *self = as3_alloc_obj(sizeof *self);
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
