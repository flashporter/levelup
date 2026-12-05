/* _ModPlayer/ChanState.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class ChanState_class = {
	"ChanState", NULL, (void *(*)(void))ChanState_new,
};

ChanState *ChanState_new(void)
{
	ChanState *self = as3_alloc_obj(sizeof *self);
	self->klass = &ChanState_class;
	ChanState_ctor(self);
	return self;
}

void ChanState_ctor(ChanState *self)
{
}

void ChanState_static_init(void)
{
}
