/* _ModPlayer/Channel.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class Channel_class = {
	"Channel", NULL, (void *(*)(void))Channel_new,
};

Channel *Channel_new(void)
{
	Channel *self = as3_alloc_obj(sizeof *self);
	self->klass = &Channel_class;
	Channel_ctor(self);
	return self;
}

void Channel_ctor(Channel *self)
{
}

void Channel_static_init(void)
{
}
