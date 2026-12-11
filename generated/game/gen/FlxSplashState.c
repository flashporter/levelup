/* com/titch/LevelUp/FlxSplashState.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT FlxSplashState_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.FlxState_update = (void *)FlxState_update,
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
const As3Class FlxSplashState_class = {
	"FlxSplashState", &FlxState_class, (void *(*)(void))FlxSplashState_new,
	.gvt = &FlxSplashState_gvt,
};

FlxSplashState *FlxSplashState_new(void)
{
	if (!FlxSplashState_inited)
		FlxSplashState_static_init();
	FlxSplashState *self = as3_alloc_obj(sizeof *self);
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
	if ((int64_t)(AS3_NN(As3List *, self->m_splashes)->length) == (int64_t)0) {
		FlxG_switchState(&LevGameState_class);
		return;
	}
	FlxSplashState_showNextSplash((FlxSplashState *)self);
}

void FlxSplashState_showNextSplash(FlxSplashState *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(MovieClip *, self, self->cur_splash, NULL);
	AS3_STORE_FIELD(MovieClip *, self, self->cur_splash, AS3_ANY_TO(MovieClip *, List_shift(AS3_NN(As3List *, self->m_splashes)), &MovieClip_class));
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
