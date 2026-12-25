/* flash/system/Security.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *Security_APPLICATION = "application";
const char *Security_LOCAL_TRUSTED = "localTrusted";
const char *Security_LOCAL_WITH_FILE = "localWithFile";
const char *Security_LOCAL_WITH_NETWORK = "localWithNetwork";
const char *Security_REMOTE = "remote";
bool Security_exactSettings = true;
bool Security_disableAVM1Loading = false;

const As3Class Security_class = {
	"Security", NULL, (void *(*)(void))Security_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.system::Security",
};

Security *Security_new(void)
{
	Security *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Security_class;
	Security_fields((Security *)self);
	Security_ctor(self);
	return self;
}

void Security_ctor(Security *self)
{
}

const char *Security_get_sandboxType(void)
{
	return (as3_streq(((LoaderInfo_inited ? (void)0 : LoaderInfo_static_init()), LoaderInfo_gameHost()), "") ? Security_LOCAL_TRUSTED : Security_REMOTE);
	return NULL;
}

/* the page the SWF is in: the site's own, null for a local file */
const char *Security_get_pageDomain(void)
{
	const char *host = NULL;
	host = ((LoaderInfo_inited ? (void)0 : LoaderInfo_static_init()), LoaderInfo_gameHost());
	return (as3_streq(host, "") ? NULL : AS3_CAT(any_to_str(List_get(as3_str_split(AS3_NN(const char *, LoaderInfo_gameUrl), "://", 0x7fffffff), 0)), "://", host, "/"));
	return NULL;
}

void Security_allowDomain(As3List *domains)
{
}

void Security_allowInsecureDomain(As3List *domains)
{
}

void Security_loadPolicyFile(const char *url)
{
}

void Security_showSettings(const char *panel)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void Security_fields(Security *self)
{
}

void Security_static_init(void)
{
}
