/* com/titch/GatherUpDemo/GathTilemap.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT GathTilemap_gvt = {
	.FlxCore_render = (void *)GathTilemap_render,
	.FlxCore_update = (void *)FlxCore_update,
	.FlxCore_overlapsPoint = (void *)FlxCore_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxCore_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxCore_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxCore_hitCeiling,
	.FlxCore_hitWall = (void *)FlxCore_hitWall,
	.FlxCore_collide = (void *)GathTilemap_collide,
};
static const As3GcRef GathTilemap_gcRefs[] = {
	{(uint16_t)offsetof(GathTilemap, scrollFactor), 0},
	{(uint16_t)offsetof(GathTilemap, _data), 0},
	{(uint16_t)offsetof(GathTilemap, _pixels), 0},
	{(uint16_t)offsetof(GathTilemap, _block), 0},
	{(uint16_t)offsetof(GathTilemap, _rects), 0},
	{(uint16_t)offsetof(GathTilemap, floor_), 1},
	{(uint16_t)offsetof(GathTilemap, round_), 1},
	{(uint16_t)offsetof(GathTilemap, _p), 0},
	{(uint16_t)offsetof(GathTilemap, abs_), 1},
};
const As3Class GathTilemap_class = {
	"GathTilemap", &FlxCore_class, NULL,
	.gvt = &GathTilemap_gvt,
	.gcRefs = GathTilemap_gcRefs,
	.gcRefCount = 9,
};

GathTilemap *GathTilemap_new(const char *param1, const void *param2, int32_t param3, uint32_t param4, uint32_t param5)
{
	GathTilemap *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GathTilemap_class;
	self->_flickerTimer = NAN;
	self->x = NAN;
	self->y = NAN;
	GathTilemap_ctor(self, param1, param2, param3, param4, param5);
	return self;
}

void GathTilemap_ctor(GathTilemap *self, const char *param1, const void *param2, int32_t param3, uint32_t param4, uint32_t param5)
{
	uint32_t _loc6_ = 0;
	As3List *_loc7_ = NULL;
	int32_t _loc8_ = 0;
	int32_t _loc9_ = 0;
	As3List *_loc10_ = NULL;
	uint32_t _loc11_ = 0;
	uint32_t _loc12_ = 0;
	uint32_t _loc13_ = 0;
	GathTilemap *_t1;
	GathTilemap *_t2;
	GathTilemap *_t3;
	GathTilemap *_t4;
	Number _t5;
	uint32_t _t6;
	Number _t7;
	GathTilemap *_t8;
	GathTilemap *_t9;
	Number _t10;
	GathTilemap *_t11;
	Number _t12;
	_loc6_ = 0;
	_loc7_ = NULL;
	_loc8_ = 0;
	_loc9_ = 0;
	AS3_STORE_WB_ANY(self->abs_, as3_math_fn("abs"));
	AS3_STORE_WB_ANY(self->floor_, as3_math_fn("floor"));
	AS3_STORE_WB_ANY(self->round_, as3_math_fn("round"));
	SUPER(FlxCore_ctor((FlxCore *)self));
	self->_ci = param4;
	self->widthInTiles = 0;
	self->heightInTiles = 0;
	_t1 = self, AS3_STORE_FIELD(FlxArray *, AS3_NN(GathTilemap *, _t1), AS3_NN(GathTilemap *, _t1)->_data, FlxArray_new());
	_loc10_ = as3_str_split(AS3_NN(const char *, param1), "\n", 0x7fffffff);
	self->heightInTiles = AS3_NN(As3List *, _loc10_)->length;
	_loc11_ = 0;
	while (_loc11_ < self->heightInTiles) {
		_loc7_ = as3_split_nums(List_get(_loc10_, (int32_t)(_loc11_)), ",", &GathTilemap_class);
		if ((int64_t)(AS3_NN(As3List *, _loc7_)->length) <= (int64_t)1) {
			--self->heightInTiles;
		} else {
			if ((int64_t)self->widthInTiles == (int64_t)0) {
				self->widthInTiles = AS3_NN(As3List *, _loc7_)->length;
			}
			_loc6_ = 0;
			while (_loc6_ < self->widthInTiles) {
				_loc6_ = List_pushShorts(AS3_NN(As3List *, ((As3List *)self->_data)), _loc7_, _loc6_, self->widthInTiles);
				if (!(_loc6_ < self->widthInTiles)) {
					break;
				}
				List_push(AS3_NN(As3List *, ((As3List *)self->_data)), any_num(AS3_UINT(any_to_num(List_get(_loc7_, (int32_t)(_loc6_))))));
				_loc6_++;
			}
		}
		_loc11_++;
	}
	_t2 = self, AS3_STORE_FIELD(BitmapData *, AS3_NN(GathTilemap *, _t2), AS3_NN(GathTilemap *, _t2)->_pixels, FlxG_addBitmap(param2, false));
	_loc9_ = AS3_INT(((Number)self->_pixels->width / param3));
	_loc8_ = AS3_INT(((Number)self->_pixels->height / param3));
	_t3 = self, AS3_STORE_FIELD(FlxArray *, AS3_NN(GathTilemap *, _t3), AS3_NN(GathTilemap *, _t3)->_rects, FlxArray_new());
	_t4 = self, AS3_STORE_FIELD(Point *, AS3_NN(GathTilemap *, _t4), AS3_NN(GathTilemap *, _t4)->_p, Point_alloc(0, 0));
	self->_tileSize = AS3_UINT(param3);
	self->width = AS3_UINT(((Number)self->widthInTiles * self->_tileSize));
	self->height = AS3_UINT(((Number)self->heightInTiles * self->_tileSize));
	_loc12_ = AS3_UINT(((Number)self->widthInTiles * self->heightInTiles));
	_loc13_ = 0;
	while (_loc13_ < _loc12_) {
		if (any_to_num(List_get(((As3List *)self->_data), (int32_t)(_loc13_))) >= param5) {
			List_push(AS3_NN(As3List *, ((As3List *)self->_rects)), any_rect((_t5 = (self->_tileSize * (as3_mod(any_to_num(List_get(((As3List *)self->_data), (int32_t)(_loc13_))), _loc9_))), _t7 = (_t6 = self->_tileSize, ((Number)_t6 * (AS3_INT(((Number)(any_to_num(List_get(((As3List *)self->_data), (int32_t)(_loc13_)))) / _loc9_))))), Rectangle_alloc(_t5, _t7, (Number)(self->_tileSize), (Number)(self->_tileSize)))));
		} else {
			List_push(AS3_NN(As3List *, ((As3List *)self->_rects)), any_obj(NULL));
		}
		_loc13_++;
	}
	_t8 = self, AS3_STORE_FIELD(FlxBlock *, AS3_NN(GathTilemap *, _t8), AS3_NN(GathTilemap *, _t8)->_block, FlxBlock_new(0, 0, self->_tileSize, self->_tileSize, NULL, 0));
	_t9 = self, (_t10 = (ceil(((Number)FlxG_height / self->_tileSize)) + 1), AS3_NN(GathTilemap *, _t9)->_screenRows = AS3_UINT(_t10), _t10);
	if (self->_screenRows > self->heightInTiles) {
		self->_screenRows = self->heightInTiles;
	}
	_t11 = self, (_t12 = (ceil(((Number)FlxG_width / self->_tileSize)) + 1), AS3_NN(GathTilemap *, _t11)->_screenCols = AS3_UINT(_t12), _t12);
	if (self->_screenCols > self->widthInTiles) {
		self->_screenCols = self->widthInTiles;
	}
}

bool GathTilemap_tileHasCollision(GathTilemap *self, int32_t param1, int32_t param2)
{
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	if (param1 < 0) {
		param1 = 0;
	}
	if (param2 < 0) {
		param2 = 0;
	}
	_loc3_ = AS3_INT((((Number)self->widthInTiles * param2) + param1));
	if (any_eq(List_get(((As3List *)self->_data), _loc3_), any_num(0))) {
		return false;
	}
	return true;
	return false;
}

void GathTilemap_render(GathTilemap *self)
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

Number GathTilemap_checkLOS(GathTilemap *self, Number param1, Number param2, Number param3, Number param4)
{
	AS3_SELF(self);
	return 0;
	return NAN;
}

void GathTilemap_collide(GathTilemap *self, FlxSprite *param1)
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

void GathTilemap_static_init(void)
{
}
