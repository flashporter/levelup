/* _ModPlayer/ChanState.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef ChanState_gcRefs[] = {
	{(uint16_t)offsetof(ChanState, csmp), 0},
};
const As3Class ChanState_class = {
	"ChanState", NULL, (void *(*)(void))ChanState_new,
	.gcRefs = ChanState_gcRefs,
	.gcRefCount = 1,
	.qualified = "_ModPlayer::ChanState",
};

ChanState *ChanState_new(void)
{
	ChanState *self = as3_alloc_class_obj(sizeof *self);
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
