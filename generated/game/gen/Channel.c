/* _ModPlayer/Channel.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef Channel_gcRefs[] = {
	{(uint16_t)offsetof(Channel, note), 0},
};
const As3Class Channel_class = {
	"Channel", NULL, (void *(*)(void))Channel_new,
	.gcRefs = Channel_gcRefs,
	.gcRefCount = 1,
	.qualified = "_ModPlayer::Channel",
};

Channel *Channel_new(void)
{
	Channel *self = as3_alloc_class_obj(sizeof *self);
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
