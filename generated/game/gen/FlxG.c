/* com/adamatomic/flixel/FlxG.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */

bool FlxG_kMouse;
bool FlxG_kLeft;
FlxKong *FlxG_kong;
FlxArray *FlxG_scores;
Sound *FlxG__music;
uint32_t FlxG_height;
bool FlxG_kB;
Number FlxG__volume = NAN;
bool FlxG_kA;
BitmapData *FlxG_buffer;
Any FlxG__fade = {.tag = ANY_T_NULL};
bool FlxG_kUp;
FlxArray *FlxG_levels;
bool FlxG_kRight;
uint32_t FlxG__muted;
Number FlxG__musicPosition = NAN;
As3List *FlxG__oldKeys;
Any FlxG__cache = {.tag = ANY_T_NULL};
uint32_t FlxG_level;
FlxState *FlxG_state;
uint32_t FlxG_score;
Any FlxG__log = {.tag = ANY_T_NULL};
Point *FlxG__scrollTarget;
Number FlxG_elapsed = NAN;
Point *FlxG_mouse;
FlxCore *FlxG_followTarget;
bool FlxG_kDown;
Point *FlxG_followLead;
uint32_t FlxG_width;
Number FlxG_followLerp = NAN;
Point *FlxG_scroll;
As3List *FlxG__keys;
Any FlxG__setCursor = {.tag = ANY_T_NULL};
Any FlxG__quake = {.tag = ANY_T_NULL};
Number FlxG__musicVolume = NAN;
Point *FlxG_followMin;
Any FlxG__flash = {.tag = ANY_T_NULL};
Point *FlxG_followMax;
Number FlxG__masterVolume = NAN;
SoundChannel *FlxG__musicChannel;
Any FlxG__switchState = {.tag = ANY_T_NULL};
uint32_t FlxG_LEFT = 0;
uint32_t FlxG_RIGHT = 1;
uint32_t FlxG_UP = 2;
uint32_t FlxG_DOWN = 3;
uint32_t FlxG_A = 4;
uint32_t FlxG_B = 5;
uint32_t FlxG_MOUSE = 6;

const As3Class FlxG_class = {
	"FlxG", NULL, (void *(*)(void))FlxG_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

FlxG *FlxG_new(void)
{
	FlxG *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxG_class;
	FlxG_ctor(self);
	return self;
}

void FlxG_ctor(FlxG *self)
{
	/* super() */ (void)0;
}

Number FlxG_getVolume(void)
{
	return FlxG__volume;
	return NAN;
}

void FlxG_collideArrays(FlxArray *param1, FlxArray *param2)
{
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	FlxCore *_loc5_ = NULL;
	FlxSprite *_loc6_ = NULL;
	_loc3_ = 0;
	_loc4_ = 0;
	_loc5_ = NULL;
	_loc6_ = NULL;
	if (param1 == param2) {
		_loc3_ = 0;
		while (_loc3_ < AS3_NN(As3List *, ((As3List *)param1))->length) {
			_loc5_ = AS3_ITEM_TO(FlxCore *, List_get(((As3List *)param1), (int32_t)(_loc3_)), List_getObj(((As3List *)param1), (int32_t)(_loc3_)), &FlxCore_class);
			if (!((((_loc5_ == NULL) || !(AS3_NN(FlxCore *, _loc5_)->exists)) || AS3_NN(FlxCore *, _loc5_)->dead))) {
				_loc4_ = (uint32_t)(((int64_t)_loc3_ + 1));
				while (_loc4_ < AS3_NN(As3List *, ((As3List *)param2))->length) {
					_loc6_ = AS3_ITEM_TO(FlxSprite *, List_get(((As3List *)param2), (int32_t)(_loc4_)), List_getObj(((As3List *)param2), (int32_t)(_loc4_)), &FlxSprite_class);
					if (!((((_loc6_ == NULL) || !(AS3_NN(FlxSprite *, _loc6_)->exists)) || AS3_NN(FlxSprite *, _loc6_)->dead))) {
						V_FlxCore_collide(_loc5_, _loc6_);
					}
					_loc4_++;
				}
			}
			_loc3_++;
		}
	} else {
		_loc3_ = 0;
		while (_loc3_ < AS3_NN(As3List *, ((As3List *)param1))->length) {
			_loc5_ = AS3_ITEM_TO(FlxCore *, List_get(((As3List *)param1), (int32_t)(_loc3_)), List_getObj(((As3List *)param1), (int32_t)(_loc3_)), &FlxCore_class);
			if (!((((_loc5_ == NULL) || !(AS3_NN(FlxCore *, _loc5_)->exists)) || AS3_NN(FlxCore *, _loc5_)->dead))) {
				_loc4_ = 0;
				while (_loc4_ < AS3_NN(As3List *, ((As3List *)param2))->length) {
					_loc6_ = AS3_ITEM_TO(FlxSprite *, List_get(((As3List *)param2), (int32_t)(_loc4_)), List_getObj(((As3List *)param2), (int32_t)(_loc4_)), &FlxSprite_class);
					if (!((((((void *)_loc5_ == (void *)_loc6_) || (_loc6_ == NULL)) || !(AS3_NN(FlxSprite *, _loc6_)->exists)) || AS3_NN(FlxSprite *, _loc6_)->dead))) {
						V_FlxCore_collide(_loc5_, _loc6_);
					}
					_loc4_++;
				}
			}
			_loc3_++;
		}
	}
}

void FlxG_setVolume(Number param1)
{
	FlxG__volume = param1;
	FlxG_adjustMusicVolume();
}

void FlxG_doFollow(void)
{
	if (FlxG_followTarget != NULL) {
		if (AS3_NN(FlxCore *, FlxG_followTarget)->exists && !(AS3_NN(FlxCore *, FlxG_followTarget)->dead)) {
			FlxG__scrollTarget->x = (((AS3_SAR((int32_t)(FlxG_width), 1)) - AS3_NN(FlxCore *, FlxG_followTarget)->x) - (AS3_SAR((int32_t)(AS3_NN(FlxCore *, FlxG_followTarget)->width), 1)));
			FlxG__scrollTarget->y = (((AS3_SAR((int32_t)(FlxG_height), 1)) - AS3_NN(FlxCore *, FlxG_followTarget)->y) - (AS3_SAR((int32_t)(AS3_NN(FlxCore *, FlxG_followTarget)->height), 1)));
			if ((FlxG_followLead != NULL) && as3_is((void *)FlxG_followTarget, &FlxSprite_class)) {
				FlxG__scrollTarget->x -= ((AS3_NN(FlxSprite *, (AS3_AS((void *)FlxG_followTarget, FlxSprite)))->velocity)->x * FlxG_followLead->x);
				FlxG__scrollTarget->y -= ((AS3_NN(FlxSprite *, (AS3_AS((void *)FlxG_followTarget, FlxSprite)))->velocity)->y * FlxG_followLead->y);
			}
		}
		FlxG_scroll->x += ((((FlxG__scrollTarget->x - FlxG_scroll->x)) * FlxG_followLerp) * FlxG_elapsed);
		FlxG_scroll->y += ((((FlxG__scrollTarget->y - FlxG_scroll->y)) * FlxG_followLerp) * FlxG_elapsed);
		if (FlxG_followMin != NULL) {
			if (FlxG_scroll->x > FlxG_followMin->x) {
				FlxG_scroll->x = FlxG_followMin->x;
			}
			if (FlxG_scroll->y > FlxG_followMin->y) {
				FlxG_scroll->y = FlxG_followMin->y;
			}
		}
		if (FlxG_followMax != NULL) {
			if (FlxG_scroll->x < FlxG_followMax->x) {
				FlxG_scroll->x = FlxG_followMax->x;
			}
			if (FlxG_scroll->y < FlxG_followMax->y) {
				FlxG_scroll->y = FlxG_followMax->y;
			}
		}
	}
}

Number FlxG_getAngle(Number param1, Number param2)
{
	return ((Number)(Math_atan2(param2, param1) * 180) / Math_PI);
	return NAN;
}

BitmapData *FlxG_addBitmap(const void *param1, bool param2)
{
	BitmapData *_loc6_ = NULL;
	Matrix *_loc7_ = NULL;
	bool _loc3_ = false;
	const char *_loc4_ = NULL;
	BitmapData *_loc5_ = NULL;
	Any _t1;
	const char *_t2;
	Any _t3;
	int32_t _t4;
	_loc6_ = NULL;
	_loc7_ = NULL;
	_loc3_ = false;
	_loc4_ = any_String(any_classref(param1));
	if (any_eq(dyn_index_in(&FlxG_class, FlxG__cache, any_str(_loc4_)), ANY_UNDEF) || any_is_null(dyn_index_in(&FlxG_class, FlxG__cache, any_str(_loc4_)))) {
		_t1 = FlxG__cache, _t2 = _loc4_, _t3 = dyn_get_site(&_dx1, &FlxG_class, as3_newv(param1, 0, NULL), "bitmapData"), dyn_index_set_in(&FlxG_class, _t1, any_str(_t2), _t3);
		if (param2) {
			_loc3_ = true;
		}
	}
	_loc5_ = ((BitmapData *)any_to_obj(dyn_index_in(&FlxG_class, FlxG__cache, any_str(_loc4_))));
	if ((!_loc3_ && param2) && (_t4 = _loc5_->width, any_eq(any_num(_t4), dyn_get_site(&_dx3, &FlxG_class, dyn_get_site(&_dx2, &FlxG_class, as3_newv(param1, 0, NULL), "bitmapData"), "width")))) {
		_loc3_ = true;
	}
	if (_loc3_) {
		_loc6_ = BitmapData_new(((int32_t)((uint32_t)_loc5_->width << (1 & 31))), _loc5_->height, true, 0);
		BitmapData_draw((BitmapData *)_loc6_, (const BitmapData *)_loc5_, NULL, NULL, NULL, NULL, false);
		_loc7_ = as3_copy((Matrix[]){{1, 0, 0, 1, 0, 0}}, sizeof(Matrix));
		Matrix_scale((Matrix *)_loc7_, (-1), 1);
		Matrix_translate((Matrix *)_loc7_, _loc6_->width, 0);
		BitmapData_draw((BitmapData *)_loc6_, (const BitmapData *)_loc5_, (const Matrix *)_loc7_, NULL, NULL, NULL, false);
		_loc5_ = _loc6_;
	}
	return _loc5_;
	return NULL;
}

bool FlxG_pressed(uint32_t param1)
{
	return (any_to_num(List_get(FlxG__keys, (int32_t)(param1))) > 0);
	return false;
}

void FlxG_play(const void *param1, Number param2)
{
	dyn_callv_site(&_dx4, &FlxG_class, as3_newv(param1, 0, NULL), "play", 3, (Any[]){any_num(0), any_num(0), any_obj(SoundTransform_new((((param2 * FlxG__muted) * FlxG__volume) * FlxG__masterVolume), 0))});
}

Number FlxG_computeVelocity(Number param1, Number param2, Number param3, Number param4)
{
	Number _loc5_ = NAN;
	_loc5_ = NAN;
	if (param2 != 0) {
		param1 += (param2 * FlxG_elapsed);
	} else if (param3 != 0) {
		_loc5_ = (param3 * FlxG_elapsed);
		if ((param1 - _loc5_) > 0) {
			param1 -= _loc5_;
		} else if ((param1 + _loc5_) < 0) {
			param1 += _loc5_;
		} else {
			param1 = 0;
		}
	}
	if ((param1 != 0) && (param4 != 10000)) {
		if (param1 > param4) {
			param1 = param4;
		} else if (param1 < (-param4)) {
			param1 = (-param4);
		}
	}
	return param1;
	return NAN;
}

void FlxG_setGameData(uint32_t param1, uint32_t param2, Any param3, Any param4, Any param5, Any param6, Any param7, Any param8)
{
	uint32_t _loc9_ = 0;
	const void *_t1;
	const void *_t2;
	FlxG__cache = any_obj(Dict_new());
	FlxG_width = param1;
	FlxG_height = param2;
	FlxG__muted = 1;
	FlxG__volume = 1;
	FlxG__musicVolume = 1;
	FlxG__masterVolume = 0.5;
	FlxG__musicPosition = (-1);
	FlxG_mouse = Point_alloc(0, 0);
	FlxG__switchState = param3;
	FlxG__log = param4;
	FlxG__quake = param5;
	FlxG__flash = param6;
	FlxG__fade = param7;
	FlxG__setCursor = param8;
	FlxG_unfollow();
	FlxG__keys = List_new();
	FlxG__oldKeys = List_new();
	_loc9_ = 0;
	while ((int64_t)_loc9_ < (int64_t)7) {
		List_push(AS3_NN(As3List *, FlxG__keys), any_num(0));
		List_push(AS3_NN(As3List *, FlxG__oldKeys), any_num(0));
		_loc9_++;
	}
	_t1 = &FlxG_class, AS3_STORE_WB(FlxArray *, FlxG_levels, FlxArray_new());
	_t2 = &FlxG_class, AS3_STORE_WB(FlxArray *, FlxG_scores, FlxArray_new());
	FlxG_level = 0;
	FlxG_score = 0;
}

void FlxG_stopMusic(void)
{
	FlxG__musicPosition = 0;
	if (FlxG__musicChannel != NULL) {
		SoundChannel_stop((SoundChannel *)FlxG__musicChannel);
		FlxG__musicChannel = NULL;
	}
}

bool FlxG_justReleased(uint32_t param1)
{
	return any_eq(List_get(FlxG__keys, (int32_t)(param1)), any_num((-1)));
	return false;
}

void FlxG_playMusic(void)
{
	Number _t1;
	if (FlxG__musicPosition < 0) {
		return;
	}
	if (FlxG__musicPosition == 0) {
		if (FlxG__musicChannel == NULL) {
			FlxG__musicChannel = Sound_play((Sound *)FlxG__music, 0, 9999, SoundTransform_new((((FlxG__muted * FlxG__volume) * FlxG__musicVolume) * FlxG__masterVolume), 0));
		}
	} else {
		FlxG__musicChannel = (_t1 = FlxG__musicPosition, Sound_play((Sound *)FlxG__music, _t1, 0, SoundTransform_new((((FlxG__muted * FlxG__volume) * FlxG__musicVolume) * FlxG__masterVolume), 0)));
		V_EventDispatcher_addEventListener(FlxG__musicChannel, Event_SOUND_COMPLETE, any_fn(NULL, (void *)FlxG_loopMusic), false, 0, false);
	}
	FlxG__musicPosition = 0;
}

void FlxG_log(const char *param1)
{
	any_callv(FlxG__log, 1, (Any[]){any_str(param1)});
}

void FlxG_pressKey(uint32_t param1)
{
	if (any_to_num(List_get(FlxG__keys, (int32_t)(param1))) > 0) {
		List_set(FlxG__keys, (int32_t)(param1), any_num(1));
	} else {
		List_set(FlxG__keys, (int32_t)(param1), any_num(2));
	}
}

void FlxG_setCursor(const void *param1)
{
	any_callv(FlxG__setCursor, 1, (Any[]){any_classref(param1)});
}

void FlxG_overlapArray(FlxArray *param1, FlxCore *param2, Any param3)
{
	FlxCore *_loc4_ = NULL;
	uint32_t _loc5_ = 0;
	_loc4_ = NULL;
	if (((param2 == NULL) || !(AS3_NN(FlxCore *, param2)->exists)) || AS3_NN(FlxCore *, param2)->dead) {
		return;
	}
	_loc5_ = 0;
	while (_loc5_ < AS3_NN(As3List *, ((As3List *)param1))->length) {
		_loc4_ = AS3_ITEM_TO(FlxCore *, List_get(((As3List *)param1), (int32_t)(_loc5_)), List_getObj(((As3List *)param1), (int32_t)(_loc5_)), &FlxCore_class);
		if (!(((((_loc4_ == param2) || (_loc4_ == NULL)) || !(AS3_NN(FlxCore *, _loc4_)->exists)) || AS3_NN(FlxCore *, _loc4_)->dead))) {
			if (FlxCore_overlaps((FlxCore *)_loc4_, param2)) {
				any_callv(param3, 2, (Any[]){any_obj(_loc4_), any_obj(param2)});
			}
		}
		_loc5_++;
	}
}

void FlxG_updateKeys(void)
{
	uint32_t _loc1_ = 0;
	_loc1_ = 0;
	while ((int64_t)_loc1_ < (int64_t)7) {
		if (any_eq(List_get(FlxG__oldKeys, (int32_t)(_loc1_)), any_num((-1))) && any_eq(List_get(FlxG__keys, (int32_t)(_loc1_)), any_num((-1)))) {
			List_set(FlxG__keys, (int32_t)(_loc1_), any_num(0));
		} else if (any_eq(List_get(FlxG__oldKeys, (int32_t)(_loc1_)), any_num(2)) && any_eq(List_get(FlxG__keys, (int32_t)(_loc1_)), any_num(2))) {
			List_set(FlxG__keys, (int32_t)(_loc1_), any_num(1));
		}
		List_set(FlxG__oldKeys, (int32_t)(_loc1_), List_get(FlxG__keys, (int32_t)(_loc1_)));
		_loc1_++;
	}
	FlxG_mouse->x = (DisplayObject_get_mouseX((DisplayObject *)FlxG_state) - FlxG_scroll->x);
	FlxG_mouse->y = (DisplayObject_get_mouseY((DisplayObject *)FlxG_state) - FlxG_scroll->y);
}

BitmapData *FlxG_createBitmap(uint32_t param1, uint32_t param2, uint32_t param3)
{
	const char *_loc4_ = NULL;
	Any _t1;
	const char *_t2;
	BitmapData *_t3;
	_loc4_ = AS3_CAT(as3_num_str(param1), "x", as3_num_str(param2), ":", as3_num_str(param3));
	if (any_eq(dyn_index_in(&FlxG_class, FlxG__cache, any_str(_loc4_)), ANY_UNDEF) || any_is_null(dyn_index_in(&FlxG_class, FlxG__cache, any_str(_loc4_)))) {
		_t1 = FlxG__cache, _t2 = _loc4_, _t3 = BitmapData_new((int32_t)(param1), (int32_t)(param2), true, param3), dyn_index_set_in(&FlxG_class, _t1, any_str(_t2), any_obj(_t3));
	}
	return ((BitmapData *)any_to_obj(dyn_index_in(&FlxG_class, FlxG__cache, any_str(_loc4_))));
	return NULL;
}

void FlxG_overlapArrays(FlxArray *param1, FlxArray *param2, Any param3)
{
	uint32_t _loc4_ = 0;
	uint32_t _loc5_ = 0;
	FlxCore *_loc6_ = NULL;
	FlxCore *_loc7_ = NULL;
	_loc4_ = 0;
	_loc5_ = 0;
	_loc6_ = NULL;
	_loc7_ = NULL;
	if (param1 == param2) {
		_loc4_ = 0;
		while (_loc4_ < AS3_NN(As3List *, ((As3List *)param1))->length) {
			_loc6_ = AS3_ITEM_TO(FlxCore *, List_get(((As3List *)param1), (int32_t)(_loc4_)), List_getObj(((As3List *)param1), (int32_t)(_loc4_)), &FlxCore_class);
			if (!((((_loc6_ == NULL) || !(AS3_NN(FlxCore *, _loc6_)->exists)) || AS3_NN(FlxCore *, _loc6_)->dead))) {
				_loc5_ = (uint32_t)(((int64_t)_loc4_ + 1));
				while (_loc5_ < AS3_NN(As3List *, ((As3List *)param2))->length) {
					_loc7_ = AS3_ITEM_TO(FlxCore *, List_get(((As3List *)param2), (int32_t)(_loc5_)), List_getObj(((As3List *)param2), (int32_t)(_loc5_)), &FlxCore_class);
					if (!((((_loc7_ == NULL) || !(AS3_NN(FlxCore *, _loc7_)->exists)) || AS3_NN(FlxCore *, _loc7_)->dead))) {
						if (FlxCore_overlaps((FlxCore *)_loc6_, _loc7_)) {
							any_callv(param3, 2, (Any[]){any_obj(_loc6_), any_obj(_loc7_)});
						}
					}
					_loc5_++;
				}
			}
			_loc4_++;
		}
	} else {
		_loc4_ = 0;
		while (_loc4_ < AS3_NN(As3List *, ((As3List *)param1))->length) {
			_loc6_ = AS3_ITEM_TO(FlxCore *, List_get(((As3List *)param1), (int32_t)(_loc4_)), List_getObj(((As3List *)param1), (int32_t)(_loc4_)), &FlxCore_class);
			if (!((((_loc6_ == NULL) || !(AS3_NN(FlxCore *, _loc6_)->exists)) || AS3_NN(FlxCore *, _loc6_)->dead))) {
				_loc5_ = 0;
				while (_loc5_ < AS3_NN(As3List *, ((As3List *)param2))->length) {
					_loc7_ = AS3_ITEM_TO(FlxCore *, List_get(((As3List *)param2), (int32_t)(_loc5_)), List_getObj(((As3List *)param2), (int32_t)(_loc5_)), &FlxCore_class);
					if (!(((((_loc6_ == _loc7_) || (_loc7_ == NULL)) || !(AS3_NN(FlxCore *, _loc7_)->exists)) || AS3_NN(FlxCore *, _loc7_)->dead))) {
						if (FlxCore_overlaps((FlxCore *)_loc6_, _loc7_)) {
							any_callv(param3, 2, (Any[]){any_obj(_loc6_), any_obj(_loc7_)});
						}
					}
					_loc5_++;
				}
			}
			_loc4_++;
		}
	}
}

Number FlxG_getMusicVolume(void)
{
	return FlxG__musicVolume;
	return NAN;
}

void FlxG_unfollow(void)
{
	FlxG_followTarget = NULL;
	FlxG_followLead = NULL;
	FlxG_followLerp = 1;
	FlxG_followMin = NULL;
	FlxG_followMax = NULL;
	FlxG_scroll = Point_alloc(0, 0);
	FlxG__scrollTarget = Point_alloc(0, 0);
}

bool FlxG_getMute(void)
{
	if ((int64_t)FlxG__muted == (int64_t)0) {
		return true;
	}
	return false;
	return false;
}

bool FlxG_justPressed(uint32_t param1)
{
	return any_eq(List_get(FlxG__keys, (int32_t)(param1)), any_num(2));
	return false;
}

void FlxG_adjustMusicVolume(void)
{
	SoundChannel *_t1;
	SoundTransform *_t2;
	if ((int64_t)FlxG__muted < (int64_t)0) {
		FlxG__muted = 0;
	} else if ((int64_t)FlxG__muted > (int64_t)1) {
		FlxG__muted = 1;
	}
	if (FlxG__volume < 0) {
		FlxG__volume = 0;
	} else if (FlxG__volume > 1) {
		FlxG__volume = 1;
	}
	if (FlxG__musicVolume < 0) {
		FlxG__musicVolume = 0;
	} else if (FlxG__musicVolume > 1) {
		FlxG__musicVolume = 1;
	}
	if (FlxG__masterVolume < 0) {
		FlxG__masterVolume = 0;
	} else if (FlxG__masterVolume > 1) {
		FlxG__masterVolume = 1;
	}
	if (FlxG__musicChannel != NULL) {
		_t1 = FlxG__musicChannel, SoundChannel_set_soundTransform(_t1, (_t2 = SoundTransform_new((((FlxG__muted * FlxG__volume) * FlxG__musicVolume) * FlxG__masterVolume), 0)));
	}
}

Number FlxG_getMasterVolume(void)
{
	return FlxG__masterVolume;
	return NAN;
}

void FlxG_followAdjust(Number param1, Number param2)
{
	FlxG_followLead = Point_alloc(param1, param2);
}

void FlxG_setMute(bool param1)
{
	if (param1) {
		FlxG__muted = 0;
	} else {
		FlxG__muted = 1;
	}
	FlxG_adjustMusicVolume();
}

void FlxG_follow(FlxCore *param1, Number param2)
{
	Point *_t1;
	Point *_t2;
	FlxG_followTarget = param1;
	FlxG_followLerp = param2;
	if (FlxG_followTarget == NULL) {
		return;
	}
	_t1 = FlxG_scroll, _t1->x = (FlxG__scrollTarget->x = (((AS3_SAR((int32_t)(FlxG_width), 1)) - AS3_NN(FlxCore *, FlxG_followTarget)->x) - (AS3_SAR((int32_t)(AS3_NN(FlxCore *, FlxG_followTarget)->width), 1))));
	_t2 = FlxG_scroll, _t2->y = (FlxG__scrollTarget->y = (((AS3_SAR((int32_t)(FlxG_height), 1)) - AS3_NN(FlxCore *, FlxG_followTarget)->y) - (AS3_SAR((int32_t)(AS3_NN(FlxCore *, FlxG_followTarget)->height), 1))));
}

void FlxG_fade(uint32_t param1, Number param2, Any param3, bool param4)
{
	any_callv(FlxG__fade, 4, (Any[]){any_num(param1), any_num(param2), param3, any_bool(param4)});
}

void FlxG_collideArray(FlxArray *param1, FlxSprite *param2)
{
	FlxCore *_loc3_ = NULL;
	uint32_t _loc4_ = 0;
	_loc3_ = NULL;
	if (((param2 == NULL) || !(AS3_NN(FlxSprite *, param2)->exists)) || AS3_NN(FlxSprite *, param2)->dead) {
		return;
	}
	_loc4_ = 0;
	while (_loc4_ < AS3_NN(As3List *, ((As3List *)param1))->length) {
		_loc3_ = AS3_ITEM_TO(FlxCore *, List_get(((As3List *)param1), (int32_t)(_loc4_)), List_getObj(((As3List *)param1), (int32_t)(_loc4_)), &FlxCore_class);
		if (!((((((void *)_loc3_ == (void *)param2) || (_loc3_ == NULL)) || !(AS3_NN(FlxCore *, _loc3_)->exists)) || AS3_NN(FlxCore *, _loc3_)->dead))) {
			V_FlxCore_collide(_loc3_, param2);
		}
		_loc4_++;
	}
}

void FlxG_switchState(const void *param1)
{
	any_callv(FlxG__switchState, 1, (Any[]){any_classref(param1)});
}

void FlxG_openURL(const char *param1)
{
	pkgfn_navigateToURL_call(URLRequest_new(param1), NULL);
}

void FlxG_setMasterVolume(Number param1)
{
	FlxG__masterVolume = param1;
	FlxG_adjustMusicVolume();
}

void FlxG_pauseMusic(void)
{
	if (FlxG__musicChannel == NULL) {
		FlxG__musicPosition = (-1);
		return;
	}
	FlxG__musicPosition = SoundChannel_get_position(FlxG__musicChannel);
	SoundChannel_stop((SoundChannel *)FlxG__musicChannel);
	while (FlxG__musicPosition >= Sound_get_length(FlxG__music)) {
		FlxG__musicPosition -= Sound_get_length(FlxG__music);
	}
	FlxG__musicChannel = NULL;
}

void FlxG_followBounds(int32_t param1, int32_t param2, int32_t param3, int32_t param4)
{
	FlxG_followMin = Point_alloc((-(Number)param1), (-(Number)param2));
	FlxG_followMax = Point_alloc(((-(Number)param3) + FlxG_width), ((-(Number)param4) + FlxG_height));
	if (FlxG_followMax->x > FlxG_followMin->x) {
		FlxG_followMax->x = FlxG_followMin->x;
	}
	if (FlxG_followMax->y > FlxG_followMin->y) {
		FlxG_followMax->y = FlxG_followMin->y;
	}
}

void FlxG_collideArray2(FlxCore *param1, FlxArray *param2)
{
	FlxSprite *_loc3_ = NULL;
	uint32_t _loc4_ = 0;
	_loc3_ = NULL;
	if (((param1 == NULL) || !(AS3_NN(FlxCore *, param1)->exists)) || AS3_NN(FlxCore *, param1)->dead) {
		return;
	}
	_loc4_ = 0;
	while (_loc4_ < AS3_NN(As3List *, ((As3List *)param2))->length) {
		_loc3_ = AS3_ITEM_TO(FlxSprite *, List_get(((As3List *)param2), (int32_t)(_loc4_)), List_getObj(((As3List *)param2), (int32_t)(_loc4_)), &FlxSprite_class);
		if (!((((((void *)param1 == (void *)_loc3_) || (_loc3_ == NULL)) || !(AS3_NN(FlxSprite *, _loc3_)->exists)) || AS3_NN(FlxSprite *, _loc3_)->dead))) {
			V_FlxCore_collide(param1, _loc3_);
		}
		_loc4_++;
	}
}

void FlxG_setMusicVolume(Number param1)
{
	FlxG__musicVolume = param1;
	FlxG_adjustMusicVolume();
}

void FlxG_setMusic(const void *param1, Number param2, bool param3)
{
	FlxG_stopMusic();
	FlxG__music = AS3_ANY_TO(Sound *, as3_newv(param1, 0, NULL), &Sound_class);
	FlxG__musicVolume = param2;
	if (param3) {
		FlxG_playMusic();
	}
}

void FlxG_releaseKey(uint32_t param1)
{
	if (any_to_num(List_get(FlxG__keys, (int32_t)(param1))) > 0) {
		List_set(FlxG__keys, (int32_t)(param1), any_num((-1)));
	} else {
		List_set(FlxG__keys, (int32_t)(param1), any_num(0));
	}
}

void FlxG_loopMusic(Event *param1)
{
	if (FlxG__musicChannel == NULL) {
		return;
	}
	V_EventDispatcher_removeEventListener(FlxG__musicChannel, Event_SOUND_COMPLETE, any_fn(NULL, (void *)FlxG_loopMusic), false);
	FlxG__musicChannel = NULL;
	FlxG_playMusic();
}

void FlxG_resetKeys(void)
{
	uint32_t _loc1_ = 0;
	FlxG_kUp = (FlxG_kDown = (FlxG_kLeft = (FlxG_kRight = (FlxG_kA = (FlxG_kB = (FlxG_kMouse = false))))));
	_loc1_ = 0;
	while (_loc1_ < AS3_NN(As3List *, FlxG__keys)->length) {
		List_set(FlxG__keys, (int32_t)(_loc1_), any_num(0));
		_loc1_++;
	}
}

void FlxG_quake(Number param1, Number param2)
{
	any_callv(FlxG__quake, 2, (Any[]){any_num(param1), any_num(param2)});
}

void FlxG_flash(uint32_t param1, Number param2, Any param3, bool param4)
{
	any_callv(FlxG__flash, 4, (Any[]){any_num(param1), any_num(param2), param3, any_bool(param4)});
}

Point *FlxG_rotatePoint(Number param1, Number param2, Number param3, Number param4, Number param5)
{
	Number _loc6_ = NAN;
	Number _loc7_ = NAN;
	Number _loc8_ = NAN;
	Number _t1;
	Number _t2;
	Number _t3;
	Number _t4;
	Number _t5;
	_loc6_ = (((Number)(-param5) / 180) * Math_PI);
	_loc7_ = (param1 - param3);
	_loc8_ = (param4 - param2);
	return (_t3 = (_t2 = (_t1 = param3, (_t1 + (cos(_loc6_) * _loc7_))), (_t2 - (sin(_loc6_) * _loc8_))), Point_alloc(_t3, (_t4 = param4, (_t4 - ((_t5 = (sin(_loc6_) * _loc7_), (_t5 + (cos(_loc6_) * _loc8_))))))));
	return NULL;
}

void FlxG_static_init(void)
{
}
