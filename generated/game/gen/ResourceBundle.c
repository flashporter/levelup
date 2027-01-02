/* mx/resources/ResourceBundle.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

ApplicationDomain *ResourceBundle_backupApplicationDomain;
const char *ResourceBundle_VERSION = "3.3.0.4852";
const char *ResourceBundle_locale_static;

static const GameVT ResourceBundle_gvt = {
	.ResourceBundle_getContent = (void *)ResourceBundle_getContent,
	.IResourceBundle_get_content = (void *)ResourceBundle_get_content,
	.IResourceBundle_get_locale = (void *)ResourceBundle_get_locale,
	.IResourceBundle_get_bundleName = (void *)ResourceBundle_get_bundleName,
};
static const As3GcRef ResourceBundle_gcRefs[] = {
	{(uint16_t)offsetof(ResourceBundle, _locale), 0},
	{(uint16_t)offsetof(ResourceBundle, _content), 1},
	{(uint16_t)offsetof(ResourceBundle, _bundleName), 0},
};
const As3Class ResourceBundle_class = {
	"ResourceBundle", NULL, NULL,
	.gvt = &ResourceBundle_gvt,
	.gcRefs = ResourceBundle_gcRefs,
	.gcRefCount = 3,
	.qualified = "mx.resources::ResourceBundle",
};

ResourceBundle *ResourceBundle_new(const char *param1, const char *param2)
{
	ResourceBundle *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ResourceBundle_class;
	ResourceBundle_ctor(self, param1, param2);
	return self;
}

void ResourceBundle_ctor(ResourceBundle *self, const char *param1, const char *param2)
{
	AS3_STORE_WB_ANY(self->_content, any_obj(Dict_new()));
	/* super() */ (void)0;
	AS3_STORE_FIELD(const char *, self, self->_locale, param1);
	AS3_STORE_FIELD(const char *, self, self->_bundleName, param2);
	AS3_STORE_WB_ANY(self->_content, V_ResourceBundle_getContent(self));
}

const void *ResourceBundle_getClassByName(const char *param1, ApplicationDomain *param2)
{
	const void *_loc3_ = NULL;
	Any _t1;
	_loc3_ = NULL;
	if (ApplicationDomain_hasDefinition((ApplicationDomain *)param2, param1)) {
		_loc3_ = ((_t1 = ApplicationDomain_getDefinition((ApplicationDomain *)param2, param1)), _t1.tag == ANY_T_CLASS ? any_to_classref(_t1) : NULL);
	}
	return _loc3_;
	return NULL;
}

ResourceBundle *ResourceBundle_getResourceBundle(const char *param1, ApplicationDomain *param2)
{
	const char *_loc3_ = NULL;
	const void *_loc4_ = NULL;
	Any _loc5_ = ANY_NULL;
	ResourceBundle *_loc6_ = NULL;
	_loc3_ = NULL;
	_loc4_ = NULL;
	_loc5_ = any_obj(NULL);
	_loc6_ = NULL;
	if (!(param2 != NULL)) {
		param2 = ApplicationDomain_get_currentDomain();
	}
	_loc3_ = AS3_CAT(ResourceBundle_locale_static, "$", param1, "_properties");
	_loc4_ = ResourceBundle_getClassByName(_loc3_, param2);
	if (!(_loc4_ != NULL)) {
		_loc3_ = AS3_CAT(param1, "_properties");
		_loc4_ = ResourceBundle_getClassByName(_loc3_, param2);
	}
	if (!(_loc4_ != NULL)) {
		_loc3_ = param1;
		_loc4_ = ResourceBundle_getClassByName(_loc3_, param2);
	}
	if (!(_loc4_ != NULL) && (ResourceBundle_backupApplicationDomain != NULL)) {
		_loc3_ = AS3_CAT(param1, "_properties");
		_loc4_ = ResourceBundle_getClassByName(_loc3_, ResourceBundle_backupApplicationDomain);
		if (!(_loc4_ != NULL)) {
			_loc3_ = param1;
			_loc4_ = ResourceBundle_getClassByName(_loc3_, ResourceBundle_backupApplicationDomain);
		}
	}
	if (_loc4_ != NULL) {
		_loc5_ = as3_newv(_loc4_, 0, NULL);
		if (as3_is(any_to_inst(_loc5_), &ResourceBundle_class)) {
			return ((ResourceBundle *)any_cast(_loc5_, &ResourceBundle_class));
		}
	}
	as3_throw(any_obj(Error_new(AS3_CAT("Could not find resource bundle ", param1), 0)));
	return NULL;
}

Any ResourceBundle_getContent(ResourceBundle *self)
{
	AS3_SELF(self);
	return any_obj(Dict_new());
	return ANY_NULL;
}

const char *ResourceBundle_getString(ResourceBundle *self, const char *param1)
{
	AS3_SELF(self);
	return any_String(ResourceBundle__getObject((ResourceBundle *)self, param1));
	return NULL;
}

Any ResourceBundle_get_content(ResourceBundle *self)
{
	AS3_SELF(self);
	return self->_content;
	return ANY_NULL;
}

bool ResourceBundle_getBoolean(ResourceBundle *self, const char *param1, bool param2)
{
	const char *_loc3_ = NULL;
	AS3_SELF(self);
	_loc3_ = any_coerce_str(dyn_callv_site(&_dx1, &ResourceBundle_class, ResourceBundle__getObject((ResourceBundle *)self, param1), "toLowerCase", 0, NULL));
	if (as3_streq(_loc3_, "false")) {
		return false;
	}
	if (as3_streq(_loc3_, "true")) {
		return true;
	}
	return param2;
	return false;
}

As3List *ResourceBundle_getStringArray(ResourceBundle *self, const char *param1)
{
	As3List *_loc2_ = NULL;
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	As3List *_t1;
	int32_t _t2;
	const char *_t3;
	AS3_SELF(self);
	_loc2_ = ((As3List *)any_to_obj(dyn_callv_site(&_dx2, &ResourceBundle_class, ResourceBundle__getObject((ResourceBundle *)self, param1), "split", 1, (Any[]){any_str(",")})));
	_loc3_ = (int32_t)(List_length(AS3_NN(As3List *, _loc2_)));
	_loc4_ = 0;
	while (_loc4_ < _loc3_) {
		_t1 = _loc2_, _t2 = _loc4_, _t3 = StringUtil_trim(any_coerce_str(List_get(_loc2_, _loc4_))), List_set(_t1, _t2, any_str(_t3));
		_loc4_++;
	}
	return _loc2_;
	return NULL;
}

Any ResourceBundle_getObject(ResourceBundle *self, const char *param1)
{
	AS3_SELF(self);
	return ResourceBundle__getObject((ResourceBundle *)self, param1);
	return ANY_NULL;
}

Any ResourceBundle__getObject(ResourceBundle *self, const char *param1)
{
	Any _loc2_ = ANY_NULL;
	AS3_SELF(self);
	_loc2_ = dyn_index_in(&ResourceBundle_class, ResourceBundle_get_content(self), any_str(param1));
	if (!(any_to_bool(_loc2_))) {
		as3_throw(any_obj(Error_new(AS3_CAT("Key ", param1, " was not found in resource bundle ", ResourceBundle_get_bundleName(self)), 0)));
	}
	return _loc2_;
	return ANY_NULL;
}

const char *ResourceBundle_get_locale(ResourceBundle *self)
{
	AS3_SELF(self);
	return self->_locale;
	return NULL;
}

const char *ResourceBundle_get_bundleName(ResourceBundle *self)
{
	AS3_SELF(self);
	return self->_bundleName;
	return NULL;
}

Number ResourceBundle_getNumber(ResourceBundle *self, const char *param1)
{
	AS3_SELF(self);
	return any_to_num(ResourceBundle__getObject((ResourceBundle *)self, param1));
	return NAN;
}

void ResourceBundle_static_init(void)
{
}
