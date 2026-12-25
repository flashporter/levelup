/* flash/system/SecurityDomain.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

SecurityDomain *SecurityDomain__current;

static const As3GcRef SecurityDomain_gcRefs[] = {
	{(uint16_t)offsetof(SecurityDomain, domainID), 0},
};
const As3Class SecurityDomain_class = {
	"SecurityDomain", NULL, (void *(*)(void))SecurityDomain_new,
	.gcRefs = SecurityDomain_gcRefs,
	.gcRefCount = 1,
	.qualified = "flash.system::SecurityDomain",
};

SecurityDomain *SecurityDomain_new(void)
{
	SecurityDomain *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SecurityDomain_class;
	SecurityDomain_fields((SecurityDomain *)self);
	SecurityDomain_ctor(self);
	return self;
}

void SecurityDomain_ctor(SecurityDomain *self)
{
}

SecurityDomain *SecurityDomain_get_currentDomain(void)
{
	if (SecurityDomain__current == NULL) {
		SecurityDomain__current = SecurityDomain_new();
	}
	return SecurityDomain__current;
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void SecurityDomain_fields(SecurityDomain *self)
{
	AS3_STORE_FIELD(const char *, self, self->domainID, "console");
}

void SecurityDomain_static_init(void)
{
}
