/* com/adamatomic/flixel/FlxLayer.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */

static const GameVT FlxLayer_gvt = {
	.FlxCore_render = (void *)FlxLayer_render,
	.FlxCore_update = (void *)FlxLayer_update,
	.FlxCore_overlapsPoint = (void *)FlxCore_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxCore_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxCore_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxCore_hitCeiling,
	.FlxCore_hitWall = (void *)FlxCore_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
};
static const As3GcRef FlxLayer_gcRefs[] = {
	{(uint16_t)offsetof(FlxLayer, scrollFactor), 0},
	{(uint16_t)offsetof(FlxLayer, _children), 0},
};
const As3Class FlxLayer_class = {
	"FlxLayer", &FlxCore_class, (void *(*)(void))FlxLayer_new,
	.gvt = &FlxLayer_gvt,
	.gcRefs = FlxLayer_gcRefs,
	.gcRefCount = 2,
};

FlxLayer *FlxLayer_new(void)
{
	FlxLayer *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxLayer_class;
	self->_flickerTimer = NAN;
	self->x = NAN;
	self->y = NAN;
	FlxLayer_ctor(self);
	return self;
}

void FlxLayer_ctor(FlxLayer *self)
{
	FlxLayer *_t1;
	SUPER(FlxCore_ctor((FlxCore *)self));
	_t1 = self, AS3_STORE_FIELD(FlxArray *, AS3_NN(FlxLayer *, _t1), AS3_NN(FlxLayer *, _t1)->_children, FlxArray_new());
}

FlxCore *FlxLayer_add(FlxLayer *self, FlxCore *param1)
{
	AS3_SELF(self);
	return AS3_AS(any_to_inst(FlxArray_add((FlxArray *)self->_children, any_obj(param1))), FlxCore);
	return NULL;
}

void FlxLayer_render(FlxLayer *self)
{
	uint32_t _loc1_ = 0;
	AS3_SELF(self);
	SUPER(FlxCore_render((FlxCore *)self));
	_loc1_ = 0;
	while (_loc1_ < AS3_NN(As3List *, ((As3List *)self->_children))->length) {
		if ((!any_is_null(List_get(((As3List *)self->_children), (int32_t)(_loc1_))) && dyn_bool_site(&_dx1, &FlxLayer_class, List_get(((As3List *)self->_children), (int32_t)(_loc1_)), "exists")) && dyn_bool_site(&_dx2, &FlxLayer_class, List_get(((As3List *)self->_children), (int32_t)(_loc1_)), "visible")) {
			dyn_callv_site(&_dx3, &FlxLayer_class, List_get(((As3List *)self->_children), (int32_t)(_loc1_)), "render", 0, NULL);
		}
		_loc1_++;
	}
}

void FlxLayer_update(FlxLayer *self)
{
	uint32_t _loc1_ = 0;
	AS3_SELF(self);
	SUPER(FlxCore_update((FlxCore *)self));
	_loc1_ = 0;
	while (_loc1_ < AS3_NN(As3List *, ((As3List *)self->_children))->length) {
		if ((!any_is_null(List_get(((As3List *)self->_children), (int32_t)(_loc1_))) && dyn_bool_site(&_dx4, &FlxLayer_class, List_get(((As3List *)self->_children), (int32_t)(_loc1_)), "exists")) && dyn_bool_site(&_dx5, &FlxLayer_class, List_get(((As3List *)self->_children), (int32_t)(_loc1_)), "active")) {
			dyn_callv_site(&_dx6, &FlxLayer_class, List_get(((As3List *)self->_children), (int32_t)(_loc1_)), "update", 0, NULL);
		}
		_loc1_++;
	}
}

void FlxLayer_destroy(FlxLayer *self)
{
	AS3_SELF(self);
	FlxArray_clear((FlxArray *)self->_children);
}

void FlxLayer_static_init(void)
{
}
