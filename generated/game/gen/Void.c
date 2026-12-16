/* Void.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

bool Void___isenum = true;
Any Void___constructs__;

static const As3GcRef Void_gcRefs[] = {
	{(uint16_t)offsetof(Void, tag), 0},
	{(uint16_t)offsetof(Void, params), 0},
};
const As3Class Void_class = {
	"Void", NULL, NULL,
	.gcRefs = Void_gcRefs,
	.gcRefCount = 2,
};

Void *Void_new(const char *param1, int32_t param2, Any param3)
{
	if (!Void_inited)
		Void_static_init();
	Void *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Void_class;
	self->__enum__ = true;
	Void_ctor(self, param1, param2, param3);
	return self;
}

void Void_ctor(Void *self, const char *param1, int32_t param2, Any param3)
{
	AS3_STORE_FIELD(const char *, self, self->tag, param1);
	self->index_ = param2;
	AS3_STORE_FIELD(As3List *, self, self->params, ((As3List *)any_to_obj(param3)));
}

const char *Void_toString(Void *self)
{
	AS3_SELF(self);
	return ((Boot_inited ? (void)0 : Boot_static_init()), Boot_enum_to_string(any_obj(self)));
	return NULL;
}

bool Void_inited;
/* the statements written in the class body (outside any function) */
static void Void_static_block(void)
{
	Any _t1;
	dyn_set_site(&_dx2, NULL, ((_t1 = as3_global(), dyn_set_site(&_dx1, NULL, _t1, "Void", any_class(&Void_class)))), "__constructs__", any_obj(List_new()));
}

void Void_static_init(void)
{
	if (Void_inited)
		return;
	Void_inited = true;
	Void_static_block();
}
