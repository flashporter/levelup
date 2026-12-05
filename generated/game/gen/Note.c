/* _ModPlayer/Note.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class Note_class = {
	"Note", NULL, (void *(*)(void))Note_new,
};

Note *Note_new(void)
{
	Note *self = as3_alloc_obj(sizeof *self);
	self->klass = &Note_class;
	Note_ctor(self);
	return self;
}

void Note_ctor(Note *self)
{
}

void Note_static_init(void)
{
}
