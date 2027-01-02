/* com/titch/LevelUp/FlxSplashState.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT FlxSplashState_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)Sprite_contentBox,
	.DisplayObject_solidRect = (void *)Sprite_solidRect,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)Sprite_sigOf,
	.FlxState_update = (void *)FlxState_update,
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
static const As3GcRef FlxSplashState_gcRefs[] = {
	{(uint16_t)offsetof(FlxSplashState, _listeners), 1},
	{(uint16_t)offsetof(FlxSplashState, _dispatchTarget), 1},
	{(uint16_t)offsetof(FlxSplashState, name), 0},
	{(uint16_t)offsetof(FlxSplashState, _mask), 0},
	{(uint16_t)offsetof(FlxSplashState, _maskOwner), 0},
	{(uint16_t)offsetof(FlxSplashState, _parent), 0},
	{(uint16_t)offsetof(FlxSplashState, loadedBy), 0},
	{(uint16_t)offsetof(FlxSplashState, blendMode), 0},
	{(uint16_t)offsetof(FlxSplashState, ownFilters), 0},
	{(uint16_t)offsetof(FlxSplashState, scrollRect), 0},
	{(uint16_t)offsetof(FlxSplashState, opaqueBackground), 1},
	{(uint16_t)offsetof(FlxSplashState, accessibilityProperties), 1},
	{(uint16_t)offsetof(FlxSplashState, scale9Grid), 0},
	{(uint16_t)offsetof(FlxSplashState, _clipBd), 0},
	{(uint16_t)offsetof(FlxSplashState, _filterBd), 0},
	{(uint16_t)offsetof(FlxSplashState, _filterSrcBd), 0},
	{(uint16_t)offsetof(FlxSplashState, _filterLocBd), 0},
	{(uint16_t)offsetof(FlxSplashState, _cacheBd), 0},
	{(uint16_t)offsetof(FlxSplashState, _ct), 0},
	{(uint16_t)offsetof(FlxSplashState, nativeProjection), 1},
	{(uint16_t)offsetof(FlxSplashState, _hitBox), 0},
	{(uint16_t)offsetof(FlxSplashState, holder), 0},
	{(uint16_t)offsetof(FlxSplashState, focusRect), 1},
	{(uint16_t)offsetof(FlxSplashState, contextMenu), 1},
	{(uint16_t)offsetof(FlxSplashState, accessibilityImplementation), 0},
	{(uint16_t)offsetof(FlxSplashState, _children), 0},
	{(uint16_t)offsetof(FlxSplashState, _outline), 0},
	{(uint16_t)offsetof(FlxSplashState, _still), 0},
	{(uint16_t)offsetof(FlxSplashState, hitArea), 0},
	{(uint16_t)offsetof(FlxSplashState, _soundTransform), 0},
	{(uint16_t)offsetof(FlxSplashState, _graphics), 0},
	{(uint16_t)offsetof(FlxSplashState, _dropTarget), 0},
	{(uint16_t)offsetof(FlxSplashState, _layer), 0},
	{(uint16_t)offsetof(FlxSplashState, cur_splash), 0},
	{(uint16_t)offsetof(FlxSplashState, m_splashes), 0},
};
const As3Class FlxSplashState_class = {
	"FlxSplashState", &FlxState_class, (void *(*)(void))FlxSplashState_new,
	.gvt = &FlxSplashState_gvt,
	.gcRefs = FlxSplashState_gcRefs,
	.gcRefCount = 35,
	.qualified = "com.titch.LevelUp::FlxSplashState",
};

FlxSplashState *FlxSplashState_new(void)
{
	if (!FlxSplashState_inited)
		FlxSplashState_static_init();
	FlxSplashState *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxSplashState_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	FlxSplashState_ctor(self);
	return self;
}

void FlxSplashState_ctor(FlxSplashState *self)
{
	Any _t1;
	AS3_STORE_FIELD(As3List *, self, self->m_splashes, (_t1 = any_obj(NGLogo_new()), LIST(_t1, any_obj(NHLogo_new()))));
	SUPER(FlxState_ctor((FlxState *)self));
	V_EventDispatcher_addEventListener(self, Event_ADDED_TO_STAGE, any_fn(self, (void *)FlxSplashState_init), false, 0, false);
}

void FlxSplashState_init(FlxSplashState *self, Event *param1)
{
	AS3_SELF(self);
	FlxKong_test((FlxKong *)FlxG_kong);
	FlxSplashState_showNextSplash((FlxSplashState *)self);
}

void FlxSplashState_checkRemove(FlxSplashState *self, Event *param1)
{
	AS3_SELF(self);
	V_EventDispatcher_removeEventListener(self->cur_splash, Event_REMOVED_FROM_STAGE, any_fn(self, (void *)FlxSplashState_checkRemove), false);
	if ((int64_t)(List_length(AS3_NN(As3List *, self->m_splashes))) == (int64_t)0) {
		FlxG_switchState(&LevGameState_class);
		return;
	}
	FlxSplashState_showNextSplash((FlxSplashState *)self);
}

void FlxSplashState_showNextSplash(FlxSplashState *self)
{
	FlxSplashState *_t1;
	AS3_SELF(self);
	AS3_STORE_FIELD(MovieClip *, self, self->cur_splash, NULL);
	_t1 = self, AS3_STORE_FIELD(MovieClip *, AS3_NN(FlxSplashState *, _t1), AS3_NN(FlxSplashState *, _t1)->cur_splash, AS3_ANY_TO(MovieClip *, List_shift(AS3_NN(As3List *, self->m_splashes)), &MovieClip_class));
	V_EventDispatcher_addEventListener(self->cur_splash, Event_REMOVED_FROM_STAGE, any_fn(self, (void *)FlxSplashState_checkRemove), false, 0, false);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->cur_splash);
}

bool FlxSplashState_inited;
void FlxSplashState_static_init(void)
{
	if (FlxSplashState_inited)
		return;
	FlxSplashState_inited = true;
	FlxState_static_init();
}
