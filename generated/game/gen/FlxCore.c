/* com/adamatomic/flixel/FlxCore.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT FlxCore_gvt = {
	.FlxCore_render = (void *)FlxCore_render,
	.FlxCore_update = (void *)FlxCore_update,
	.FlxCore_overlapsPoint = (void *)FlxCore_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxCore_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxCore_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxCore_hitCeiling,
	.FlxCore_hitWall = (void *)FlxCore_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
};
static const As3GcRef FlxCore_gcRefs[] = {
	{(uint16_t)offsetof(FlxCore, scrollFactor), 0},
};
const As3Class FlxCore_class = {
	"FlxCore", NULL, (void *(*)(void))FlxCore_new,
	.gvt = &FlxCore_gvt,
	.gcRefs = FlxCore_gcRefs,
	.gcRefCount = 1,
	.qualified = "com.adamatomic.flixel::FlxCore",
};

FlxCore *FlxCore_new(void)
{
	FlxCore *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxCore_class;
	self->_flickerTimer = NAN;
	self->x = NAN;
	self->y = NAN;
	FlxCore_ctor(self);
	return self;
}

void FlxCore_ctor(FlxCore *self)
{
	FlxCore *_t1;
	/* super() */ (void)0;
	self->exists = true;
	self->active = true;
	self->visible = true;
	self->dead = false;
	self->x = 0;
	self->y = 0;
	self->width = 0;
	self->height = 0;
	_t1 = self, AS3_STORE_FIELD(Point *, AS3_NN(FlxCore *, _t1), AS3_NN(FlxCore *, _t1)->scrollFactor, Point_alloc(1, 1));
	self->_flicker = false;
	self->_flickerTimer = (-1);
}

void FlxCore_update(FlxCore *self)
{
	AS3_SELF(self);
	if (FlxCore_flickering((FlxCore *)self)) {
		if (self->_flickerTimer > 0) {
			self->_flickerTimer -= FlxG_elapsed;
		}
		if (self->_flickerTimer < 0) {
			FlxCore_flicker((FlxCore *)self, (-1));
		} else {
			self->_flicker = !self->_flicker;
			self->visible = !self->_flicker;
		}
	}
}

void FlxCore_flicker(FlxCore *self, Number param1)
{
	AS3_SELF(self);
	self->_flickerTimer = param1;
	if (self->_flickerTimer < 0) {
		self->_flicker = false;
		self->visible = true;
	}
}

bool FlxCore_overlapsPoint(FlxCore *self, Number param1, Number param2, bool param3)
{
	Number _loc4_ = NAN;
	Number _loc5_ = NAN;
	AS3_SELF(self);
	_loc4_ = self->x;
	_loc5_ = self->y;
	if ((self->scrollFactor->x != 1) || (self->scrollFactor->y != 1)) {
		_loc4_ -= as3_floor((FlxG_scroll->x * self->scrollFactor->x));
		_loc5_ -= as3_floor((FlxG_scroll->y * self->scrollFactor->y));
	}
	if ((((param1 <= _loc4_) || (param1 >= (_loc4_ + self->width))) || (param2 <= _loc5_)) || (param2 >= (_loc5_ + self->height))) {
		return false;
	}
	return true;
	return false;
}

void FlxCore_render(FlxCore *self)
{
	AS3_SELF(self);
}

void FlxCore_kill(FlxCore *self)
{
	AS3_SELF(self);
	self->exists = false;
	self->dead = true;
}

void FlxCore_getScreenXY(FlxCore *self, Point *param1)
{
	Point *_t1;
	Number _t2;
	Point *_t3;
	Number _t4;
	AS3_SELF(self);
	_t1 = param1, _t1->x = (_t2 = as3_floor(self->x), (_t2 + as3_floor((FlxG_scroll->x * self->scrollFactor->x))));
	_t3 = param1, _t3->y = (_t4 = as3_floor(self->y), (_t4 + as3_floor((FlxG_scroll->y * self->scrollFactor->y))));
}

bool FlxCore_hitFloor(FlxCore *self)
{
	AS3_SELF(self);
	return true;
	return false;
}

bool FlxCore_hitCeiling(FlxCore *self)
{
	AS3_SELF(self);
	return true;
	return false;
}

bool FlxCore_overlaps(FlxCore *self, FlxCore *param1)
{
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	Number _loc5_ = NAN;
	AS3_SELF(self);
	_loc2_ = self->x;
	_loc3_ = self->y;
	if ((self->scrollFactor->x != 1) || (self->scrollFactor->y != 1)) {
		_loc2_ -= as3_floor((FlxG_scroll->x * self->scrollFactor->x));
		_loc3_ -= as3_floor((FlxG_scroll->y * self->scrollFactor->y));
	}
	_loc4_ = AS3_NN(FlxCore *, param1)->x;
	_loc5_ = AS3_NN(FlxCore *, param1)->y;
	if (((AS3_NN(FlxCore *, param1)->scrollFactor)->x != 1) || ((AS3_NN(FlxCore *, param1)->scrollFactor)->y != 1)) {
		_loc4_ -= as3_floor((FlxG_scroll->x * (AS3_NN(FlxCore *, param1)->scrollFactor)->x));
		_loc5_ -= as3_floor((FlxG_scroll->y * (AS3_NN(FlxCore *, param1)->scrollFactor)->y));
	}
	if ((((_loc4_ <= (_loc2_ - AS3_NN(FlxCore *, param1)->width)) || (_loc4_ >= (_loc2_ + self->width))) || (_loc5_ <= (_loc3_ - AS3_NN(FlxCore *, param1)->height))) || (_loc5_ >= (_loc3_ + self->height))) {
		return false;
	}
	return true;
	return false;
}

bool FlxCore_flickering(FlxCore *self)
{
	AS3_SELF(self);
	return (self->_flickerTimer >= 0);
	return false;
}

bool FlxCore_onScreen(FlxCore *self)
{
	Point *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = Point_alloc(0, 0);
	V_FlxCore_getScreenXY(self, _loc1_);
	if (((((_loc1_->x + self->width) < 0) || (_loc1_->x > FlxG_width)) || ((_loc1_->y + self->height) < 0)) || (_loc1_->y > FlxG_height)) {
		return false;
	}
	return true;
	return false;
}

bool FlxCore_hitWall(FlxCore *self)
{
	AS3_SELF(self);
	return true;
	return false;
}

void FlxCore_collide(FlxCore *self, FlxSprite *param1)
{
	bool _loc2_ = false;
	bool _loc3_ = false;
	bool _loc4_ = false;
	int32_t _loc5_ = 0;
	Number _t1;
	AS3_SELF(self);
	if ((Math_abs((((AS3_NN(FlxSprite *, param1)->x + (AS3_SAR((int32_t)(AS3_NN(FlxSprite *, param1)->width), 1))) - self->x) - (AS3_SAR((int32_t)(self->width), 1)))) > ((int64_t)(AS3_SAR((int32_t)(self->width), 1)) + (AS3_SAR((int32_t)(AS3_NN(FlxSprite *, param1)->width), 1)))) && (Math_abs((((AS3_NN(FlxSprite *, param1)->y + (AS3_SAR((int32_t)(AS3_NN(FlxSprite *, param1)->height), 1))) - self->y) - (AS3_SAR((int32_t)(self->height), 1)))) > ((int64_t)(AS3_SAR((int32_t)(self->height), 1)) + (AS3_SAR((int32_t)(AS3_NN(FlxSprite *, param1)->height), 1))))) {
		return;
	}
	_loc2_ = true;
	if (_t1 = Math_abs((AS3_NN(FlxSprite *, param1)->velocity)->x), (_t1 > Math_abs((AS3_NN(FlxSprite *, param1)->velocity)->y))) {
		_loc2_ = false;
	}
	_loc3_ = false;
	_loc4_ = false;
	if (_loc2_) {
		if ((AS3_NN(FlxSprite *, param1)->velocity)->y > 0) {
			if (V_FlxCore_overlapsPoint(self, (AS3_NN(FlxSprite *, param1)->x + (AS3_SAR((int32_t)(AS3_NN(FlxSprite *, param1)->width), 1))), (AS3_NN(FlxSprite *, param1)->y + AS3_NN(FlxSprite *, param1)->height), false)) {
				if (V_FlxCore_hitFloor(param1)) {
					AS3_NN(FlxSprite *, param1)->y = (self->y - AS3_NN(FlxSprite *, param1)->height);
				}
			} else {
				_loc4_ = true;
			}
		} else if ((AS3_NN(FlxSprite *, param1)->velocity)->y < 0) {
			if (V_FlxCore_overlapsPoint(self, (AS3_NN(FlxSprite *, param1)->x + (AS3_SAR((int32_t)(AS3_NN(FlxSprite *, param1)->width), 1))), AS3_NN(FlxSprite *, param1)->y, false)) {
				if (V_FlxCore_hitCeiling(param1)) {
					AS3_NN(FlxSprite *, param1)->y = (self->y + self->height);
				}
			} else {
				_loc4_ = true;
			}
		}
		if ((AS3_NN(FlxSprite *, param1)->velocity)->x < 0) {
			if (V_FlxCore_overlapsPoint(self, AS3_NN(FlxSprite *, param1)->x, (AS3_NN(FlxSprite *, param1)->y + (AS3_SAR((int32_t)(AS3_NN(FlxSprite *, param1)->height), 1))), false)) {
				if (V_FlxCore_hitWall(param1)) {
					AS3_NN(FlxSprite *, param1)->x = (self->x + self->width);
				}
			} else {
				_loc3_ = true;
			}
		} else if ((AS3_NN(FlxSprite *, param1)->velocity)->x > 0) {
			if (V_FlxCore_overlapsPoint(self, (AS3_NN(FlxSprite *, param1)->x + AS3_NN(FlxSprite *, param1)->width), (AS3_NN(FlxSprite *, param1)->y + (AS3_SAR((int32_t)(AS3_NN(FlxSprite *, param1)->height), 1))), false)) {
				if (V_FlxCore_hitWall(param1)) {
					AS3_NN(FlxSprite *, param1)->x = (self->x - AS3_NN(FlxSprite *, param1)->width);
				}
			} else {
				_loc3_ = true;
			}
		}
	} else {
		if ((AS3_NN(FlxSprite *, param1)->velocity)->x < 0) {
			if (V_FlxCore_overlapsPoint(self, AS3_NN(FlxSprite *, param1)->x, (AS3_NN(FlxSprite *, param1)->y + (AS3_SAR((int32_t)(AS3_NN(FlxSprite *, param1)->height), 1))), false)) {
				if (V_FlxCore_hitWall(param1)) {
					AS3_NN(FlxSprite *, param1)->x = (self->x + self->width);
				}
			} else {
				_loc3_ = true;
			}
		} else if ((AS3_NN(FlxSprite *, param1)->velocity)->x > 0) {
			if (V_FlxCore_overlapsPoint(self, (AS3_NN(FlxSprite *, param1)->x + AS3_NN(FlxSprite *, param1)->width), (AS3_NN(FlxSprite *, param1)->y + (AS3_SAR((int32_t)(AS3_NN(FlxSprite *, param1)->height), 1))), false)) {
				if (V_FlxCore_hitWall(param1)) {
					AS3_NN(FlxSprite *, param1)->x = (self->x - AS3_NN(FlxSprite *, param1)->width);
				}
			} else {
				_loc3_ = true;
			}
		}
		if ((AS3_NN(FlxSprite *, param1)->velocity)->y > 0) {
			if (V_FlxCore_overlapsPoint(self, (AS3_NN(FlxSprite *, param1)->x + (AS3_SAR((int32_t)(AS3_NN(FlxSprite *, param1)->width), 1))), (AS3_NN(FlxSprite *, param1)->y + AS3_NN(FlxSprite *, param1)->height), false)) {
				if (V_FlxCore_hitFloor(param1)) {
					AS3_NN(FlxSprite *, param1)->y = (self->y - AS3_NN(FlxSprite *, param1)->height);
				}
			} else {
				_loc4_ = true;
			}
		} else if ((AS3_NN(FlxSprite *, param1)->velocity)->y < 0) {
			if (V_FlxCore_overlapsPoint(self, (AS3_NN(FlxSprite *, param1)->x + (AS3_SAR((int32_t)(AS3_NN(FlxSprite *, param1)->width), 1))), AS3_NN(FlxSprite *, param1)->y, false)) {
				if (V_FlxCore_hitCeiling(param1)) {
					AS3_NN(FlxSprite *, param1)->y = (self->y + self->height);
				}
			} else {
				_loc4_ = true;
			}
		}
	}
	if (!_loc4_ && !_loc3_) {
		return;
	}
	_loc5_ = AS3_SAR((int32_t)(AS3_NN(FlxSprite *, param1)->width), 3);
	if (_loc5_ < 1) {
		_loc5_ = 1;
	}
	if (_loc4_ && _loc3_) {
		if (_loc2_) {
			if (_loc4_) {
				if ((((AS3_NN(FlxSprite *, param1)->x + AS3_NN(FlxSprite *, param1)->width) - _loc5_) > self->x) && ((AS3_NN(FlxSprite *, param1)->x + _loc5_) < (self->x + self->width))) {
					if (((((AS3_NN(FlxSprite *, param1)->velocity)->y > 0) && ((AS3_NN(FlxSprite *, param1)->y + AS3_NN(FlxSprite *, param1)->height) > self->y)) && ((AS3_NN(FlxSprite *, param1)->y + AS3_NN(FlxSprite *, param1)->height) < (self->y + self->height))) && V_FlxCore_hitFloor(param1)) {
						AS3_NN(FlxSprite *, param1)->y = (self->y - AS3_NN(FlxSprite *, param1)->height);
					} else if (((((AS3_NN(FlxSprite *, param1)->velocity)->y < 0) && (AS3_NN(FlxSprite *, param1)->y > self->y)) && (AS3_NN(FlxSprite *, param1)->y < (self->y + self->height))) && V_FlxCore_hitCeiling(param1)) {
						AS3_NN(FlxSprite *, param1)->y = (self->y + self->height);
					}
				}
			}
			if (_loc3_) {
				if ((((AS3_NN(FlxSprite *, param1)->y + AS3_NN(FlxSprite *, param1)->height) - _loc5_) > self->y) && ((AS3_NN(FlxSprite *, param1)->y + _loc5_) < (self->y + self->height))) {
					if (((((AS3_NN(FlxSprite *, param1)->velocity)->x > 0) && ((AS3_NN(FlxSprite *, param1)->x + AS3_NN(FlxSprite *, param1)->width) > self->x)) && ((AS3_NN(FlxSprite *, param1)->x + AS3_NN(FlxSprite *, param1)->width) < (self->x + self->width))) && V_FlxCore_hitWall(param1)) {
						AS3_NN(FlxSprite *, param1)->x = (self->x - AS3_NN(FlxSprite *, param1)->width);
					} else if (((((AS3_NN(FlxSprite *, param1)->velocity)->x < 0) && (AS3_NN(FlxSprite *, param1)->x > self->x)) && (AS3_NN(FlxSprite *, param1)->x < (self->x + self->width))) && V_FlxCore_hitWall(param1)) {
						AS3_NN(FlxSprite *, param1)->x = (self->x + self->width);
					}
				}
			}
		} else {
			if (_loc3_) {
				if ((((AS3_NN(FlxSprite *, param1)->y + AS3_NN(FlxSprite *, param1)->height) - _loc5_) > self->y) && ((AS3_NN(FlxSprite *, param1)->y + _loc5_) < (self->y + self->height))) {
					if (((((AS3_NN(FlxSprite *, param1)->velocity)->x > 0) && ((AS3_NN(FlxSprite *, param1)->x + AS3_NN(FlxSprite *, param1)->width) > self->x)) && ((AS3_NN(FlxSprite *, param1)->x + AS3_NN(FlxSprite *, param1)->width) < (self->x + self->width))) && V_FlxCore_hitWall(param1)) {
						AS3_NN(FlxSprite *, param1)->x = (self->x - AS3_NN(FlxSprite *, param1)->width);
					} else if (((((AS3_NN(FlxSprite *, param1)->velocity)->x < 0) && (AS3_NN(FlxSprite *, param1)->x > self->x)) && (AS3_NN(FlxSprite *, param1)->x < (self->x + self->width))) && V_FlxCore_hitWall(param1)) {
						AS3_NN(FlxSprite *, param1)->x = (self->x + self->width);
					}
				}
			}
			if (_loc4_) {
				if ((((AS3_NN(FlxSprite *, param1)->x + AS3_NN(FlxSprite *, param1)->width) - _loc5_) > self->x) && ((AS3_NN(FlxSprite *, param1)->x + _loc5_) < (self->x + self->width))) {
					if (((((AS3_NN(FlxSprite *, param1)->velocity)->y > 0) && ((AS3_NN(FlxSprite *, param1)->y + AS3_NN(FlxSprite *, param1)->height) > self->y)) && ((AS3_NN(FlxSprite *, param1)->y + AS3_NN(FlxSprite *, param1)->height) < (self->y + self->height))) && V_FlxCore_hitFloor(param1)) {
						AS3_NN(FlxSprite *, param1)->y = (self->y - AS3_NN(FlxSprite *, param1)->height);
					} else if (((((AS3_NN(FlxSprite *, param1)->velocity)->y < 0) && (AS3_NN(FlxSprite *, param1)->y > self->y)) && (AS3_NN(FlxSprite *, param1)->y < (self->y + self->height))) && V_FlxCore_hitCeiling(param1)) {
						AS3_NN(FlxSprite *, param1)->y = (self->y + self->height);
					}
				}
			}
		}
	} else if (_loc4_) {
		if ((((AS3_NN(FlxSprite *, param1)->x + AS3_NN(FlxSprite *, param1)->width) - _loc5_) > self->x) && ((AS3_NN(FlxSprite *, param1)->x + _loc5_) < (self->x + self->width))) {
			if (((((AS3_NN(FlxSprite *, param1)->velocity)->y > 0) && ((AS3_NN(FlxSprite *, param1)->y + AS3_NN(FlxSprite *, param1)->height) > self->y)) && ((AS3_NN(FlxSprite *, param1)->y + AS3_NN(FlxSprite *, param1)->height) < (self->y + self->height))) && V_FlxCore_hitFloor(param1)) {
				AS3_NN(FlxSprite *, param1)->y = (self->y - AS3_NN(FlxSprite *, param1)->height);
			} else if (((((AS3_NN(FlxSprite *, param1)->velocity)->y < 0) && (AS3_NN(FlxSprite *, param1)->y > self->y)) && (AS3_NN(FlxSprite *, param1)->y < (self->y + self->height))) && V_FlxCore_hitCeiling(param1)) {
				AS3_NN(FlxSprite *, param1)->y = (self->y + self->height);
			}
		}
	} else if (_loc3_) {
		if ((((AS3_NN(FlxSprite *, param1)->y + AS3_NN(FlxSprite *, param1)->height) - _loc5_) > self->y) && ((AS3_NN(FlxSprite *, param1)->y + _loc5_) < (self->y + self->height))) {
			if (((((AS3_NN(FlxSprite *, param1)->velocity)->x > 0) && ((AS3_NN(FlxSprite *, param1)->x + AS3_NN(FlxSprite *, param1)->width) > self->x)) && ((AS3_NN(FlxSprite *, param1)->x + AS3_NN(FlxSprite *, param1)->width) < (self->x + self->width))) && V_FlxCore_hitWall(param1)) {
				AS3_NN(FlxSprite *, param1)->x = (self->x - AS3_NN(FlxSprite *, param1)->width);
			} else if (((((AS3_NN(FlxSprite *, param1)->velocity)->x < 0) && (AS3_NN(FlxSprite *, param1)->x > self->x)) && (AS3_NN(FlxSprite *, param1)->x < (self->x + self->width))) && V_FlxCore_hitWall(param1)) {
				AS3_NN(FlxSprite *, param1)->x = (self->x + self->width);
			}
		}
	}
}

void FlxCore_static_init(void)
{
}
