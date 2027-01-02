/* com/titch/LevelUp/backend/LevMusic.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

typedef struct LevMusic_ctor_env LevMusic_ctor_env;
struct LevMusic_ctor_env {
	void *up;
	LevMusic *self;
};
static Void *LevMusic_fn1(LevMusic_ctor_env *_penv, int32_t param1);
static Any LevMusic_fn1_thunk(void *_penv, int argc, const Any *argv);

static const GameVT LevMusic_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)Sprite_contentBox,
	.DisplayObject_solidRect = (void *)Sprite_solidRect,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)Sprite_sigOf,
	.DisplayObject_dropPictures = (void *)DisplayObject_dropPictures,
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
	.DisplayObject_renderTree = (void *)DisplayObjectContainer_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.DisplayObject_contentDrawn = (void *)Sprite_contentDrawn,
	.DisplayObject_contentPolygons = (void *)Sprite_contentPolygons,
	.DisplayObject_drawContent = (void *)Sprite_drawContent,
	.DisplayObject_filterReach = (void *)DisplayObjectContainer_filterReach,
	.EventDispatcher_nativeHears = (void *)DisplayObjectContainer_nativeHears,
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
static const As3GcRef LevMusic_gcRefs[] = {
	{(uint16_t)offsetof(LevMusic, _listeners), 1},
	{(uint16_t)offsetof(LevMusic, _dispatchTarget), 1},
	{(uint16_t)offsetof(LevMusic, name), 0},
	{(uint16_t)offsetof(LevMusic, _mask), 0},
	{(uint16_t)offsetof(LevMusic, _maskOwner), 0},
	{(uint16_t)offsetof(LevMusic, _parent), 0},
	{(uint16_t)offsetof(LevMusic, loadedBy), 0},
	{(uint16_t)offsetof(LevMusic, blendMode), 0},
	{(uint16_t)offsetof(LevMusic, ownFilters), 0},
	{(uint16_t)offsetof(LevMusic, scrollRect), 0},
	{(uint16_t)offsetof(LevMusic, opaqueBackground), 1},
	{(uint16_t)offsetof(LevMusic, accessibilityProperties), 1},
	{(uint16_t)offsetof(LevMusic, scale9Grid), 0},
	{(uint16_t)offsetof(LevMusic, _clipBd), 0},
	{(uint16_t)offsetof(LevMusic, _filterBd), 0},
	{(uint16_t)offsetof(LevMusic, _filterSrcBd), 0},
	{(uint16_t)offsetof(LevMusic, _filterLocBd), 0},
	{(uint16_t)offsetof(LevMusic, _cacheBd), 0},
	{(uint16_t)offsetof(LevMusic, _ct), 0},
	{(uint16_t)offsetof(LevMusic, nativeProjection), 1},
	{(uint16_t)offsetof(LevMusic, _hitBox), 0},
	{(uint16_t)offsetof(LevMusic, holder), 0},
	{(uint16_t)offsetof(LevMusic, focusRect), 1},
	{(uint16_t)offsetof(LevMusic, contextMenu), 1},
	{(uint16_t)offsetof(LevMusic, accessibilityImplementation), 0},
	{(uint16_t)offsetof(LevMusic, _children), 0},
	{(uint16_t)offsetof(LevMusic, _outline), 0},
	{(uint16_t)offsetof(LevMusic, _still), 0},
	{(uint16_t)offsetof(LevMusic, hitArea), 0},
	{(uint16_t)offsetof(LevMusic, _soundTransform), 0},
	{(uint16_t)offsetof(LevMusic, _graphics), 0},
	{(uint16_t)offsetof(LevMusic, _dropTarget), 0},
	{(uint16_t)offsetof(LevMusic, mp), 0},
	{(uint16_t)offsetof(LevMusic, haxebooter), 0},
	{(uint16_t)offsetof(LevMusic, loaded_music), 0},
	{(uint16_t)offsetof(LevMusic, m_old_song), 0},
};
const As3Class LevMusic_class = {
	"LevMusic", &Sprite_class, (void *(*)(void))LevMusic_new,
	.gvt = &LevMusic_gvt,
	.gcRefs = LevMusic_gcRefs,
	.gcRefCount = 36,
	.qualified = "com.titch.LevelUp.backend::LevMusic",
};

LevMusic *LevMusic_new(void)
{
	if (!LevMusic_inited)
		LevMusic_static_init();
	LevMusic *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevMusic_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	LevMusic_ctor(self);
	return self;
}

void LevMusic_ctor(LevMusic *self)
{
	LevMusic *_t1;
	LevMusic *_t2;
	LevMusic_ctor_env *_env = as3_alloc_obj(sizeof *_env);
	_env->up = NULL;
	_env->self = self;
	SUPER(Sprite_ctor((Sprite *)self));
	_t1 = self, AS3_STORE_FIELD(Boot *, AS3_NN(LevMusic *, _t1), AS3_NN(LevMusic *, _t1)->haxebooter, Boot_new(MovieClip_new()));
	_t2 = self, AS3_STORE_FIELD(ModPlayer *, AS3_NN(LevMusic *, _t2), AS3_NN(LevMusic *, _t2)->mp, ModPlayer_new());
	AS3_STORE_WB_ANY(AS3_NN(ModPlayer *, self->mp)->onProgress, any_fn4(_env, (void *)LevMusic_fn1, LevMusic_fn1_thunk, 1));
	V_EventDispatcher_addEventListener(self, Event_ADDED_TO_STAGE, any_fn(self, (void *)LevMusic_init), false, 0, false);
}

void LevMusic_stop(LevMusic *self)
{
	AS3_SELF(self);
	ModPlayer_stop((ModPlayer *)self->mp);
	FlxG_stopMusic();
}

Void *LevMusic_setProgress(LevMusic *self, int32_t param1)
{
	AS3_SELF(self);
	return NULL;
	return NULL;
}

void LevMusic_init(LevMusic *self, Event *param1)
{
	AS3_SELF(self);
	V_EventDispatcher_addEventListener(DisplayObject_get_stage((DisplayObject *)self), KeyboardEvent_KEY_DOWN, any_fn(self, (void *)LevMusic_onKeyUp), false, 0, false);
	V_EventDispatcher_removeEventListener(self, Event_ADDED_TO_STAGE, any_fn(self, (void *)LevMusic_init), false);
}

void LevMusic_play(LevMusic *self, const void *param1)
{
	AS3_SELF(self);
	if (FlxG_getMute()) {
		return;
	}
	if (self->mp != NULL) {
		LevMusic_stop((LevMusic *)self);
	}
	if (param1 == NULL) {
		param1 = self->m_old_song;
	} else {
		AS3_STORE_FIELD(const void *, self, self->m_old_song, param1);
	}
	ModPlayer_playBytes((ModPlayer *)self->mp, (As3Bytes *)as3_as(any_to_inst(as3_newv(param1, 0, NULL)), &As3Bytes_class));
}

void LevMusic_onKeyUp(LevMusic *self, KeyboardEvent *param1)
{
	const char *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = as3_fromCharCode((int32_t)(AS3_NN(KeyboardEvent *, param1)->charCode));
	if ((((((as3_streq(_loc2_, "0") || as3_streq(_loc2_, ")")) || as3_streq(_loc2_, "-")) || as3_streq(_loc2_, "_")) || as3_streq(_loc2_, "+")) || as3_streq(_loc2_, "="))) {
		if (!(FlxG_getMute())) {
			LevMusic_stop((LevMusic *)self);
		} else {
			LevMusic_play((LevMusic *)self, NULL);
		}
	}
}

bool LevMusic_inited;
void LevMusic_static_init(void)
{
	if (LevMusic_inited)
		return;
	LevMusic_inited = true;
	Sprite_static_init();
}

static Void *LevMusic_fn1(LevMusic_ctor_env *_penv, int32_t param1)
{
	(void)_penv;
	LevMusic *self = _penv->self;
	(void)self;
	LevMusic_setProgress((LevMusic *)self, param1);
	return NULL;
	return NULL;
}

static Any LevMusic_fn1_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	return any_obj(LevMusic_fn1(_penv, (argc > 0 ? AS3_INT(any_to_num(argv[0])) : AS3_INT(any_to_num(ANY_UNDEF)))));
}

