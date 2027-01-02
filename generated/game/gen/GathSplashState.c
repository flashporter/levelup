/* com/titch/GatherUpDemo/GathSplashState.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT GathSplashState_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)Sprite_contentBox,
	.DisplayObject_solidRect = (void *)Sprite_solidRect,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)Sprite_sigOf,
	.FlxState_update = (void *)GathSplashState_update,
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
static const As3GcRef GathSplashState_gcRefs[] = {
	{(uint16_t)offsetof(GathSplashState, _listeners), 1},
	{(uint16_t)offsetof(GathSplashState, _dispatchTarget), 1},
	{(uint16_t)offsetof(GathSplashState, name), 0},
	{(uint16_t)offsetof(GathSplashState, _mask), 0},
	{(uint16_t)offsetof(GathSplashState, _maskOwner), 0},
	{(uint16_t)offsetof(GathSplashState, _parent), 0},
	{(uint16_t)offsetof(GathSplashState, loadedBy), 0},
	{(uint16_t)offsetof(GathSplashState, blendMode), 0},
	{(uint16_t)offsetof(GathSplashState, ownFilters), 0},
	{(uint16_t)offsetof(GathSplashState, scrollRect), 0},
	{(uint16_t)offsetof(GathSplashState, opaqueBackground), 1},
	{(uint16_t)offsetof(GathSplashState, accessibilityProperties), 1},
	{(uint16_t)offsetof(GathSplashState, scale9Grid), 0},
	{(uint16_t)offsetof(GathSplashState, _clipBd), 0},
	{(uint16_t)offsetof(GathSplashState, _filterBd), 0},
	{(uint16_t)offsetof(GathSplashState, _filterSrcBd), 0},
	{(uint16_t)offsetof(GathSplashState, _filterLocBd), 0},
	{(uint16_t)offsetof(GathSplashState, _cacheBd), 0},
	{(uint16_t)offsetof(GathSplashState, _ct), 0},
	{(uint16_t)offsetof(GathSplashState, nativeProjection), 1},
	{(uint16_t)offsetof(GathSplashState, _hitBox), 0},
	{(uint16_t)offsetof(GathSplashState, holder), 0},
	{(uint16_t)offsetof(GathSplashState, focusRect), 1},
	{(uint16_t)offsetof(GathSplashState, contextMenu), 1},
	{(uint16_t)offsetof(GathSplashState, accessibilityImplementation), 0},
	{(uint16_t)offsetof(GathSplashState, _children), 0},
	{(uint16_t)offsetof(GathSplashState, _outline), 0},
	{(uint16_t)offsetof(GathSplashState, _still), 0},
	{(uint16_t)offsetof(GathSplashState, hitArea), 0},
	{(uint16_t)offsetof(GathSplashState, _soundTransform), 0},
	{(uint16_t)offsetof(GathSplashState, _graphics), 0},
	{(uint16_t)offsetof(GathSplashState, _dropTarget), 0},
	{(uint16_t)offsetof(GathSplashState, _layer), 0},
	{(uint16_t)offsetof(GathSplashState, m_disclaimer_string), 0},
	{(uint16_t)offsetof(GathSplashState, cur_splash), 0},
	{(uint16_t)offsetof(GathSplashState, m_bg), 0},
	{(uint16_t)offsetof(GathSplashState, m_disclaimer), 0},
};
const As3Class GathSplashState_class = {
	"GathSplashState", &FlxState_class, (void *(*)(void))GathSplashState_new,
	.gvt = &GathSplashState_gvt,
	.gcRefs = GathSplashState_gcRefs,
	.gcRefCount = 37,
	.qualified = "com.titch.GatherUpDemo::GathSplashState",
};

GathSplashState *GathSplashState_new(void)
{
	if (!GathSplashState_inited)
		GathSplashState_static_init();
	GathSplashState *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GathSplashState_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	self->m_next_timer = 8;
	self->m_num = 0;
	GathSplashState_ctor(self);
	return self;
}

void GathSplashState_ctor(GathSplashState *self)
{
	GathSplashState *_t1;
	GathSplashState *_t2;
	AS3_STORE_FIELD(const char *, self, self->m_disclaimer_string, NativeText_lang("GathSplashState.m_disclaimer_string#1", "This demo is from an in-production build and does not reflect the quality of the final product. You can backflip off cliffs though, which is pretty cool."));
	SUPER(FlxState_ctor((FlxState *)self));
	_t1 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(GathSplashState *, _t1), AS3_NN(GathSplashState *, _t1)->m_bg, FlxSprite_new(NULL, 0, 0, false, false, 320, 240, 4278190080u));
	_t2 = self, AS3_STORE_FIELD(FlxText *, AS3_NN(GathSplashState *, _t2), AS3_NN(GathSplashState *, _t2)->m_disclaimer, FlxText_new(60, 60, 200, 100, self->m_disclaimer_string, 4294967295u, NULL, 8, "center", 0));
	V_FlxText_setText(self->m_disclaimer, self->m_disclaimer_string, true);
	FlxState_add((FlxState *)self, (FlxCore *)self->m_bg);
	FlxState_add((FlxState *)self, (FlxCore *)self->m_disclaimer);
}

void GathSplashState_update(GathSplashState *self)
{
	AS3_SELF(self);
	if (FlxG_justPressed(FlxG_A) || FlxG_justPressed(FlxG_B)) {
		self->m_next_timer -= 6;
	}
	self->m_next_timer -= FlxG_elapsed;
	if (self->m_next_timer <= 0) {
		FlxG_switchState(&GathGameState_class);
	}
	SUPER(FlxState_update((FlxState *)self));
}

bool GathSplashState_inited;
void GathSplashState_static_init(void)
{
	if (GathSplashState_inited)
		return;
	GathSplashState_inited = true;
	FlxState_static_init();
}
