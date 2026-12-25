/* flash/net/registerClassAlias.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class pkgfn_registerClassAlias_class = {
	"pkgfn_registerClassAlias", NULL, (void *(*)(void))pkgfn_registerClassAlias_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.net::pkgfn_registerClassAlias",
};

pkgfn_registerClassAlias *pkgfn_registerClassAlias_new(void)
{
	pkgfn_registerClassAlias *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &pkgfn_registerClassAlias_class;
	pkgfn_registerClassAlias_ctor(self);
	return self;
}

void pkgfn_registerClassAlias_ctor(pkgfn_registerClassAlias *self)
{
}

void pkgfn_registerClassAlias_call(const char *aliasName, const void *classObject)
{
	dyn_index_set_in(NULL, (*((SharedObject_inited ? (void)0 : SharedObject_static_init()), &SharedObject_aliases)), any_str(aliasName), any_classref(classObject));
}

void pkgfn_registerClassAlias_static_init(void)
{
}
