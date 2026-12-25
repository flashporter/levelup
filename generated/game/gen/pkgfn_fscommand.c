/* flash/system/fscommand.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class pkgfn_fscommand_class = {
	"pkgfn_fscommand", NULL, (void *(*)(void))pkgfn_fscommand_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.system::pkgfn_fscommand",
};

pkgfn_fscommand *pkgfn_fscommand_new(void)
{
	pkgfn_fscommand *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &pkgfn_fscommand_class;
	pkgfn_fscommand_ctor(self);
	return self;
}

/* ADAPTATION: a message to the page or the projector around the film ("fullscreen", "quit"): there is none, nothing happens, as in */
/* a browser without a script that listens */
void pkgfn_fscommand_ctor(pkgfn_fscommand *self)
{
}

/* ADAPTATION: a message to the page or the projector around the film ("fullscreen", "quit"): there is none, nothing happens, as in */
/* a browser without a script that listens */
void pkgfn_fscommand_call(const char *command, const char *args)
{
}

void pkgfn_fscommand_static_init(void)
{
}
