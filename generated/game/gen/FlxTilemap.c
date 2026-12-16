/* com/adamatomic/flixel/FlxTilemap.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT FlxTilemap_gvt = {
	.FlxCore_render = (void *)FlxTilemap_render,
	.FlxCore_update = (void *)FlxCore_update,
	.FlxCore_overlapsPoint = (void *)FlxCore_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxCore_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxCore_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxCore_hitCeiling,
	.FlxCore_hitWall = (void *)FlxCore_hitWall,
	.FlxCore_collide = (void *)FlxTilemap_collide,
};
static const As3GcRef FlxTilemap_gcRefs[] = {
	{(uint16_t)offsetof(FlxTilemap, scrollFactor), 0},
	{(uint16_t)offsetof(FlxTilemap, _data), 0},
	{(uint16_t)offsetof(FlxTilemap, _pixels), 0},
	{(uint16_t)offsetof(FlxTilemap, _rects), 0},
	{(uint16_t)offsetof(FlxTilemap, _p), 0},
	{(uint16_t)offsetof(FlxTilemap, _block), 0},
};
const As3Class FlxTilemap_class = {
	"FlxTilemap", &FlxCore_class, NULL,
	.gvt = &FlxTilemap_gvt,
	.gcRefs = FlxTilemap_gcRefs,
	.gcRefCount = 6,
};

FlxTilemap *FlxTilemap_new(const char *param1, const void *param2, uint32_t param3, uint32_t param4)
{
	FlxTilemap *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxTilemap_class;
	self->_flickerTimer = NAN;
	self->x = NAN;
	self->y = NAN;
	FlxTilemap_ctor(self, param1, param2, param3, param4);
	return self;
}

void FlxTilemap_ctor(FlxTilemap *self, const char *param1, const void *param2, uint32_t param3, uint32_t param4)
{
	uint32_t _loc5_ = 0;
	As3List *_loc6_ = NULL;
	As3List *_loc7_ = NULL;
	uint32_t _loc8_ = 0;
	uint32_t _loc9_ = 0;
	uint32_t _loc10_ = 0;
	FlxTilemap *_t1;
	FlxTilemap *_t2;
	FlxTilemap *_t3;
	FlxTilemap *_t4;
	FlxTilemap *_t5;
	FlxTilemap *_t6;
	Number _t7;
	FlxTilemap *_t8;
	Number _t9;
	_loc5_ = 0;
	_loc6_ = NULL;
	SUPER(FlxCore_ctor((FlxCore *)self));
	self->_ci = param3;
	self->widthInTiles = 0;
	self->heightInTiles = 0;
	_t1 = self, AS3_STORE_FIELD(FlxArray *, AS3_NN(FlxTilemap *, _t1), AS3_NN(FlxTilemap *, _t1)->_data, FlxArray_new());
	_loc7_ = as3_str_split(AS3_NN(const char *, param1), "\n", 0x7fffffff);
	self->heightInTiles = AS3_NN(As3List *, _loc7_)->length;
	_loc8_ = 0;
	while (_loc8_ < self->heightInTiles) {
		_loc6_ = as3_split_nums(List_get(_loc7_, (int32_t)(_loc8_)), ",", &FlxTilemap_class);
		if ((int64_t)(AS3_NN(As3List *, _loc6_)->length) <= (int64_t)1) {
			--self->heightInTiles;
		} else {
			if ((int64_t)self->widthInTiles == (int64_t)0) {
				self->widthInTiles = AS3_NN(As3List *, _loc6_)->length;
			}
			_loc5_ = 0;
			while (_loc5_ < self->widthInTiles) {
				_loc5_ = List_pushShorts(AS3_NN(As3List *, ((As3List *)self->_data)), _loc6_, _loc5_, self->widthInTiles);
				if (!(_loc5_ < self->widthInTiles)) {
					break;
				}
				List_push(AS3_NN(As3List *, ((As3List *)self->_data)), any_num(AS3_UINT(any_to_num(List_get(_loc6_, (int32_t)(_loc5_))))));
				_loc5_++;
			}
		}
		_loc8_++;
	}
	_t2 = self, AS3_STORE_FIELD(BitmapData *, AS3_NN(FlxTilemap *, _t2), AS3_NN(FlxTilemap *, _t2)->_pixels, FlxG_addBitmap(param2, false));
	_t3 = self, AS3_STORE_FIELD(FlxArray *, AS3_NN(FlxTilemap *, _t3), AS3_NN(FlxTilemap *, _t3)->_rects, FlxArray_new());
	_t4 = self, AS3_STORE_FIELD(Point *, AS3_NN(FlxTilemap *, _t4), AS3_NN(FlxTilemap *, _t4)->_p, Point_alloc(0, 0));
	self->_tileSize = AS3_UINT(self->_pixels->height);
	self->width = AS3_UINT(((Number)self->widthInTiles * self->_tileSize));
	self->height = AS3_UINT(((Number)self->heightInTiles * self->_tileSize));
	_loc9_ = AS3_UINT(((Number)self->widthInTiles * self->heightInTiles));
	_loc10_ = 0;
	while (_loc10_ < _loc9_) {
		if (any_to_num(List_get(((As3List *)self->_data), (int32_t)(_loc10_))) >= param4) {
			List_pushNewRect(AS3_NN(As3List *, ((As3List *)self->_rects)), (self->_tileSize * any_to_num(List_get(((As3List *)self->_data), (int32_t)(_loc10_)))), 0, (Number)(self->_tileSize), (Number)(self->_tileSize));
		} else {
			List_push(AS3_NN(As3List *, ((As3List *)self->_rects)), any_obj(NULL));
		}
		_loc10_++;
	}
	_t5 = self, AS3_STORE_FIELD(FlxBlock *, AS3_NN(FlxTilemap *, _t5), AS3_NN(FlxTilemap *, _t5)->_block, FlxBlock_new(0, 0, self->_tileSize, self->_tileSize, NULL, 0));
	_t6 = self, (_t7 = (ceil(((Number)FlxG_height / self->_tileSize)) + 1), AS3_NN(FlxTilemap *, _t6)->_screenRows = AS3_UINT(_t7), _t7);
	if (self->_screenRows > self->heightInTiles) {
		self->_screenRows = self->heightInTiles;
	}
	_t8 = self, (_t9 = (ceil(((Number)FlxG_width / self->_tileSize)) + 1), AS3_NN(FlxTilemap *, _t8)->_screenCols = AS3_UINT(_t9), _t9);
	if (self->_screenCols > self->widthInTiles) {
		self->_screenCols = self->widthInTiles;
	}
}

void FlxTilemap_collide(FlxTilemap *self, FlxSprite *param1)
{
	uint32_t _loc6_ = 0;
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	uint32_t _loc5_ = 0;
	uint32_t _loc7_ = 0;
	AS3_SELF(self);
	_loc6_ = 0;
	_loc2_ = AS3_UINT(as3_floor(((Number)((AS3_NN(FlxSprite *, param1)->x - self->x)) / self->_tileSize)));
	_loc3_ = AS3_UINT(as3_floor(((Number)((AS3_NN(FlxSprite *, param1)->y - self->y)) / self->_tileSize)));
	_loc4_ = AS3_UINT((ceil(((Number)(AS3_NN(FlxSprite *, param1)->width) / self->_tileSize)) + 1));
	_loc5_ = AS3_UINT((ceil(((Number)(AS3_NN(FlxSprite *, param1)->height) / self->_tileSize)) + 1));
	_loc7_ = 0;
	while (_loc7_ < _loc5_) {
		if (!((((int64_t)_loc7_ < (int64_t)0) || (_loc7_ >= self->heightInTiles)))) {
			_loc6_ = 0;
			while (_loc6_ < _loc4_) {
				if (!((((int64_t)_loc6_ < (int64_t)0) || (_loc6_ >= self->widthInTiles)))) {
					if (any_to_num(List_get(((As3List *)self->_data), AS3_INT(((((Number)(((int64_t)_loc3_ + _loc7_)) * self->widthInTiles) + _loc2_) + _loc6_)))) >= self->_ci) {
						AS3_NN(FlxBlock *, self->_block)->x = (self->x + ((Number)(((int64_t)_loc2_ + _loc6_)) * self->_tileSize));
						AS3_NN(FlxBlock *, self->_block)->y = (self->y + ((Number)(((int64_t)_loc3_ + _loc7_)) * self->_tileSize));
						V_FlxCore_collide(self->_block, param1);
					}
				}
				_loc6_++;
			}
		}
		_loc7_++;
	}
}

void FlxTilemap_render(FlxTilemap *self)
{
	uint32_t _loc5_ = 0;
	uint32_t _loc6_ = 0;
	int32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	uint32_t _loc7_ = 0;
	AS3_SELF(self);
	_loc5_ = 0;
	_loc6_ = 0;
	SUPER(FlxCore_render((FlxCore *)self));
	V_FlxCore_getScreenXY(self, self->_p);
	_loc1_ = AS3_INT(as3_floor(((Number)(-self->_p->x) / self->_tileSize)));
	_loc2_ = AS3_INT(as3_floor(((Number)(-self->_p->y) / self->_tileSize)));
	if (_loc1_ < 0) {
		_loc1_ = 0;
	}
	if (_loc1_ > ((int64_t)self->widthInTiles - self->_screenCols)) {
		_loc1_ = (int32_t)(uint32_t)(((int64_t)self->widthInTiles - self->_screenCols));
	}
	if (_loc2_ < 0) {
		_loc2_ = 0;
	}
	if (_loc2_ > ((int64_t)self->heightInTiles - self->_screenRows)) {
		_loc2_ = (int32_t)(uint32_t)(((int64_t)self->heightInTiles - self->_screenRows));
	}
	_loc3_ = AS3_INT((((Number)_loc2_ * self->widthInTiles) + _loc1_));
	self->_p->x += ((Number)_loc1_ * self->_tileSize);
	self->_p->y += ((Number)_loc2_ * self->_tileSize);
	_loc4_ = AS3_INT(self->_p->x);
	_loc7_ = 0;
	while (_loc7_ < self->_screenRows) {
		_loc6_ = AS3_UINT(_loc3_);
		_loc5_ = 0;
		while (_loc5_ < self->_screenCols) {
			if (!any_is_null(List_get(((As3List *)self->_rects), (int32_t)(_loc6_)))) {
				BitmapData_copyPixels((BitmapData *)FlxG_buffer, (const BitmapData *)self->_pixels, (*(Rectangle *)any_to_obj(List_get(((As3List *)self->_rects), (int32_t)(_loc6_)))), (*self->_p), true);
			}
			_loc6_++;
			self->_p->x += self->_tileSize;
			_loc5_++;
		}
		_loc3_ = (int32_t)(uint32_t)(((int64_t)_loc3_ + self->widthInTiles));
		self->_p->x = _loc4_;
		self->_p->y += self->_tileSize;
		_loc7_++;
	}
}

void FlxTilemap_static_init(void)
{
}
