/* com/adamatomic/flixel/FlxKong.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */

static const GameVT FlxKong_gvt = {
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
static const As3GcRef FlxKong_gcRefs[] = {
	{(uint16_t)offsetof(FlxKong, _listeners), 1},
	{(uint16_t)offsetof(FlxKong, _dispatchTarget), 1},
	{(uint16_t)offsetof(FlxKong, name), 0},
	{(uint16_t)offsetof(FlxKong, _mask), 0},
	{(uint16_t)offsetof(FlxKong, _maskOwner), 0},
	{(uint16_t)offsetof(FlxKong, _parent), 0},
	{(uint16_t)offsetof(FlxKong, loadedBy), 0},
	{(uint16_t)offsetof(FlxKong, blendMode), 0},
	{(uint16_t)offsetof(FlxKong, ownFilters), 0},
	{(uint16_t)offsetof(FlxKong, scrollRect), 0},
	{(uint16_t)offsetof(FlxKong, opaqueBackground), 1},
	{(uint16_t)offsetof(FlxKong, accessibilityProperties), 1},
	{(uint16_t)offsetof(FlxKong, scale9Grid), 0},
	{(uint16_t)offsetof(FlxKong, _clipBd), 0},
	{(uint16_t)offsetof(FlxKong, _filterBd), 0},
	{(uint16_t)offsetof(FlxKong, _filterSrcBd), 0},
	{(uint16_t)offsetof(FlxKong, _filterLocBd), 0},
	{(uint16_t)offsetof(FlxKong, _cacheBd), 0},
	{(uint16_t)offsetof(FlxKong, _ct), 0},
	{(uint16_t)offsetof(FlxKong, nativeProjection), 1},
	{(uint16_t)offsetof(FlxKong, _hitBox), 0},
	{(uint16_t)offsetof(FlxKong, holder), 0},
	{(uint16_t)offsetof(FlxKong, focusRect), 1},
	{(uint16_t)offsetof(FlxKong, contextMenu), 1},
	{(uint16_t)offsetof(FlxKong, accessibilityImplementation), 0},
	{(uint16_t)offsetof(FlxKong, _children), 0},
	{(uint16_t)offsetof(FlxKong, _outline), 0},
	{(uint16_t)offsetof(FlxKong, _still), 0},
	{(uint16_t)offsetof(FlxKong, hitArea), 0},
	{(uint16_t)offsetof(FlxKong, _soundTransform), 0},
	{(uint16_t)offsetof(FlxKong, _graphics), 0},
	{(uint16_t)offsetof(FlxKong, _dropTarget), 0},
	{(uint16_t)offsetof(FlxKong, _stageRef), 0},
	{(uint16_t)offsetof(FlxKong, kongregate), 1},
};
const As3Class FlxKong_class = {
	"FlxKong", &Sprite_class, NULL,
	.gvt = &FlxKong_gvt,
	.gcRefs = FlxKong_gcRefs,
	.gcRefCount = 34,
	.qualified = "com.adamatomic.flixel::FlxKong",
};

FlxKong *FlxKong_new(Stage *param1)
{
	if (!FlxKong_inited)
		FlxKong_static_init();
	FlxKong *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxKong_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	FlxKong_ctor(self, param1);
	return self;
}

void FlxKong_ctor(FlxKong *self, Stage *param1)
{
	SUPER(Sprite_ctor((Sprite *)self));
	AS3_STORE_FIELD(Stage *, self, self->_stageRef, param1);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_stageRef, (DisplayObject *)self);
	FlxKong_init((FlxKong *)self);
}

void FlxKong_init(FlxKong *self)
{
	Any _loc1_ = ANY_NULL;
	const char *_loc2_ = NULL;
	URLRequest *_loc3_ = NULL;
	Loader *_loc4_ = NULL;
	Any _t1;
	AS3_SELF(self);
	_loc1_ = AS3_NN(LoaderInfo *, ((LoaderInfo *)(void *)DisplayObject_get_loaderInfo(DisplayObject_get_root((DisplayObject *)DisplayObject_get_stage((DisplayObject *)self)))))->parameters;
	_loc2_ = any_coerce_str(((_t1 = dyn_get_site(&_dx1, &FlxKong_class, _loc1_, "kongregate_api_path")), any_to_bool(_t1) ? _t1 : any_str("http://www.kongregate.com/flash/API_AS3_Local.swf")));
	As3_traceOn ? as3_trace(AS3_CAT("API path: ", _loc2_)) : (void)0;
	_loc3_ = URLRequest_new(_loc2_);
	_loc4_ = Loader_new();
	V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(_loc4_), Event_COMPLETE, any_fn(self, (void *)FlxKong_APILoaded), false, 0, false);
	Loader_load((Loader *)_loc4_, _loc3_, any_obj(NULL));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)_loc4_);
}

void FlxKong_test(FlxKong *self)
{
	AS3_SELF(self);
	FlxG_log(any_coerce_str(dyn_get_site(&_dx2, &FlxKong_class, self->kongregate, "services")));
	FlxG_log(any_coerce_str(dyn_get_site(&_dx3, &FlxKong_class, self->kongregate, "user")));
	FlxG_log(any_coerce_str(dyn_get_site(&_dx4, &FlxKong_class, self->kongregate, "scores")));
	FlxG_log(any_coerce_str(dyn_get_site(&_dx5, &FlxKong_class, self->kongregate, "stats")));
}

void FlxKong_APILoaded(FlxKong *self, Event *param1)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->kongregate, dyn_get_site(&_dx6, &FlxKong_class, AS3_NN(Event *, param1)->target, "content"));
	dyn_callv_site(&_dx8, &FlxKong_class, dyn_get_site(&_dx7, &FlxKong_class, self->kongregate, "services"), "connect", 0, NULL);
}

bool FlxKong_inited;
void FlxKong_static_init(void)
{
	if (FlxKong_inited)
		return;
	FlxKong_inited = true;
	Sprite_static_init();
}
