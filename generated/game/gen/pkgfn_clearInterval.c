/* flash/utils/clearInterval.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class pkgfn_clearInterval_class = {
	"pkgfn_clearInterval", NULL, (void *(*)(void))pkgfn_clearInterval_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.utils::pkgfn_clearInterval",
};

pkgfn_clearInterval *pkgfn_clearInterval_new(void)
{
	pkgfn_clearInterval *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &pkgfn_clearInterval_class;
	pkgfn_clearInterval_ctor(self);
	return self;
}

void pkgfn_clearInterval_ctor(pkgfn_clearInterval *self)
{
}

void pkgfn_clearInterval_call(uint32_t id)
{
	(TimerQueue_inited ? (void)0 : TimerQueue_static_init()), TimerQueue_remove(id);
}

void pkgfn_clearInterval_static_init(void)
{
}
