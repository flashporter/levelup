/* flash/Boot.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */
static As3DynSite _dx9; /* a dynamic access's site */
static As3DynSite _dx10; /* a dynamic access's site */
static As3DynSite _dx11; /* a dynamic access's site */
static As3DynSite _dx12; /* a dynamic access's site */
static As3DynSite _dx13; /* a dynamic access's site */
static As3DynSite _dx14; /* a dynamic access's site */
static As3DynSite _dx15; /* a dynamic access's site */
static As3DynSite _dx16; /* a dynamic access's site */
static As3DynSite _dx17; /* a dynamic access's site */
static As3DynSite _dx18; /* a dynamic access's site */
static As3DynSite _dx19; /* a dynamic access's site */
static As3DynSite _dx20; /* a dynamic access's site */
static As3DynSite _dx21; /* a dynamic access's site */
static As3DynSite _dx22; /* a dynamic access's site */
static As3DynSite _dx23; /* a dynamic access's site */
static As3DynSite _dx24; /* a dynamic access's site */
static As3DynSite _dx25; /* a dynamic access's site */
static As3DynSite _dx26; /* a dynamic access's site */
static As3DynSite _dx27; /* a dynamic access's site */
static As3DynSite _dx28; /* a dynamic access's site */
static As3DynSite _dx29; /* a dynamic access's site */
static As3DynSite _dx30; /* a dynamic access's site */
static As3DynSite _dx31; /* a dynamic access's site */
static As3DynSite _dx32; /* a dynamic access's site */
static As3DynSite _dx33; /* a dynamic access's site */

typedef struct Boot_init_env Boot_init_env;
struct Boot_init_env {
	void *up;
};
static bool Boot_fn1(Boot_init_env *_penv, Number param1);
static Any Boot_fn1_thunk(void *_penv, int argc, const Any *argv);
static bool Boot_fn2(Boot_init_env *_penv, Number param1);
static Any Boot_fn2_thunk(void *_penv, int argc, const Any *argv);
typedef struct Boot_ctor_env Boot_ctor_env;
struct Boot_ctor_env {
	void *up;
	Boot *self;
	Any cca;
};
static Any Boot_fn3(Boot_ctor_env *_penv, Any _this);
static Any Boot_fn3_thunk(void *_penv, int argc, const Any *argv);
static void Boot_fn4(Boot_ctor_env *_penv, Any _this, Any param1, Any param2);
static Any Boot_fn4_thunk(void *_penv, int argc, const Any *argv);
static bool Boot_fn5(Boot_ctor_env *_penv, Any _this, Any param1);
static Any Boot_fn5_thunk(void *_penv, int argc, const Any *argv);
typedef struct Boot_fn6_env Boot_fn6_env;
struct Boot_fn6_env {
	Boot_ctor_env *up;
	Boot *self;
	int32_t cur;
	As3List *arr;
};
static bool Boot_fn7(Boot_fn6_env *_penv);
static Any Boot_fn7_thunk(void *_penv, int argc, const Any *argv);
static Any Boot_fn8(Boot_fn6_env *_penv);
static Any Boot_fn8_thunk(void *_penv, int argc, const Any *argv);
static Any Boot_fn6(Boot_ctor_env *_penv, Any _this);
static Any Boot_fn6_thunk(void *_penv, int argc, const Any *argv);
static Any Boot_fn9(Boot_ctor_env *_penv, Any _this, Any param1);
static Any Boot_fn9_thunk(void *_penv, int argc, const Any *argv);

TextField *Boot_tf;
As3List *Boot_lines;
Error *Boot_lastError;
bool Boot_skip_constructor = false;

static const GameVT Boot_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)Sprite_contentBox,
	.DisplayObject_solidRect = (void *)Sprite_solidRect,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)MovieClip_sigOf,
	.DisplayObject_dropPictures = (void *)MovieClip_dropPictures,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.DisplayObject_renderLayered = (void *)DisplayObjectContainer_renderLayered,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_addPoints = (void *)DisplayObjectContainer_addPoints,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)Sprite_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObjectContainer_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.DisplayObject_underChildren = (void *)DisplayObjectContainer_underChildren,
	.DisplayObject_mouseHitTest = (void *)DisplayObject_mouseHitTest,
	.DisplayObject_staticText = (void *)DisplayObject_staticText,
	.DisplayObject_renderTree = (void *)MovieClip_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.DisplayObject_contentDrawn = (void *)Sprite_contentDrawn,
	.DisplayObject_contentPolygons = (void *)Sprite_contentPolygons,
	.DisplayObject_drawContent = (void *)Sprite_drawContent,
	.DisplayObject_filterReach = (void *)DisplayObjectContainer_filterReach,
	.EventDispatcher_nativeHears = (void *)MovieClip_nativeHears,
	.DisplayObjectContainer_mouseArea = (void *)Sprite_mouseArea,
	.InteractiveObject_tabByItself = (void *)Sprite_tabByItself,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef Boot_gcRefs[] = {
	{(uint16_t)offsetof(Boot, _dyn), 0},
	{(uint16_t)offsetof(Boot, _listeners), 1},
	{(uint16_t)offsetof(Boot, _dispatchTarget), 1},
	{(uint16_t)offsetof(Boot, name), 0},
	{(uint16_t)offsetof(Boot, _mask), 0},
	{(uint16_t)offsetof(Boot, _maskOwner), 0},
	{(uint16_t)offsetof(Boot, _parent), 0},
	{(uint16_t)offsetof(Boot, loadedBy), 0},
	{(uint16_t)offsetof(Boot, blendMode), 0},
	{(uint16_t)offsetof(Boot, ownFilters), 0},
	{(uint16_t)offsetof(Boot, scrollRect), 0},
	{(uint16_t)offsetof(Boot, opaqueBackground), 1},
	{(uint16_t)offsetof(Boot, accessibilityProperties), 1},
	{(uint16_t)offsetof(Boot, scale9Grid), 0},
	{(uint16_t)offsetof(Boot, _clipBd), 0},
	{(uint16_t)offsetof(Boot, _filterBd), 0},
	{(uint16_t)offsetof(Boot, _filterSrcBd), 0},
	{(uint16_t)offsetof(Boot, _filterLocBd), 0},
	{(uint16_t)offsetof(Boot, _cacheBd), 0},
	{(uint16_t)offsetof(Boot, _ct), 0},
	{(uint16_t)offsetof(Boot, _hitBox), 0},
	{(uint16_t)offsetof(Boot, holder), 0},
	{(uint16_t)offsetof(Boot, focusRect), 1},
	{(uint16_t)offsetof(Boot, contextMenu), 1},
	{(uint16_t)offsetof(Boot, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Boot, _children), 0},
	{(uint16_t)offsetof(Boot, _outline), 0},
	{(uint16_t)offsetof(Boot, _still), 0},
	{(uint16_t)offsetof(Boot, hitArea), 0},
	{(uint16_t)offsetof(Boot, _soundTransform), 0},
	{(uint16_t)offsetof(Boot, _graphics), 0},
	{(uint16_t)offsetof(Boot, _dropTarget), 0},
	{(uint16_t)offsetof(Boot, _swfShow), 1},
	{(uint16_t)offsetof(Boot, _swfDraw), 1},
	{(uint16_t)offsetof(Boot, _labelNames), 0},
	{(uint16_t)offsetof(Boot, _labelFrames), 0},
	{(uint16_t)offsetof(Boot, _labelNow), 0},
	{(uint16_t)offsetof(Boot, _scripts), 1},
	{(uint16_t)offsetof(Boot, _sceneNames), 0},
	{(uint16_t)offsetof(Boot, _swfDrop), 1},
	{(uint16_t)offsetof(Boot, _swfStream), 0},
	{(uint16_t)offsetof(Boot, _scenes), 0},
	{(uint16_t)offsetof(Boot, _sceneFrom), 0},
};
const As3Class Boot_class = {
	"Boot", &MovieClip_class, NULL,
	.gvt = &Boot_gvt,
	.gcRefs = Boot_gcRefs,
	.gcRefCount = 43,
	.qualified = "flash::Boot",
};

Boot *Boot_new(MovieClip *param1)
{
	if (!Boot_inited)
		Boot_static_init();
	Boot *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Boot_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Boot_ctor(self, param1);
	return self;
}

void Boot_init(void)
{
	const void *_t1;
	const void *_t2;
	const void *_t3;
	Boot_init_env *_env = as3_alloc_obj(sizeof *_env);
	_env->up = NULL;
	_t1 = as3_builtin_class("Math"), dyn_set_site(&_dx1, NULL, any_obj(_t1), "NaN", any_num(NAN));
	_t2 = as3_builtin_class("Math"), dyn_set_site(&_dx2, NULL, any_obj(_t2), "NEGATIVE_INFINITY", any_num((-INFINITY)));
	_t3 = as3_builtin_class("Math"), dyn_set_site(&_dx3, NULL, any_obj(_t3), "POSITIVE_INFINITY", any_num(INFINITY));
	dyn_set_site(&_dx4, NULL, any_class(as3_builtin_class("Math")), "isFinite", any_fn4(_env, (void *)Boot_fn1, Boot_fn1_thunk, 1));
	dyn_set_site(&_dx5, NULL, any_class(as3_builtin_class("Math")), "isNaN", any_fn4(_env, (void *)Boot_fn2, Boot_fn2_thunk, 1));
	NULL;
}

void Boot_ctor(Boot *self, MovieClip *volatile param1)
{
	Any volatile _loc3_ = ANY_UNDEF;
	MovieClip *volatile _loc4_ = NULL;
	Boot_ctor_env *_env = as3_alloc_obj(sizeof *_env);
	_env->up = NULL;
	_env->self = self;
	_env->cca = ANY_NULL;
	_loc3_ = any_obj(NULL);
	if (Boot_skip_constructor) {
		return;
	}
	SUPER(MovieClip_ctor((MovieClip *)self));
	_loc3_ = dyn_get_site(&_dx6, NULL, any_class(&Array_class), "prototype");
	dyn_set_site(&_dx8, NULL, _loc3_, "copy", any_fn4(_env, (void *)Boot_fn3, Boot_fn3_thunk, 0));
	dyn_set_site(&_dx10, NULL, _loc3_, "insert", any_fn4(_env, (void *)Boot_fn4, Boot_fn4_thunk, 2));
	dyn_set_site(&_dx13, NULL, _loc3_, "remove", any_fn4(_env, (void *)Boot_fn5, Boot_fn5_thunk, 1));
	dyn_set_site(&_dx14, NULL, _loc3_, "iterator", any_fn4(_env, (void *)Boot_fn6, Boot_fn6_thunk, 0));
	dyn_callv_site(&_dx15, NULL, _loc3_, "setPropertyIsEnumerable", 2, (Any[]){any_str("copy"), any_bool(false)});
	dyn_callv_site(&_dx16, NULL, _loc3_, "setPropertyIsEnumerable", 2, (Any[]){any_str("insert"), any_bool(false)});
	dyn_callv_site(&_dx17, NULL, _loc3_, "setPropertyIsEnumerable", 2, (Any[]){any_str("remove"), any_bool(false)});
	dyn_callv_site(&_dx18, NULL, _loc3_, "setPropertyIsEnumerable", 2, (Any[]){any_str("iterator"), any_bool(false)});
	AS3_STORE_WB_ANY(_env->cca, dyn_get_site(&_dx20, NULL, dyn_get_site(&_dx19, NULL, any_class(as3_builtin_class("String")), "prototype"), "charCodeAt"));
	dyn_set_site(&_dx23, NULL, dyn_get_site(&_dx22, NULL, any_class(as3_builtin_class("String")), "prototype"), "charCodeAt", any_fn4(_env, (void *)Boot_fn9, Boot_fn9_thunk, 1));
	Boot_lines = List_new();
	_loc4_ = ((param1 == NULL) ? (MovieClip *)self : param1);
	Lib_current = _loc4_;
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			if ((DisplayObject_get_stage((DisplayObject *)_loc4_) != NULL) && as3_streq(AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)_loc4_))->align, "")) {
				AS3_STORE_WB(const char *, AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)_loc4_))->align, "TOP_LEFT");
			} else {
				NULL;
			}
			as3_try_leave();
		}
		else if (true) {
			Any _loc_e_ = _try1.error;
			(void)_loc_e_;
			if (true) {
				Boot_init();
			}
			return;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
}

const char *Boot_enum_to_string(Any param1)
{
	if (any_is_null(dyn_get_site(&_dx24, NULL, param1, "params"))) {
		return any_coerce_str(dyn_get_site(&_dx25, NULL, param1, "tag"));
	}
	return AS3_CAT(any_to_str(dyn_get_site(&_dx26, NULL, param1, "tag")), "(", any_to_str(dyn_callv_site(&_dx28, NULL, dyn_get_site(&_dx27, NULL, param1, "params"), "join", 1, (Any[]){any_str(",")})), ")");
	return NULL;
}

bool Boot___instanceof(Any volatile param1, Any volatile param2)
{
	Any volatile _loc4_ = ANY_UNDEF;
	_loc4_ = any_obj(NULL);
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			if (any_eq(param2, any_class(&Dynamic_class))) {
				{ bool _ret = true;
				as3_try_leave();
				return _ret; }
			}
			{ bool _ret = as3_is_value(param1, param2);
			as3_try_leave();
			return _ret; }
			as3_try_leave();
		}
		else if (true) {
			Any _loc_e_ = _try1.error;
			(void)_loc_e_;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	return false;
}

void Boot___clear_trace(void)
{
	if (Boot_tf == NULL) {
		return;
	}
	DisplayObjectContainer_removeChild((DisplayObjectContainer *)Lib_current, (DisplayObject *)Boot_tf);
	Boot_tf = NULL;
	Boot_lines = List_new();
}

void Boot___set_trace_color(uint32_t param1)
{
	TextField_set_textColor(Boot_getTrace(), param1);
}

TextField *Boot_getTrace(void)
{
	TextFormat *_loc2_ = NULL;
	MovieClip *_loc1_ = NULL;
	const void *_t1;
	_loc2_ = AS3_AS(NULL, TextFormat);
	_loc1_ = Lib_current;
	if (Boot_tf == NULL) {
		_t1 = &Boot_class, AS3_STORE_WB(TextField *, Boot_tf, TextField_new());
		_loc2_ = TextField_getTextFormat((TextField *)Boot_tf, (-1), (-1));
		AS3_STORE_FIELD(const char *, AS3_NN(TextFormat *, _loc2_), AS3_NN(TextFormat *, _loc2_)->font, "_sans");
		TextField_set_defaultTextFormat(Boot_tf, _loc2_);
		AS3_NN(TextField *, Boot_tf)->selectable = false;
		V_DisplayObject_set_width(Boot_tf, ((DisplayObject_get_stage((DisplayObject *)_loc1_) == NULL) ? 800 : AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)_loc1_))->stageWidth));
		TextField_set_autoSize(Boot_tf, TextFieldAutoSize_LEFT);
		AS3_NN(TextField *, Boot_tf)->mouseEnabled = false;
	}
	DisplayObjectContainer_addChild((DisplayObjectContainer *)_loc1_, (DisplayObject *)Boot_tf);
	return Boot_tf;
	return NULL;
}

void Boot___trace(Any param1, Any param2)
{
	TextField *_loc3_ = NULL;
	const char *_loc4_ = NULL;
	Stage *_loc5_ = NULL;
	const void *_t1;
	TextField *_t2;
	const char *_t3;
	TextField *_t4;
	const char *_t5;
	_loc3_ = Boot_getTrace();
	_loc4_ = (any_is_null(param2) ? "(null)" : AS3_CAT(any_to_str(dyn_get_site(&_dx29, NULL, param2, "fileName")), ":", as3_num_str(AS3_INT(any_to_num(dyn_get_site(&_dx30, NULL, param2, "lineNumber"))))));
	_t1 = &Boot_class, AS3_STORE_WB(As3List *, Boot_lines, List_concat(AS3_NN(As3List *, Boot_lines), any_obj(as3_str_split(AS3_NN(const char *, (AS3_CAT(_loc4_, ": ", Boot___string_rec(param1, "")))), "\n", 0x7fffffff))));
	_t2 = _loc3_, TextField_set_text(_t2, (_t3 = List_join(AS3_NN(As3List *, Boot_lines), "\n")));
	_loc5_ = DisplayObject_get_stage((DisplayObject *)Lib_current);
	if (_loc5_ == NULL) {
		return;
	}
	while (((int32_t)(List_length(AS3_NN(As3List *, Boot_lines))) > 1) && (V_DisplayObject_get_height(_loc3_) > AS3_NN(Stage *, _loc5_)->stageHeight)) {
		List_shift(AS3_NN(As3List *, Boot_lines));
		_t4 = _loc3_, TextField_set_text(_t4, (_t5 = List_join(AS3_NN(As3List *, Boot_lines), "\n")));
	}
}

const char *Boot___string_rec(Any param1, const char *param2)
{
	Any _loc4_ = ANY_UNDEF;
	Any _loc5_ = ANY_UNDEF;
	Any _loc6_ = ANY_UNDEF;
	Any _loc7_ = ANY_UNDEF;
	Any _loc8_ = ANY_UNDEF;
	Any _loc9_ = ANY_UNDEF;
	bool _loc10_ = false;
	int32_t _loc11_ = 0;
	int32_t _loc12_ = 0;
	Any _loc13_ = ANY_UNDEF;
	const char *_loc3_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	Number _t2;
	Number _t3;
	_loc4_ = any_as_prim(any_obj(NULL), 's');
	_loc5_ = any_obj((As3List *)as3_as(NULL, &As3List_class));
	_loc6_ = any_obj((As3List *)as3_as(NULL, &As3List_class));
	_loc7_ = any_num(0);
	_loc8_ = any_obj(NULL);
	_loc9_ = any_as_prim(any_obj(NULL), 's');
	_loc10_ = false;
	_loc11_ = 0;
	_loc12_ = 0;
	_loc13_ = any_as_prim(any_obj(NULL), 's');
	_loc3_ = any_qualifiedClassName(param1);
	_loc4_ = any_str(_loc3_);
	if (as3_streq(any_to_str(_loc4_), "Object")) {
		_loc7_ = any_num(0);
		_loc6_ = any_obj(List_new());
		_loc8_ = param1;
		for (_o1 = _loc8_, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (any_key_gone(_o1, _l1, _i1, _d1)) {
				continue;
			}
			_loc7_ = List_get(_l1, _i1);
			dyn_callv_site(&_dx31, NULL, _loc6_, "push", 1, (Any[]){_loc7_});
		}
		_loc5_ = _loc6_;
		_loc9_ = any_str("{");
		_loc10_ = true;
		_loc7_ = any_num(0);
		_loc11_ = AS3_INT(any_to_num(dyn_get_site(&_dx32, NULL, _loc5_, "length")));
		while (any_to_num(_loc7_) < _loc11_) {
			_loc12_ = AS3_INT((_t2 = any_to_num(_loc7_), _loc7_ = any_num(((+(any_to_num(_loc7_))) + 1)), _t2));
			_loc13_ = dyn_index_in(NULL, _loc5_, any_num(_loc12_));
			if (_loc10_) {
				_loc10_ = false;
			} else {
				_loc9_ = any_str(AS3_CAT(any_to_str(_loc9_), ","));
			}
			_loc9_ = any_str(AS3_CAT(as3_any_add_str(_loc9_, AS3_CAT(" ", any_to_str(_loc13_), " : ", Boot___string_rec(dyn_index_in(NULL, param1, _loc13_), param2)))));
		}
		if (!_loc10_) {
			_loc9_ = any_str(AS3_CAT(any_to_str(_loc9_), " "));
		}
		return AS3_CAT(any_to_str(_loc9_), "}");
	}
	if (as3_streq(any_to_str(_loc4_), "Array")) {
		_loc9_ = any_str("[");
		_loc10_ = true;
		_loc5_ = param1;
		_loc7_ = any_num(0);
		_loc11_ = AS3_INT(any_to_num(dyn_get_site(&_dx33, NULL, _loc5_, "length")));
		while (any_to_num(_loc7_) < _loc11_) {
			_loc12_ = AS3_INT((_t3 = any_to_num(_loc7_), _loc7_ = any_num(((+(any_to_num(_loc7_))) + 1)), _t3));
			if (_loc10_) {
				_loc10_ = false;
			} else {
				_loc9_ = any_str(AS3_CAT(any_to_str(_loc9_), ","));
			}
			_loc9_ = any_str(AS3_CAT(as3_any_add_str(_loc9_, Boot___string_rec(dyn_index_in(NULL, _loc5_, any_num(_loc12_)), param2))));
		}
		return AS3_CAT(any_to_str(_loc9_), "]");
	}
	_loc4_ = any_str(any_typeof(param1));
	if (as3_streq(any_to_str(_loc4_), "function")) {
		return "<function>";
	}
	return any_String(param1);
	return NULL;
}

const char *Boot___unprotect__(const char *param1)
{
	return param1;
	return NULL;
}

bool Boot_inited;
void Boot_static_init(void)
{
	if (Boot_inited)
		return;
	Boot_inited = true;
	MovieClip_static_init();
}

static bool Boot_fn1(Boot_init_env *_penv, Number param1)
{
	(void)_penv;
	return isfinite((Number)param1);
	return false;
}

static Any Boot_fn1_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	return any_bool(Boot_fn1(_penv, (argc > 0 ? any_to_num(argv[0]) : any_to_num(ANY_UNDEF))));
}

static bool Boot_fn2(Boot_init_env *_penv, Number param1)
{
	(void)_penv;
	return isnan((Number)param1);
	return false;
}

static Any Boot_fn2_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	return any_bool(Boot_fn2(_penv, (argc > 0 ? any_to_num(argv[0]) : any_to_num(ANY_UNDEF))));
}

static Any Boot_fn3(Boot_ctor_env *_penv, Any _this)
{
	(void)_penv;
	Boot *self = _penv->self;
	(void)self;
	return dyn_callv_site(&_dx7, NULL, _this, "slice", 0, NULL);
	return ANY_UNDEF;
}

static Any Boot_fn3_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	Any _this = as3_take_this();
	return Boot_fn3(_penv, _this);
}

static void Boot_fn4(Boot_ctor_env *_penv, Any _this, Any param1, Any param2)
{
	(void)_penv;
	Boot *self = _penv->self;
	(void)self;
	dyn_callv_site(&_dx9, NULL, _this, "splice", 3, (Any[]){param1, any_num(0), param2});
}

static Any Boot_fn4_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	Any _this = as3_take_this();
	Boot_fn4(_penv, _this, (argc > 0 ? argv[0] : ANY_UNDEF), (argc > 1 ? argv[1] : ANY_UNDEF));
	return ANY_UNDEF;
}

static bool Boot_fn5(Boot_ctor_env *_penv, Any _this, Any param1)
{
	(void)_penv;
	int32_t _loc2_ = 0;
	Boot *self = _penv->self;
	(void)self;
	_loc2_ = AS3_INT(any_to_num(dyn_callv_site(&_dx11, NULL, _this, "indexOf", 1, (Any[]){param1})));
	if (_loc2_ == (-1)) {
		return false;
	}
	dyn_callv_site(&_dx12, NULL, _this, "splice", 2, (Any[]){any_num(_loc2_), any_num(1)});
	return true;
	return false;
}

static Any Boot_fn5_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	Any _this = as3_take_this();
	return any_bool(Boot_fn5(_penv, _this, (argc > 0 ? argv[0] : ANY_UNDEF)));
}

static bool Boot_fn7(Boot_fn6_env *_penv)
{
	(void)_penv;
	int32_t _t1;
	Boot *self = _penv->self;
	(void)self;
	return (_t1 = _penv->cur, (_t1 < (int32_t)(List_length(AS3_NN(As3List *, _penv->arr)))));
	return false;
}

static Any Boot_fn7_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	return any_bool(Boot_fn7(_penv));
}

static Any Boot_fn8(Boot_fn6_env *_penv)
{
	(void)_penv;
	int32_t _loc1_ = 0;
	As3List *_temp_2 = NULL;
	Boot *self = _penv->self;
	(void)self;
	_temp_2 = _penv->arr;
	_penv->cur = (int32_t)(uint32_t)(((int64_t)(_loc1_ = _penv->cur) + 1));
	return List_get(_temp_2, _loc1_);
	return ANY_UNDEF;
}

static Any Boot_fn8_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	return Boot_fn8(_penv);
}

static Any Boot_fn6(Boot_ctor_env *_penv, Any _this)
{
	(void)_penv;
	Boot *self = _penv->self;
	(void)self;
	Boot_fn6_env *_env = as3_alloc_obj(sizeof *_env);
	_env->up = _penv;
	_env->self = self;
	_env->cur = 0;
	_env->arr = NULL;
	_env->cur = 0;
	AS3_STORE_WB(As3List *, _env->arr, ((As3List *)any_to_obj(_this)));
	return any_obj(Dict_of(2, "hasNext", any_fn4(_env, (void *)Boot_fn7, Boot_fn7_thunk, 0), "next", any_fn4(_env, (void *)Boot_fn8, Boot_fn8_thunk, 0)));
	return ANY_NULL;
}

static Any Boot_fn6_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	Any _this = as3_take_this();
	return Boot_fn6(_penv, _this);
}

static Any Boot_fn9(Boot_ctor_env *_penv, Any _this, Any param1)
{
	(void)_penv;
	Any _loc2_ = ANY_UNDEF;
	Boot *self = _penv->self;
	(void)self;
	_loc2_ = dyn_callv_site(&_dx21, NULL, _penv->cca, "call", 2, (Any[]){_this, param1});
	if (isnan((Number)(any_to_num(_loc2_)))) {
		return any_obj(NULL);
	}
	return _loc2_;
	return ANY_UNDEF;
}

static Any Boot_fn9_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	Any _this = as3_take_this();
	return Boot_fn9(_penv, _this, (argc > 0 ? argv[0] : ANY_UNDEF));
}

