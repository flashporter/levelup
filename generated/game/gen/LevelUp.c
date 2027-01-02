/* LevelUp.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevelUp_gvt = {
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
static const As3GcRef LevelUp_gcRefs[] = {
	{(uint16_t)offsetof(LevelUp, _listeners), 1},
	{(uint16_t)offsetof(LevelUp, _dispatchTarget), 1},
	{(uint16_t)offsetof(LevelUp, name), 0},
	{(uint16_t)offsetof(LevelUp, _mask), 0},
	{(uint16_t)offsetof(LevelUp, _maskOwner), 0},
	{(uint16_t)offsetof(LevelUp, _parent), 0},
	{(uint16_t)offsetof(LevelUp, loadedBy), 0},
	{(uint16_t)offsetof(LevelUp, blendMode), 0},
	{(uint16_t)offsetof(LevelUp, ownFilters), 0},
	{(uint16_t)offsetof(LevelUp, scrollRect), 0},
	{(uint16_t)offsetof(LevelUp, opaqueBackground), 1},
	{(uint16_t)offsetof(LevelUp, accessibilityProperties), 1},
	{(uint16_t)offsetof(LevelUp, scale9Grid), 0},
	{(uint16_t)offsetof(LevelUp, _clipBd), 0},
	{(uint16_t)offsetof(LevelUp, _filterBd), 0},
	{(uint16_t)offsetof(LevelUp, _filterSrcBd), 0},
	{(uint16_t)offsetof(LevelUp, _filterLocBd), 0},
	{(uint16_t)offsetof(LevelUp, _cacheBd), 0},
	{(uint16_t)offsetof(LevelUp, _ct), 0},
	{(uint16_t)offsetof(LevelUp, nativeProjection), 1},
	{(uint16_t)offsetof(LevelUp, _hitBox), 0},
	{(uint16_t)offsetof(LevelUp, holder), 0},
	{(uint16_t)offsetof(LevelUp, focusRect), 1},
	{(uint16_t)offsetof(LevelUp, contextMenu), 1},
	{(uint16_t)offsetof(LevelUp, accessibilityImplementation), 0},
	{(uint16_t)offsetof(LevelUp, _children), 0},
	{(uint16_t)offsetof(LevelUp, _outline), 0},
	{(uint16_t)offsetof(LevelUp, _still), 0},
	{(uint16_t)offsetof(LevelUp, hitArea), 0},
	{(uint16_t)offsetof(LevelUp, _soundTransform), 0},
	{(uint16_t)offsetof(LevelUp, _graphics), 0},
	{(uint16_t)offsetof(LevelUp, _dropTarget), 0},
	{(uint16_t)offsetof(LevelUp, _bmpFront), 0},
	{(uint16_t)offsetof(LevelUp, ImgKeyC), 0},
	{(uint16_t)offsetof(LevelUp, _FPS), 0},
	{(uint16_t)offsetof(LevelUp, ImgKeyMinus), 0},
	{(uint16_t)offsetof(LevelUp, SndBeep), 0},
	{(uint16_t)offsetof(LevelUp, _console), 0},
	{(uint16_t)offsetof(LevelUp, ImgKeyX), 0},
	{(uint16_t)offsetof(LevelUp, _logoFade), 0},
	{(uint16_t)offsetof(LevelUp, _help), 0},
	{(uint16_t)offsetof(LevelUp, _soundTrayBars), 0},
	{(uint16_t)offsetof(LevelUp, junk), 0},
	{(uint16_t)offsetof(LevelUp, ImgKeyMouse), 0},
	{(uint16_t)offsetof(LevelUp, _flashComplete), 1},
	{(uint16_t)offsetof(LevelUp, _focusPopup), 0},
	{(uint16_t)offsetof(LevelUp, _fade), 0},
	{(uint16_t)offsetof(LevelUp, _buffer), 0},
	{(uint16_t)offsetof(LevelUp, _poweredBy), 0},
	{(uint16_t)offsetof(LevelUp, _consoleText), 0},
	{(uint16_t)offsetof(LevelUp, _fSound), 0},
	{(uint16_t)offsetof(LevelUp, _soundTray), 0},
	{(uint16_t)offsetof(LevelUp, _frame), 0},
	{(uint16_t)offsetof(LevelUp, _cursor), 0},
	{(uint16_t)offsetof(LevelUp, ImgKeyPlus), 0},
	{(uint16_t)offsetof(LevelUp, ImgPoweredBy), 0},
	{(uint16_t)offsetof(LevelUp, SndFlixel), 0},
	{(uint16_t)offsetof(LevelUp, _curState), 0},
	{(uint16_t)offsetof(LevelUp, ImgKeysArrows), 0},
	{(uint16_t)offsetof(LevelUp, _focusField), 0},
	{(uint16_t)offsetof(LevelUp, _consoleFPS), 0},
	{(uint16_t)offsetof(LevelUp, _fadeComplete), 1},
	{(uint16_t)offsetof(LevelUp, _iState), 0},
	{(uint16_t)offsetof(LevelUp, _bmpBack), 0},
	{(uint16_t)offsetof(LevelUp, _consoleLines), 0},
	{(uint16_t)offsetof(LevelUp, _f), 0},
	{(uint16_t)offsetof(LevelUp, ImgKey0), 0},
	{(uint16_t)offsetof(LevelUp, ImgKey1), 0},
	{(uint16_t)offsetof(LevelUp, _flash), 0},
};
const As3Class LevelUp_class = {
	"LevelUp", &FlxGame_class, (void *(*)(void))LevelUp_new,
	.gvt = &LevelUp_gvt,
	.gcRefs = LevelUp_gcRefs,
	.gcRefCount = 69,
};

LevelUp *LevelUp_new(void)
{
	if (!LevelUp_inited)
		LevelUp_static_init();
	LevelUp *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevelUp_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	self->_flashDelay = NAN;
	self->MAX_CONSOLE_LINES = 256;
	self->_flashHelper = NAN;
	self->_consoleYT = NAN;
	self->_quakeIntensity = NAN;
	self->_elapsed = NAN;
	self->_consoleY = NAN;
	AS3_STORE_FIELD(const char *, self, self->junk, "FlxGame_junk");
	AS3_STORE_WB_ANY(self->_flashComplete, ANY_NULL);
	self->_quakeTimer = NAN;
	self->MAX_ELAPSED = 0.0333;
	self->_soundTrayTimer = NAN;
	AS3_STORE_WB_ANY(self->_fadeComplete, ANY_NULL);
	self->_logoTimer = NAN;
	self->_quakeLength = NAN;
	self->_fadeHelper = NAN;
	self->_fadeDelay = NAN;
	self->_bgc = NAN;
	LevelUp_ctor(self);
	return self;
}

void LevelUp_ctor(LevelUp *self)
{
	const char *_t1;
	const char *_t2;
	const char *_t3;
	SUPER(FlxGame_ctor((FlxGame *)self, 320, 240, &FlxSplashState_class, 2, 9816831, true, (Number)(4294967295u), NULL, NULL, 0, 0));
	_t1 = NativeText_lang("LevelUp.LevelUp#1", "Jump"), _t2 = NativeText_lang("LevelUp.LevelUp#2", "Menu"), _t3 = NativeText_lang("LevelUp.LevelUp#3", "Nothing"), FlxGame_help((FlxGame *)self, _t1, _t2, _t3, NativeText_lang("LevelUp.LevelUp#4", "Move"));
}

bool LevelUp_inited;
void LevelUp_static_init(void)
{
	if (LevelUp_inited)
		return;
	LevelUp_inited = true;
	FlxGame_static_init();
}
