/* en_US$styles_properties.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT en_US$styles_properties_gvt = {
	.ResourceBundle_getContent = (void *)en_US$styles_properties_getContent,
	.IResourceBundle_get_content = (void *)ResourceBundle_get_content,
	.IResourceBundle_get_locale = (void *)ResourceBundle_get_locale,
	.IResourceBundle_get_bundleName = (void *)ResourceBundle_get_bundleName,
};
static const As3GcRef en_US$styles_properties_gcRefs[] = {
	{(uint16_t)offsetof(en_US$styles_properties, _locale), 0},
	{(uint16_t)offsetof(en_US$styles_properties, _content), 1},
	{(uint16_t)offsetof(en_US$styles_properties, _bundleName), 0},
};
const As3Class en_US$styles_properties_class = {
	"en_US$styles_properties", &ResourceBundle_class, (void *(*)(void))en_US$styles_properties_new,
	.gvt = &en_US$styles_properties_gvt,
	.gcRefs = en_US$styles_properties_gcRefs,
	.gcRefCount = 3,
};

en_US$styles_properties *en_US$styles_properties_new(void)
{
	en_US$styles_properties *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &en_US$styles_properties_class;
	en_US$styles_properties_ctor(self);
	return self;
}

void en_US$styles_properties_ctor(en_US$styles_properties *self)
{
	SUPER(ResourceBundle_ctor((ResourceBundle *)self, "en_US", "styles"));
}

Any en_US$styles_properties_getContent(en_US$styles_properties *self)
{
	AS3_SELF(self);
	return any_obj(Dict_of(1, "unableToLoad", any_str("Unable to load style({0}): {1}.")));
	return ANY_NULL;
}

void en_US$styles_properties_static_init(void)
{
}
