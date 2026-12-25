/* _ModPlayer/Note.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef Note_gcRefs[] = {
	{(uint16_t)offsetof(Note, sample), 0},
};
const As3Class Note_class = {
	"Note", NULL, (void *(*)(void))Note_new,
	.gcRefs = Note_gcRefs,
	.gcRefCount = 1,
	.qualified = "_ModPlayer::Note",
};

Note *Note_new(void)
{
	Note *self = as3_alloc_class_obj(sizeof *self);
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
