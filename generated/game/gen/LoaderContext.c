/* flash/system/LoaderContext.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class LoaderContext_class = {
	"LoaderContext", NULL, NULL,
};

LoaderContext *LoaderContext_new(bool checkPolicyFile, ApplicationDomain *applicationDomain, Any securityDomain)
{
	LoaderContext *self = as3_alloc_obj(sizeof *self);
	self->klass = &LoaderContext_class;
	LoaderContext_fields((LoaderContext *)self);
	LoaderContext_ctor(self, checkPolicyFile, applicationDomain, securityDomain);
	return self;
}

void LoaderContext_ctor(LoaderContext *self, bool checkPolicyFile, ApplicationDomain *applicationDomain, Any securityDomain)
{
	self->checkPolicyFile = checkPolicyFile;
	AS3_STORE_FIELD(ApplicationDomain *, self, self->applicationDomain, applicationDomain);
	AS3_STORE_WB_ANY(self->securityDomain, securityDomain);
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void LoaderContext_fields(LoaderContext *self)
{
	self->securityDomain = ANY_NULL;
	self->allowCodeImport = true;
	self->allowLoadBytesCodeExecution = true;
	self->parameters = ANY_NULL;
	self->requestedContentParent = ANY_NULL;
	AS3_STORE_FIELD(const char *, self, self->imageDecodingPolicy, "onDemand");
}

void LoaderContext_static_init(void)
{
}
