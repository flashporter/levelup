/* com/adamatomic/flixel/FlxText.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT FlxText_gvt = {
	.FlxCore_render = (void *)FlxText_render,
	.FlxCore_update = (void *)FlxText_update,
	.FlxCore_overlapsPoint = (void *)FlxCore_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxCore_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxCore_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxCore_hitCeiling,
	.FlxCore_hitWall = (void *)FlxCore_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
	.FlxText_setText = (void *)FlxText_setText,
};
static const As3GcRef FlxText_gcRefs[] = {
	{(uint16_t)offsetof(FlxText, scrollFactor), 0},
	{(uint16_t)offsetof(FlxText, _tf), 0},
	{(uint16_t)offsetof(FlxText, _mtx), 0},
};
const As3Class FlxText_class = {
	"FlxText", &FlxCore_class, NULL,
	.gvt = &FlxText_gvt,
	.gcRefs = FlxText_gcRefs,
	.gcRefCount = 3,
	.qualified = "com.adamatomic.flixel::FlxText",
};

FlxText *FlxText_new(Number param1, Number param2, uint32_t param3, uint32_t param4, const char *param5, uint32_t param6, const char *param7, uint32_t param8, const char *param9, Number param10)
{
	FlxText *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxText_class;
	self->_flickerTimer = NAN;
	self->x = NAN;
	self->y = NAN;
	self->_ox = NAN;
	self->_oy = NAN;
	self->_dirty = true;
	self->angle = NAN;
	self->_oa = NAN;
	FlxText_ctor(self, param1, param2, param3, param4, param5, param6, param7, param8, param9, param10);
	return self;
}

void FlxText_ctor(FlxText *self, Number param1, Number param2, uint32_t param3, uint32_t param4, const char *param5, uint32_t param6, const char *param7, uint32_t param8, const char *param9, Number param10)
{
	FlxText *_t1;
	FlxText *_t2;
	FlxText *_t3;
	FlxText *_t4;
	TextField *_t5;
	TextFormat *_t6;
	FlxText *_t7;
	Number _t8;
	SUPER(FlxCore_ctor((FlxCore *)self));
	_t1 = self, AS3_NN(FlxText *, _t1)->_ox = (self->x = param1);
	_t2 = self, AS3_NN(FlxText *, _t2)->_oy = (self->y = param2);
	_t3 = self, AS3_NN(FlxText *, _t3)->_oa = (self->angle = param10);
	self->width = param3;
	self->height = param4;
	if (param7 == NULL) {
		param7 = "system";
	}
	if (param5 == NULL) {
		param5 = "";
	}
	_t4 = self, AS3_STORE_FIELD(TextField *, AS3_NN(FlxText *, _t4), AS3_NN(FlxText *, _t4)->_tf, TextField_new());
	V_DisplayObject_set_width(self->_tf, (Number)(self->width));
	V_DisplayObject_set_height(self->_tf, (Number)(self->height));
	AS3_NN(TextField *, self->_tf)->embedFonts = true;
	AS3_NN(TextField *, self->_tf)->selectable = false;
	AS3_NN(TextField *, self->_tf)->sharpness = 100;
	_t5 = self->_tf, TextField_set_defaultTextFormat(_t5, (_t6 = TextFormat_new(param7, any_num(param8), any_num(param6), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, param9, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL))));
	TextField_set_text(self->_tf, param5);
	_t7 = self, AS3_STORE_FIELD(Matrix *, AS3_NN(FlxText *, _t7), AS3_NN(FlxText *, _t7)->_mtx, as3_copy((Matrix[]){{1, 0, 0, 1, 0, 0}}, sizeof(Matrix)));
	Matrix_translate((Matrix *)self->_mtx, (-(Number)(AS3_SAR((int32_t)(self->width), 1))), (-(Number)(AS3_SAR((int32_t)(self->height), 1))));
	Matrix_rotate((Matrix *)self->_mtx, ((Math_PI * 2) * (((Number)self->angle / 360))));
	_t8 = (as3_floor(self->x) + (AS3_SAR((int32_t)(self->width), 1))), Matrix_translate((Matrix *)self->_mtx, _t8, (as3_floor(self->y) + (AS3_SAR((int32_t)(self->height), 1))));
}

void FlxText_setColor(FlxText *self, uint32_t param1)
{
	TextFormat *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = TextField_get_defaultTextFormat(self->_tf);
	AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _loc2_)->color, any_num(param1));
	TextField_set_defaultTextFormat(self->_tf, _loc2_);
	TextField_set_text(self->_tf, TextField_get_text(self->_tf));
}

void FlxText_setText(FlxText *self, const char *param1, bool param2)
{
	AS3_SELF(self);
	if (param2 == true) {
		TextField_set_wordWrap(self->_tf, true);
	}
	TextField_set_text(self->_tf, param1);
	self->_dirty = true;
}

void FlxText_update(FlxText *self)
{
	TextLineMetrics *_loc2_ = NULL;
	Number _loc3_ = NAN;
	Point *_loc1_ = NULL;
	Number _t1;
	FlxText *_t2;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc3_ = NAN;
	SUPER(FlxCore_update((FlxCore *)self));
	_loc1_ = Point_alloc(0, 0);
	V_FlxCore_getScreenXY(self, _loc1_);
	if (((self->_dirty || (self->_ox != _loc1_->x)) || (self->_oy != _loc1_->y)) || (self->_oa != self->angle)) {
		self->_dirty = false;
		_loc2_ = TextField_getLineMetrics((TextField *)self->_tf, 0);
		_loc3_ = (_t1 = AS3_NN(TextLineMetrics *, _loc2_)->x, (_t1 - as3_floor(AS3_NN(TextLineMetrics *, _loc2_)->x)));
		_t2 = self, AS3_STORE_FIELD(Matrix *, AS3_NN(FlxText *, _t2), AS3_NN(FlxText *, _t2)->_mtx, as3_copy((Matrix[]){{1, 0, 0, 1, 0, 0}}, sizeof(Matrix)));
		Matrix_translate((Matrix *)self->_mtx, (-(Number)(AS3_SAR((int32_t)(self->width), 1))), (-(Number)(AS3_SAR((int32_t)(self->height), 1))));
		Matrix_rotate((Matrix *)self->_mtx, ((Math_PI * 2) * (((Number)self->angle / 360))));
		Matrix_translate((Matrix *)self->_mtx, ((_loc3_ + _loc1_->x) + (AS3_SAR((int32_t)(self->width), 1))), (_loc1_->y + (AS3_SAR((int32_t)(self->height), 1))));
		self->_ox = _loc1_->x;
		self->_oy = _loc1_->y;
	}
}

void FlxText_render(FlxText *self)
{
	BitmapData *_t1;
	Matrix *_t2;
	AS3_SELF(self);
	_t1 = FlxG_buffer, _t2 = self->_mtx, DisplayObject_drawOnto((DisplayObject *)self->_tf, _t1, true, _t2, false, as3_copy((ColorTransform[]){{1, 1, 1, 1, 0, 0, 0, 0}}, sizeof(ColorTransform)), NULL, NULL, false);
}

void FlxText_static_init(void)
{
}
