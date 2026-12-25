/* flash/utils/setInterval.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class pkgfn_setInterval_class = {
	"pkgfn_setInterval", NULL, (void *(*)(void))pkgfn_setInterval_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.utils::pkgfn_setInterval",
};

pkgfn_setInterval *pkgfn_setInterval_new(void)
{
	pkgfn_setInterval *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &pkgfn_setInterval_class;
	pkgfn_setInterval_ctor(self);
	return self;
}

void pkgfn_setInterval_ctor(pkgfn_setInterval *self)
{
}

uint32_t pkgfn_setInterval_call(Any closure, Number delay, As3List *args)
{
	return ((TimerQueue_inited ? (void)0 : TimerQueue_static_init()), TimerQueue_add(closure, delay, args, true));
	return 0;
}

void pkgfn_setInterval_static_init(void)
{
}
