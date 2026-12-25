/* com/adamatomic/flixel/FlxEmitter.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

static const GameVT FlxEmitter_gvt = {
	.FlxCore_render = (void *)FlxCore_render,
	.FlxCore_update = (void *)FlxEmitter_update,
	.FlxCore_overlapsPoint = (void *)FlxCore_overlapsPoint,
	.FlxCore_kill = (void *)FlxEmitter_kill,
	.FlxCore_getScreenXY = (void *)FlxCore_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxCore_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxCore_hitCeiling,
	.FlxCore_hitWall = (void *)FlxCore_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
};
static const As3GcRef FlxEmitter_gcRefs[] = {
	{(uint16_t)offsetof(FlxEmitter, scrollFactor), 0},
	{(uint16_t)offsetof(FlxEmitter, maxVelocity), 0},
	{(uint16_t)offsetof(FlxEmitter, _sprites), 0},
	{(uint16_t)offsetof(FlxEmitter, minVelocity), 0},
};
const As3Class FlxEmitter_class = {
	"FlxEmitter", &FlxCore_class, NULL,
	.gvt = &FlxEmitter_gvt,
	.gcRefs = FlxEmitter_gcRefs,
	.gcRefCount = 4,
	.qualified = "com.adamatomic.flixel::FlxEmitter",
};

FlxEmitter *FlxEmitter_new(Number param1, Number param2, uint32_t param3, uint32_t param4, FlxArray *param5, Number param6, Number param7, Number param8, Number param9, Number param10, Number param11, Number param12, Number param13, Number param14, const void *param15, uint32_t param16, bool param17, FlxLayer *param18)
{
	FlxEmitter *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxEmitter_class;
	self->_flickerTimer = NAN;
	self->x = NAN;
	self->y = NAN;
	self->_maxRotation = NAN;
	self->_delay = NAN;
	self->_gravity = NAN;
	self->_minRotation = NAN;
	self->_drag = NAN;
	self->_timer = NAN;
	FlxEmitter_ctor(self, param1, param2, param3, param4, param5, param6, param7, param8, param9, param10, param11, param12, param13, param14, param15, param16, param17, param18);
	return self;
}

void FlxEmitter_ctor(FlxEmitter *self, Number param1, Number param2, uint32_t param3, uint32_t param4, FlxArray *param5, Number param6, Number param7, Number param8, Number param9, Number param10, Number param11, Number param12, Number param13, Number param14, const void *param15, uint32_t param16, bool param17, FlxLayer *param18)
{
	uint32_t _loc19_ = 0;
	FlxEmitter *_t1;
	FlxEmitter *_t2;
	FlxEmitter *_t3;
	_loc19_ = 0;
	SUPER(FlxCore_ctor((FlxCore *)self));
	self->visible = false;
	self->x = param1;
	self->y = param2;
	self->width = param3;
	self->height = param4;
	_t1 = self, AS3_STORE_FIELD(Point *, AS3_NN(FlxEmitter *, _t1), AS3_NN(FlxEmitter *, _t1)->minVelocity, Point_alloc(param7, param9));
	_t2 = self, AS3_STORE_FIELD(Point *, AS3_NN(FlxEmitter *, _t2), AS3_NN(FlxEmitter *, _t2)->maxVelocity, Point_alloc(param8, param10));
	self->_minRotation = param11;
	self->_maxRotation = param12;
	self->_gravity = param13;
	self->_drag = param14;
	self->_delay = param6;
	if (param15 != NULL) {
		_t3 = self, AS3_STORE_FIELD(FlxArray *, AS3_NN(FlxEmitter *, _t3), AS3_NN(FlxEmitter *, _t3)->_sprites, FlxArray_new());
		_loc19_ = 0;
		while (_loc19_ < param16) {
			if (param17) {
				FlxSprite_randomFrame((FlxSprite *)(AS3_AS(any_to_inst(FlxArray_add((FlxArray *)self->_sprites, any_obj(FlxSprite_new(param15, 0, 0, true, false, 0, 0, 0)))), FlxSprite)));
			} else {
				FlxArray_add((FlxArray *)self->_sprites, any_obj(FlxSprite_new(param15, 0, 0, false, false, 0, 0, 0)));
			}
			_loc19_++;
		}
		_loc19_ = 0;
		while (_loc19_ < List_length(AS3_NN(As3List *, ((As3List *)self->_sprites)))) {
			if (param18 == NULL) {
				FlxState_add((FlxState *)FlxG_state, AS3_ANY_TO(FlxCore *, List_getU(((As3List *)self->_sprites), _loc19_), &FlxCore_class));
			} else {
				FlxLayer_add((FlxLayer *)param18, AS3_ANY_TO(FlxCore *, List_getU(((As3List *)self->_sprites), _loc19_), &FlxCore_class));
			}
			_loc19_++;
		}
	} else {
		AS3_STORE_FIELD(FlxArray *, self, self->_sprites, param5);
	}
	V_FlxCore_kill(self);
	if (self->_delay > 0) {
		FlxEmitter_reset((FlxEmitter *)self);
	}
}

void FlxEmitter_emit(FlxEmitter *self)
{
	FlxSprite *_loc1_ = NULL;
	FlxSprite *_t1;
	Number _t2;
	FlxSprite *_t3;
	Number _t4;
	Point *_t5;
	Number _t6;
	Point *_t7;
	Number _t8;
	FlxSprite *_t9;
	Number _t10;
	FlxSprite *_t11;
	AS3_SELF(self);
	_loc1_ = AS3_ANY_TO(FlxSprite *, List_getU(((As3List *)self->_sprites), self->_particle), &FlxSprite_class);
	AS3_NN(FlxSprite *, _loc1_)->exists = true;
	AS3_NN(FlxSprite *, _loc1_)->x = (self->x - (AS3_SAR((int32_t)(AS3_NN(FlxSprite *, _loc1_)->width), 1)));
	if ((int64_t)self->width != (int64_t)0) {
		_t1 = _loc1_, AS3_NN(FlxSprite *, _t1)->x = (_t2 = AS3_NN(FlxSprite *, _loc1_)->x, (_t2 + (Math_random() * self->width)));
	}
	AS3_NN(FlxSprite *, _loc1_)->y = (self->y - (AS3_SAR((int32_t)(AS3_NN(FlxSprite *, _loc1_)->height), 1)));
	if ((int64_t)self->height != (int64_t)0) {
		_t3 = _loc1_, AS3_NN(FlxSprite *, _t3)->y = (_t4 = AS3_NN(FlxSprite *, _loc1_)->y, (_t4 + (Math_random() * self->height)));
	}
	(AS3_NN(FlxSprite *, _loc1_)->velocity)->x = self->minVelocity->x;
	if (self->minVelocity->x != self->maxVelocity->x) {
		_t5 = AS3_NN(FlxSprite *, _loc1_)->velocity, _t5->x = (_t6 = (AS3_NN(FlxSprite *, _loc1_)->velocity)->x, (_t6 + (Math_random() * ((self->maxVelocity->x - self->minVelocity->x)))));
	}
	(AS3_NN(FlxSprite *, _loc1_)->velocity)->y = self->minVelocity->y;
	if (self->minVelocity->y != self->maxVelocity->y) {
		_t7 = AS3_NN(FlxSprite *, _loc1_)->velocity, _t7->y = (_t8 = (AS3_NN(FlxSprite *, _loc1_)->velocity)->y, (_t8 + (Math_random() * ((self->maxVelocity->y - self->minVelocity->y)))));
	}
	(AS3_NN(FlxSprite *, _loc1_)->acceleration)->y = self->_gravity;
	AS3_NN(FlxSprite *, _loc1_)->angularVelocity = self->_minRotation;
	if (self->_minRotation != self->_maxRotation) {
		_t9 = _loc1_, AS3_NN(FlxSprite *, _t9)->angularVelocity = (_t10 = AS3_NN(FlxSprite *, _loc1_)->angularVelocity, (_t10 + (Math_random() * ((self->_maxRotation - self->_minRotation)))));
	}
	if (AS3_NN(FlxSprite *, _loc1_)->angularVelocity != 0) {
		_t11 = _loc1_, AS3_NN(FlxSprite *, _t11)->angle = ((Math_random() * 360) - 180);
	}
	(AS3_NN(FlxSprite *, _loc1_)->drag)->x = self->_drag;
	(AS3_NN(FlxSprite *, _loc1_)->drag)->y = self->_drag;
	++self->_particle;
	if (self->_particle >= List_length(AS3_NN(As3List *, ((As3List *)self->_sprites)))) {
		self->_particle = 0;
	}
	FlxSprite_onEmit((FlxSprite *)_loc1_);
}

void FlxEmitter_update(FlxEmitter *self)
{
	uint32_t _loc1_ = 0;
	AS3_SELF(self);
	_loc1_ = 0;
	self->_timer += FlxG_elapsed;
	if (self->_delay < 0) {
		if (self->_timer > (-self->_delay)) {
			V_FlxCore_kill(self);
			return;
		}
		if (!(dyn_bool_site(&_dx1, &FlxEmitter_class, List_get(((As3List *)self->_sprites), 0), "exists"))) {
			_loc1_ = 0;
			while (_loc1_ < List_length(AS3_NN(As3List *, ((As3List *)self->_sprites)))) {
				FlxEmitter_emit((FlxEmitter *)self);
				_loc1_++;
			}
		}
		return;
	}
	while (self->_timer > self->_delay) {
		self->_timer -= self->_delay;
		FlxEmitter_emit((FlxEmitter *)self);
	}
}

void FlxEmitter_kill(FlxEmitter *self)
{
	uint32_t _loc1_ = 0;
	AS3_SELF(self);
	self->active = false;
	_loc1_ = 0;
	while (_loc1_ < List_length(AS3_NN(As3List *, ((As3List *)self->_sprites)))) {
		dyn_set_site(&_dx2, &FlxEmitter_class, List_getU(((As3List *)self->_sprites), _loc1_), "exists", any_bool(false));
		_loc1_++;
	}
}

void FlxEmitter_reset(FlxEmitter *self)
{
	AS3_SELF(self);
	self->active = true;
	self->_timer = 0;
	self->_particle = 0;
}

void FlxEmitter_static_init(void)
{
}
