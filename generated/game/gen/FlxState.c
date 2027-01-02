/* com/adamatomic/flixel/FlxState.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT FlxState_gvt = {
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
static const As3GcRef FlxState_gcRefs[] = {
	{(uint16_t)offsetof(FlxState, _listeners), 1},
	{(uint16_t)offsetof(FlxState, _dispatchTarget), 1},
	{(uint16_t)offsetof(FlxState, name), 0},
	{(uint16_t)offsetof(FlxState, _mask), 0},
	{(uint16_t)offsetof(FlxState, _maskOwner), 0},
	{(uint16_t)offsetof(FlxState, _parent), 0},
	{(uint16_t)offsetof(FlxState, loadedBy), 0},
	{(uint16_t)offsetof(FlxState, blendMode), 0},
	{(uint16_t)offsetof(FlxState, ownFilters), 0},
	{(uint16_t)offsetof(FlxState, scrollRect), 0},
	{(uint16_t)offsetof(FlxState, opaqueBackground), 1},
	{(uint16_t)offsetof(FlxState, accessibilityProperties), 1},
	{(uint16_t)offsetof(FlxState, scale9Grid), 0},
	{(uint16_t)offsetof(FlxState, _clipBd), 0},
	{(uint16_t)offsetof(FlxState, _filterBd), 0},
	{(uint16_t)offsetof(FlxState, _filterSrcBd), 0},
	{(uint16_t)offsetof(FlxState, _filterLocBd), 0},
	{(uint16_t)offsetof(FlxState, _cacheBd), 0},
	{(uint16_t)offsetof(FlxState, _ct), 0},
	{(uint16_t)offsetof(FlxState, nativeProjection), 1},
	{(uint16_t)offsetof(FlxState, _hitBox), 0},
	{(uint16_t)offsetof(FlxState, holder), 0},
	{(uint16_t)offsetof(FlxState, focusRect), 1},
	{(uint16_t)offsetof(FlxState, contextMenu), 1},
	{(uint16_t)offsetof(FlxState, accessibilityImplementation), 0},
	{(uint16_t)offsetof(FlxState, _children), 0},
	{(uint16_t)offsetof(FlxState, _outline), 0},
	{(uint16_t)offsetof(FlxState, _still), 0},
	{(uint16_t)offsetof(FlxState, hitArea), 0},
	{(uint16_t)offsetof(FlxState, _soundTransform), 0},
	{(uint16_t)offsetof(FlxState, _graphics), 0},
	{(uint16_t)offsetof(FlxState, _dropTarget), 0},
	{(uint16_t)offsetof(FlxState, _layer), 0},
};
const As3Class FlxState_class = {
	"FlxState", &Sprite_class, (void *(*)(void))FlxState_new,
	.gvt = &FlxState_gvt,
	.gcRefs = FlxState_gcRefs,
	.gcRefCount = 33,
	.qualified = "com.adamatomic.flixel::FlxState",
};

FlxState *FlxState_new(void)
{
	if (!FlxState_inited)
		FlxState_static_init();
	FlxState *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxState_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	FlxState_ctor(self);
	return self;
}

void FlxState_ctor(FlxState *self)
{
	FlxState *_t1;
	SUPER(Sprite_ctor((Sprite *)self));
	_t1 = self, AS3_STORE_FIELD(FlxLayer *, AS3_NN(FlxState *, _t1), AS3_NN(FlxState *, _t1)->_layer, FlxLayer_new());
	FlxG_state = self;
}

FlxCore *FlxState_add(FlxState *self, FlxCore *param1)
{
	AS3_SELF(self);
	return FlxLayer_add((FlxLayer *)self->_layer, param1);
	return NULL;
}

void FlxState_render(FlxState *self)
{
	AS3_SELF(self);
	V_FlxCore_render(self->_layer);
}

void FlxState_update(FlxState *self)
{
	AS3_SELF(self);
	V_FlxCore_update(self->_layer);
}

void FlxState_destroy(FlxState *self)
{
	AS3_SELF(self);
	FlxLayer_destroy((FlxLayer *)self->_layer);
}

bool FlxState_inited;
void FlxState_static_init(void)
{
	if (FlxState_inited)
		return;
	FlxState_inited = true;
	Sprite_static_init();
}
