/* _ModPlayer/Sample.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef _ModPlayer_Sample_gcRefs[] = {
	{(uint16_t)offsetof(_ModPlayer_Sample, wave), 0},
};
const As3Class _ModPlayer_Sample_class = {
	"Sample", NULL, (void *(*)(void))_ModPlayer_Sample_new,
	.gcRefs = _ModPlayer_Sample_gcRefs,
	.gcRefCount = 1,
	.qualified = "_ModPlayer::Sample",
};

_ModPlayer_Sample *_ModPlayer_Sample_new(void)
{
	_ModPlayer_Sample *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &_ModPlayer_Sample_class;
	_ModPlayer_Sample_ctor(self);
	return self;
}

void _ModPlayer_Sample_ctor(_ModPlayer_Sample *self)
{
}

void _ModPlayer_Sample_static_init(void)
{
}
