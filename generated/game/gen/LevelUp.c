/* LevelUp.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevelUp_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)Sprite_sigOf,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_hitTestPoint = (void *)DisplayObjectContainer_hitTestPoint,
	.DisplayObject_renderTree = (void *)DisplayObjectContainer_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
const As3Class LevelUp_class = {
	"LevelUp", &FlxGame_class, (void *(*)(void))LevelUp_new,
	.gvt = &LevelUp_gvt,
};

LevelUp *LevelUp_new(void)
{
	if (!LevelUp_inited)
		LevelUp_static_init();
	LevelUp *self = as3_alloc_obj(sizeof *self);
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
