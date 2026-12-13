/* com/adamatomic/flixel/FlxBlock.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT FlxBlock_gvt = {
	.FlxCore_render = (void *)FlxBlock_render,
	.FlxCore_update = (void *)FlxCore_update,
	.FlxCore_overlapsPoint = (void *)FlxCore_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxCore_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxCore_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxCore_hitCeiling,
	.FlxCore_hitWall = (void *)FlxCore_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
};
static const As3GcRef FlxBlock_gcRefs[] = {
	{(uint16_t)offsetof(FlxBlock, scrollFactor), 0},
	{(uint16_t)offsetof(FlxBlock, _p), 0},
	{(uint16_t)offsetof(FlxBlock, _pixels), 0},
	{(uint16_t)offsetof(FlxBlock, _rects), 0},
};
const As3Class FlxBlock_class = {
	"FlxBlock", &FlxCore_class, NULL,
	.gvt = &FlxBlock_gvt,
	.gcRefs = FlxBlock_gcRefs,
	.gcRefCount = 4,
};

FlxBlock *FlxBlock_new(int32_t param1, int32_t param2, uint32_t param3, uint32_t param4, const void *param5, uint32_t param6)
{
	FlxBlock *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxBlock_class;
	self->_flickerTimer = NAN;
	self->x = NAN;
	self->y = NAN;
	FlxBlock_ctor(self, param1, param2, param3, param4, param5, param6);
	return self;
}

void FlxBlock_ctor(FlxBlock *self, int32_t param1, int32_t param2, uint32_t param3, uint32_t param4, const void *param5, uint32_t param6)
{
	uint32_t _loc7_ = 0;
	uint32_t _loc8_ = 0;
	uint32_t _loc9_ = 0;
	uint32_t _loc10_ = 0;
	uint32_t _loc11_ = 0;
	uint32_t _t1;
	Number _t2;
	_loc7_ = 0;
	_loc8_ = 0;
	SUPER(FlxCore_ctor((FlxCore *)self));
	self->x = param1;
	self->y = param2;
	self->width = param3;
	self->height = param4;
	if (param5 == NULL) {
		return;
	}
	AS3_STORE_FIELD(BitmapData *, self, self->_pixels, FlxG_addBitmap(param5, false));
	AS3_STORE_FIELD(FlxArray *, self, self->_rects, FlxArray_new());
	AS3_STORE_FIELD(Point *, self, self->_p, Point_alloc(0, 0));
	self->_tileSize = AS3_UINT(self->_pixels->height);
	_loc7_ = AS3_UINT(ceil(((Number)self->width / self->_tileSize)));
	_loc8_ = AS3_UINT(ceil(((Number)self->height / self->_tileSize)));
	self->width = AS3_UINT(((Number)_loc7_ * self->_tileSize));
	self->height = AS3_UINT(((Number)_loc8_ * self->_tileSize));
	_loc9_ = AS3_UINT(((Number)_loc7_ * _loc8_));
	_loc10_ = AS3_UINT(((Number)self->_pixels->width / self->_tileSize));
	_loc11_ = 0;
	while (_loc11_ < _loc9_) {
		if ((Math_random() * (((int64_t)_loc10_ + param6))) > param6) {
			List_push(AS3_NN(As3List *, ((As3List *)self->_rects)), any_rect((_t2 = (_t1 = self->_tileSize, (_t1 * as3_floor((Math_random() * _loc10_)))), Rectangle_alloc(_t2, 0, (Number)(self->_tileSize), (Number)(self->_tileSize)))));
		} else {
			List_push(AS3_NN(As3List *, ((As3List *)self->_rects)), any_obj(NULL));
		}
		_loc11_++;
	}
}

void FlxBlock_render(FlxBlock *self)
{
	int32_t _loc1_ = 0;
	uint32_t _loc2_ = 0;
	AS3_SELF(self);
	SUPER(FlxCore_render((FlxCore *)self));
	V_FlxCore_getScreenXY(self, self->_p);
	_loc1_ = AS3_INT(self->_p->x);
	_loc2_ = 0;
	while (_loc2_ < AS3_NN(As3List *, ((As3List *)self->_rects))->length) {
		if (!any_is_null(List_get(((As3List *)self->_rects), (int32_t)(_loc2_)))) {
			BitmapData_copyPixels((BitmapData *)FlxG_buffer, (const BitmapData *)self->_pixels, (*(Rectangle *)any_to_obj(List_get(((As3List *)self->_rects), (int32_t)(_loc2_)))), (*self->_p), true);
		}
		self->_p->x += self->_tileSize;
		if (self->_p->x >= ((int64_t)_loc1_ + self->width)) {
			self->_p->x = _loc1_;
			self->_p->y += self->_tileSize;
		}
		_loc2_++;
	}
}

void FlxBlock_static_init(void)
{
}
