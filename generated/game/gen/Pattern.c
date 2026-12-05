/* _ModPlayer/Pattern.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class Pattern_class = {
	"Pattern", NULL, (void *(*)(void))Pattern_new,
};

Pattern *Pattern_new(void)
{
	Pattern *self = as3_alloc_obj(sizeof *self);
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
