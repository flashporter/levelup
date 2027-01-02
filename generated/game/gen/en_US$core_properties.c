/* en_US$core_properties.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT en_US$core_properties_gvt = {
	.ResourceBundle_getContent = (void *)en_US$core_properties_getContent,
	.IResourceBundle_get_content = (void *)ResourceBundle_get_content,
	.IResourceBundle_get_locale = (void *)ResourceBundle_get_locale,
	.IResourceBundle_get_bundleName = (void *)ResourceBundle_get_bundleName,
};
static const As3GcRef en_US$core_properties_gcRefs[] = {
	{(uint16_t)offsetof(en_US$core_properties, _locale), 0},
	{(uint16_t)offsetof(en_US$core_properties, _content), 1},
	{(uint16_t)offsetof(en_US$core_properties, _bundleName), 0},
};
const As3Class en_US$core_properties_class = {
	"en_US$core_properties", &ResourceBundle_class, (void *(*)(void))en_US$core_properties_new,
	.gvt = &en_US$core_properties_gvt,
	.gcRefs = en_US$core_properties_gcRefs,
	.gcRefCount = 3,
};

en_US$core_properties *en_US$core_properties_new(void)
{
	en_US$core_properties *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &en_US$core_properties_class;
	en_US$core_properties_ctor(self);
	return self;
}

void en_US$core_properties_ctor(en_US$core_properties *self)
{
	SUPER(ResourceBundle_ctor((ResourceBundle *)self, "en_US", "core"));
}

Any en_US$core_properties_getContent(en_US$core_properties *self)
{
	AS3_SELF(self);
	return any_obj(Dict_of(9, "multipleChildSets_ClassAndInstance", any_str("Multiple sets of visual children have been specified for this component (component definition and component instance)."), "truncationIndicator", any_str("..."), "notExecuting", any_str("Repeater is not executing."), "versionAlreadyRead", any_str("Compatibility version has already been read."), "multipleChildSets_ClassAndSubclass", any_str("Multiple sets of visual children have been specified for this component (base component definition and derived component definition)."), "viewSource", any_str("View Source"), "badFile", any_str("File does not exist."), "stateUndefined", any_str("Undefined state '{0}'."), "versionAlreadySet", any_str("Compatibility version has already been set.")));
	return ANY_NULL;
}

void en_US$core_properties_static_init(void)
{
}
