/* com/adamatomic/flixel/FlxSprite.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

bool FlxSprite_LEFT = false;
bool FlxSprite_RIGHT = true;

static const GameVT FlxSprite_gvt = {
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_update = (void *)FlxSprite_update,
	.FlxCore_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxSprite_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxSprite_hitCeiling,
	.FlxCore_hitWall = (void *)FlxSprite_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
	.FlxSprite_hurt = (void *)FlxSprite_hurt,
};
static const As3GcRef FlxSprite_gcRefs[] = {
	{(uint16_t)offsetof(FlxSprite, scrollFactor), 0},
	{(uint16_t)offsetof(FlxSprite, acceleration), 0},
	{(uint16_t)offsetof(FlxSprite, _animations), 0},
	{(uint16_t)offsetof(FlxSprite, offset), 0},
	{(uint16_t)offsetof(FlxSprite, _callback), 1},
	{(uint16_t)offsetof(FlxSprite, _curAnim), 0},
	{(uint16_t)offsetof(FlxSprite, drag), 0},
	{(uint16_t)offsetof(FlxSprite, _pZero), 0},
	{(uint16_t)offsetof(FlxSprite, pixels), 0},
	{(uint16_t)offsetof(FlxSprite, scale), 0},
	{(uint16_t)offsetof(FlxSprite, _pixels), 0},
	{(uint16_t)offsetof(FlxSprite, velocity), 0},
	{(uint16_t)offsetof(FlxSprite, maxVelocity), 0},
	{(uint16_t)offsetof(FlxSprite, _p), 0},
	{(uint16_t)offsetof(FlxSprite, _r), 0},
};
const As3Class FlxSprite_class = {
	"FlxSprite", &FlxCore_class, NULL,
	.gvt = &FlxSprite_gvt,
	.gcRefs = FlxSprite_gcRefs,
	.gcRefCount = 15,
	.qualified = "com.adamatomic.flixel::FlxSprite",
};

FlxSprite *FlxSprite_new(const void *param1, int32_t param2, int32_t param3, bool param4, bool param5, uint32_t param6, uint32_t param7, uint32_t param8)
{
	FlxSprite *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxSprite_class;
	self->_flickerTimer = NAN;
	self->x = NAN;
	self->y = NAN;
	self->angularAcceleration = NAN;
	self->_alpha = NAN;
	AS3_STORE_WB_ANY(self->_callback, ANY_NULL);
	self->angularDrag = NAN;
	self->angle = NAN;
	self->thrust = NAN;
	self->maxThrust = NAN;
	self->maxAngular = NAN;
	self->angularVelocity = NAN;
	self->health = NAN;
	self->_frameTimer = NAN;
	FlxSprite_ctor(self, param1, param2, param3, param4, param5, param6, param7, param8);
	return self;
}

void FlxSprite_ctor(FlxSprite *self, const void *param1, int32_t param2, int32_t param3, bool param4, bool param5, uint32_t param6, uint32_t param7, uint32_t param8)
{
	FlxSprite *_t1;
	FlxSprite *_t2;
	Number _t3;
	FlxSprite *_t4;
	FlxSprite *_t5;
	FlxSprite *_t6;
	FlxSprite *_t7;
	FlxSprite *_t8;
	FlxSprite *_t9;
	FlxSprite *_t10;
	FlxSprite *_t11;
	FlxSprite *_t12;
	FlxSprite *_t13;
	FlxSprite *_t14;
	SUPER(FlxCore_ctor((FlxCore *)self));
	if (param1 == NULL) {
		_t1 = self, AS3_STORE_FIELD(BitmapData *, AS3_NN(FlxSprite *, _t1), AS3_NN(FlxSprite *, _t1)->pixels, FlxG_createBitmap(param6, param7, param8));
	} else {
		_t2 = self, AS3_STORE_FIELD(BitmapData *, AS3_NN(FlxSprite *, _t2), AS3_NN(FlxSprite *, _t2)->pixels, FlxG_addBitmap(param1, param5));
	}
	self->x = param2;
	self->y = param3;
	if ((int64_t)param6 == (int64_t)0) {
		if (param4) {
			param6 = AS3_UINT(self->pixels->height);
		} else {
			param6 = AS3_UINT(self->pixels->width);
		}
	}
	self->width = (self->_bw = param6);
	self->height = AS3_UINT((_t3 = self->pixels->height, self->_bh = AS3_UINT(_t3), _t3));
	_t4 = self, AS3_STORE_FIELD(Point *, AS3_NN(FlxSprite *, _t4), AS3_NN(FlxSprite *, _t4)->offset, Point_alloc(0, 0));
	_t5 = self, AS3_STORE_FIELD(Point *, AS3_NN(FlxSprite *, _t5), AS3_NN(FlxSprite *, _t5)->velocity, Point_alloc(0, 0));
	_t6 = self, AS3_STORE_FIELD(Point *, AS3_NN(FlxSprite *, _t6), AS3_NN(FlxSprite *, _t6)->acceleration, Point_alloc(0, 0));
	_t7 = self, AS3_STORE_FIELD(Point *, AS3_NN(FlxSprite *, _t7), AS3_NN(FlxSprite *, _t7)->drag, Point_alloc(0, 0));
	_t8 = self, AS3_STORE_FIELD(Point *, AS3_NN(FlxSprite *, _t8), AS3_NN(FlxSprite *, _t8)->maxVelocity, Point_alloc(10000, 10000));
	self->angle = 0;
	self->angularVelocity = 0;
	self->angularAcceleration = 0;
	self->angularDrag = 0;
	self->maxAngular = 10000;
	self->thrust = 0;
	_t9 = self, AS3_STORE_FIELD(Point *, AS3_NN(FlxSprite *, _t9), AS3_NN(FlxSprite *, _t9)->scale, Point_alloc(1, 1));
	self->finished = false;
	self->_facing = true;
	_t10 = self, AS3_STORE_FIELD(FlxArray *, AS3_NN(FlxSprite *, _t10), AS3_NN(FlxSprite *, _t10)->_animations, FlxArray_new());
	if (param5) {
		self->_flipped = AS3_UINT(AS3_SAR(self->pixels->width, 1));
	} else {
		self->_flipped = 0;
	}
	AS3_STORE_FIELD(FlxAnim *, self, self->_curAnim, NULL);
	self->_curFrame = 0;
	self->_frameTimer = 0;
	_t11 = self, AS3_STORE_FIELD(Point *, AS3_NN(FlxSprite *, _t11), AS3_NN(FlxSprite *, _t11)->_p, Point_alloc(self->x, self->y));
	_t12 = self, AS3_STORE_FIELD(Point *, AS3_NN(FlxSprite *, _t12), AS3_NN(FlxSprite *, _t12)->_pZero, Point_alloc(0, 0));
	_t13 = self, AS3_STORE_FIELD(Rectangle *, AS3_NN(FlxSprite *, _t13), AS3_NN(FlxSprite *, _t13)->_r, Rectangle_alloc(0, 0, (Number)(self->_bw), (Number)(self->_bh)));
	_t14 = self, AS3_STORE_FIELD(BitmapData *, AS3_NN(FlxSprite *, _t14), AS3_NN(FlxSprite *, _t14)->_pixels, BitmapData_new((int32_t)(self->width), (int32_t)(self->height), true, 4294967295));
	BitmapData_copyPixels((BitmapData *)self->_pixels, (const BitmapData *)self->pixels, (*self->_r), (*self->_pZero), false);
	self->health = 1;
	FlxSprite_set_alpha(self, 1);
	AS3_STORE_WB_ANY(self->_callback, any_obj(NULL));
}

void FlxSprite_getScreenXY(FlxSprite *self, Point *param1)
{
	Point *_t1;
	Number _t2;
	Point *_t3;
	Number _t4;
	AS3_SELF(self);
	_t1 = param1, _t1->x = (_t2 = as3_floor((self->x - self->offset->x)), (_t2 + as3_floor((FlxG_scroll->x * self->scrollFactor->x))));
	_t3 = param1, _t3->y = (_t4 = as3_floor((self->y - self->offset->y)), (_t4 + as3_floor((FlxG_scroll->y * self->scrollFactor->y))));
}

void FlxSprite_hurt(FlxSprite *self, Number param1)
{
	AS3_SELF(self);
	if ((self->health = (self->health - param1)) <= 0) {
		V_FlxCore_kill(self);
	}
}

void FlxSprite_render(FlxSprite *self)
{
	Matrix *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = NULL;
	if (!self->visible) {
		return;
	}
	V_FlxCore_getScreenXY(self, self->_p);
	if (((self->angle != 0) || (self->scale->x != 1)) || (self->scale->y != 1)) {
		_loc1_ = as3_copy((Matrix[]){{1, 0, 0, 1, 0, 0}}, sizeof(Matrix));
		Matrix_translate((Matrix *)_loc1_, (-(Number)(AS3_SAR((int32_t)(self->_bw), 1))), (-(Number)(AS3_SAR((int32_t)(self->_bh), 1))));
		Matrix_scale((Matrix *)_loc1_, self->scale->x, self->scale->y);
		if (self->angle != 0) {
			Matrix_rotate((Matrix *)_loc1_, ((Math_PI * 2) * (((Number)self->angle / 360))));
		}
		Matrix_translate((Matrix *)_loc1_, (self->_p->x + (AS3_SAR((int32_t)(self->_bw), 1))), (self->_p->y + (AS3_SAR((int32_t)(self->_bh), 1))));
		BitmapData_draw((BitmapData *)FlxG_buffer, (const BitmapData *)self->_pixels, (const Matrix *)_loc1_, NULL, NULL, NULL, false);
		return;
	}
	BitmapData_copyPixels((BitmapData *)FlxG_buffer, (const BitmapData *)self->_pixels, (*self->_r), (*self->_p), true);
}

void FlxSprite_randomFrame(FlxSprite *self)
{
	const BitmapData *_t1;
	Number _t2;
	Rectangle _t3;
	AS3_SELF(self);
	_t1 = (const BitmapData *)self->pixels, _t3 = (*(_t2 = (as3_floor((Math_random() * (((Number)self->pixels->width / self->_bw)))) * self->_bw), Rectangle_alloc(_t2, 0, (Number)(self->_bw), (Number)(self->_bh)))), BitmapData_copyPixels((BitmapData *)self->_pixels, _t1, _t3, (*self->_pZero), false);
}

void FlxSprite_calcFrame(FlxSprite *self)
{
	uint32_t _loc1_ = 0;
	const BitmapData *_t1;
	Rectangle _t2;
	Rectangle _t3;
	AS3_SELF(self);
	_loc1_ = 0;
	if (self->_curAnim == NULL) {
		BitmapData_copyPixels((BitmapData *)self->_pixels, (const BitmapData *)self->pixels, (*self->_r), (*self->_pZero), false);
	} else {
		_loc1_ = AS3_UINT((any_to_num(List_getU(AS3_NN(FlxAnim *, self->_curAnim)->frames, self->_curFrame)) * self->_bw));
		if (!self->_facing && ((int64_t)self->_flipped > (int64_t)0)) {
			_loc1_ = (uint32_t)(((int64_t)((int64_t)(((int32_t)((uint32_t)(int32_t)(self->_flipped) << (1 & 31)))) - _loc1_) - self->_bw));
		}
		_t1 = (const BitmapData *)self->pixels, _t2 = Rectangle_new((Number)(_loc1_), 0, (Number)(self->_bw), (Number)(self->_bh)), BitmapData_copyPixels((BitmapData *)self->_pixels, _t1, _t2, (*self->_pZero), false);
	}
	if (self->_alpha != 1) {
		_t3 = (*self->_r), BitmapData_colorTransform((BitmapData *)self->_pixels, _t3, (const ColorTransform *)as3_copy((ColorTransform[]){{1, 1, 1, self->_alpha, 0, 0, 0, 0}}, sizeof(ColorTransform)));
	}
	if (!any_is_null(self->_callback)) {
		any_callv(self->_callback, 3, (Any[]){any_str(AS3_NN(FlxAnim *, self->_curAnim)->name), any_num(self->_curFrame), List_getU(AS3_NN(FlxAnim *, self->_curAnim)->frames, self->_curFrame)});
	}
}

bool FlxSprite_hitCeiling(FlxSprite *self)
{
	AS3_SELF(self);
	self->velocity->y = 0;
	return true;
	return false;
}

void FlxSprite_play(FlxSprite *self, const char *param1, bool param2)
{
	uint32_t _loc3_ = 0;
	AS3_SELF(self);
	if ((!param2 && (self->_curAnim != NULL)) && as3_streq(param1, AS3_NN(FlxAnim *, self->_curAnim)->name)) {
		return;
	}
	self->_curFrame = 0;
	self->_frameTimer = 0;
	_loc3_ = 0;
	while (_loc3_ < List_length(AS3_NN(As3List *, ((As3List *)self->_animations)))) {
		if (as3_streq(any_to_str(dyn_get_site(&_dx1, &FlxSprite_class, List_getU(((As3List *)self->_animations), _loc3_), "name")), param1)) {
			self->finished = false;
			AS3_STORE_FIELD(FlxAnim *, self, self->_curAnim, AS3_ANY_TO(FlxAnim *, List_getU(((As3List *)self->_animations), _loc3_), &FlxAnim_class));
			FlxSprite_calcFrame((FlxSprite *)self);
			return;
		}
		_loc3_++;
	}
}

bool FlxSprite_hitFloor(FlxSprite *self)
{
	AS3_SELF(self);
	self->velocity->y = 0;
	return true;
	return false;
}

void FlxSprite_update(FlxSprite *self)
{
	Point *_loc1_ = NULL;
	Point *_loc2_ = NULL;
	FlxSprite *_t1;
	Number _t2;
	FlxSprite *_t3;
	Point *_t4;
	Point *_t5;
	Number _t6;
	Point *_t7;
	Number _t8;
	Point *_t9;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = NULL;
	SUPER(FlxCore_update((FlxCore *)self));
	if (!self->active) {
		return;
	}
	if (((self->_curAnim != NULL) && (AS3_NN(FlxAnim *, self->_curAnim)->delay > 0)) && ((AS3_NN(FlxAnim *, self->_curAnim)->looped || !self->finished))) {
		self->_frameTimer += FlxG_elapsed;
		if (self->_frameTimer > AS3_NN(FlxAnim *, self->_curAnim)->delay) {
			self->_frameTimer -= AS3_NN(FlxAnim *, self->_curAnim)->delay;
			if ((int64_t)self->_curFrame == (int64_t)((int64_t)(List_length(AS3_NN(As3List *, AS3_NN(FlxAnim *, self->_curAnim)->frames))) - 1)) {
				if (AS3_NN(FlxAnim *, self->_curAnim)->looped) {
					self->_curFrame = 0;
				}
				self->finished = true;
			} else {
				++self->_curFrame;
			}
			FlxSprite_calcFrame((FlxSprite *)self);
		}
	}
	_t1 = self, AS3_NN(FlxSprite *, _t1)->angle = (_t2 = self->angle, (_t2 + (((_t3 = self, AS3_NN(FlxSprite *, _t3)->angularVelocity = FlxG_computeVelocity(self->angularVelocity, self->angularAcceleration, self->angularDrag, self->maxAngular))) * FlxG_elapsed)));
	if (self->thrust != 0) {
		_loc1_ = FlxG_rotatePoint((-self->thrust), 0, 0, 0, self->angle);
		_loc2_ = FlxG_rotatePoint((-self->maxThrust), 0, 0, 0, self->angle);
		_t4 = self->maxVelocity, _t4->x = Math_abs(_loc2_->x);
		_t5 = self->maxVelocity, _t5->y = Math_abs(_loc2_->y);
	} else {
		_loc1_ = self->_pZero;
	}
	self->x = (_t6 = self->x, (_t6 + (((_t7 = self->velocity, _t7->x = FlxG_computeVelocity(self->velocity->x, (self->acceleration->x + _loc1_->x), self->drag->x, self->maxVelocity->x))) * FlxG_elapsed)));
	self->y = (_t8 = self->y, (_t8 + (((_t9 = self->velocity, _t9->y = FlxG_computeVelocity(self->velocity->y, (self->acceleration->y + _loc1_->y), self->drag->y, self->maxVelocity->y))) * FlxG_elapsed)));
}

void FlxSprite_set_alpha(FlxSprite *self, Number param1)
{
	AS3_SELF(self);
	if (param1 > 1) {
		param1 = 1;
	}
	if (param1 < 0) {
		param1 = 0;
	}
	self->_alpha = param1;
	FlxSprite_calcFrame((FlxSprite *)self);
}

void FlxSprite_addAnimationCallback(FlxSprite *self, Any param1)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->_callback, param1);
}

void FlxSprite_onEmit(FlxSprite *self)
{
	AS3_SELF(self);
}

void FlxSprite_set_facing(FlxSprite *self, bool param1)
{
	bool _loc2_ = false;
	AS3_SELF(self);
	_loc2_ = (self->_facing != param1);
	self->_facing = param1;
	if (_loc2_) {
		FlxSprite_calcFrame((FlxSprite *)self);
	}
}

void FlxSprite_specificFrame(FlxSprite *self, uint32_t param1)
{
	const BitmapData *_t1;
	Rectangle _t2;
	AS3_SELF(self);
	_t1 = (const BitmapData *)self->pixels, _t2 = Rectangle_new(((Number)param1 * self->_bw), 0, (Number)(self->_bw), (Number)(self->_bh)), BitmapData_copyPixels((BitmapData *)self->_pixels, _t1, _t2, (*self->_pZero), false);
}

bool FlxSprite_get_facing(FlxSprite *self)
{
	AS3_SELF(self);
	return self->_facing;
	return false;
}

void FlxSprite_addAnimation(FlxSprite *self, const char *param1, As3List *param2, Number param3, bool param4)
{
	AS3_SELF(self);
	FlxArray_add((FlxArray *)self->_animations, any_obj(FlxAnim_new(param1, param2, param3, param4)));
}

Number FlxSprite_get_alpha(FlxSprite *self)
{
	AS3_SELF(self);
	return self->_alpha;
	return NAN;
}

bool FlxSprite_overlapsPoint(FlxSprite *self, Number param1, Number param2, bool param3)
{
	Number _loc4_ = NAN;
	Number _loc5_ = NAN;
	Point _t1;
	AS3_SELF(self);
	_loc4_ = self->x;
	_loc5_ = self->y;
	if ((self->scrollFactor->x != 1) || (self->scrollFactor->y != 1)) {
		_loc4_ -= as3_floor((FlxG_scroll->x * self->scrollFactor->x));
		_loc5_ -= as3_floor((FlxG_scroll->y * self->scrollFactor->y));
	}
	if (param3) {
		return (_t1 = Point_new(0, 0), BitmapData_hitTest((BitmapData *)self->_pixels, _t1, 255, any_point(Point_alloc((param1 - _loc4_), (param2 - _loc5_))), (Point){0}, 0));
	}
	if ((((param1 <= _loc4_) || (param1 >= (_loc4_ + self->width))) || (param2 <= _loc5_)) || (param2 >= (_loc5_ + self->height))) {
		return false;
	}
	return true;
	return false;
}

bool FlxSprite_hitWall(FlxSprite *self)
{
	AS3_SELF(self);
	self->velocity->x = 0;
	return true;
	return false;
}

void FlxSprite_static_init(void)
{
}
