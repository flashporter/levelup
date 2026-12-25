/* _ModPlayer/Pattern.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef Pattern_gcRefs[] = {
	{(uint16_t)offsetof(Pattern, channel), 0},
};
const As3Class Pattern_class = {
	"Pattern", NULL, (void *(*)(void))Pattern_new,
	.gcRefs = Pattern_gcRefs,
	.gcRefCount = 1,
	.qualified = "_ModPlayer::Pattern",
};

Pattern *Pattern_new(void)
{
	Pattern *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Pattern_class;
	Pattern_ctor(self);
	return self;
}

void Pattern_ctor(Pattern *self)
{
}

void Pattern_static_init(void)
{
}
