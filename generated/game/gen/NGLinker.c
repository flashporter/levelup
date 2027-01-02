/* com/titch/LevelUp/data/NGLinker.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT NGLinker_gvt = {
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
static const As3GcRef NGLinker_gcRefs[] = {
	{(uint16_t)offsetof(NGLinker, _listeners), 1},
	{(uint16_t)offsetof(NGLinker, _dispatchTarget), 1},
	{(uint16_t)offsetof(NGLinker, name), 0},
	{(uint16_t)offsetof(NGLinker, _mask), 0},
	{(uint16_t)offsetof(NGLinker, _maskOwner), 0},
	{(uint16_t)offsetof(NGLinker, _parent), 0},
	{(uint16_t)offsetof(NGLinker, loadedBy), 0},
	{(uint16_t)offsetof(NGLinker, blendMode), 0},
	{(uint16_t)offsetof(NGLinker, ownFilters), 0},
	{(uint16_t)offsetof(NGLinker, scrollRect), 0},
	{(uint16_t)offsetof(NGLinker, opaqueBackground), 1},
	{(uint16_t)offsetof(NGLinker, accessibilityProperties), 1},
	{(uint16_t)offsetof(NGLinker, scale9Grid), 0},
	{(uint16_t)offsetof(NGLinker, _clipBd), 0},
	{(uint16_t)offsetof(NGLinker, _filterBd), 0},
	{(uint16_t)offsetof(NGLinker, _filterSrcBd), 0},
	{(uint16_t)offsetof(NGLinker, _filterLocBd), 0},
	{(uint16_t)offsetof(NGLinker, _cacheBd), 0},
	{(uint16_t)offsetof(NGLinker, _ct), 0},
	{(uint16_t)offsetof(NGLinker, nativeProjection), 1},
	{(uint16_t)offsetof(NGLinker, _hitBox), 0},
	{(uint16_t)offsetof(NGLinker, holder), 0},
	{(uint16_t)offsetof(NGLinker, focusRect), 1},
	{(uint16_t)offsetof(NGLinker, contextMenu), 1},
	{(uint16_t)offsetof(NGLinker, accessibilityImplementation), 0},
	{(uint16_t)offsetof(NGLinker, _children), 0},
	{(uint16_t)offsetof(NGLinker, _outline), 0},
	{(uint16_t)offsetof(NGLinker, _still), 0},
	{(uint16_t)offsetof(NGLinker, hitArea), 0},
	{(uint16_t)offsetof(NGLinker, _soundTransform), 0},
	{(uint16_t)offsetof(NGLinker, _graphics), 0},
	{(uint16_t)offsetof(NGLinker, _dropTarget), 0},
	{(uint16_t)offsetof(NGLinker, imgData), 0},
};
const As3Class NGLinker_class = {
	"NGLinker", &Sprite_class, (void *(*)(void))NGLinker_new,
	.gvt = &NGLinker_gvt,
	.gcRefs = NGLinker_gcRefs,
	.gcRefCount = 33,
	.qualified = "com.titch.LevelUp.data::NGLinker",
};

NGLinker *NGLinker_new(void)
{
	if (!NGLinker_inited)
		NGLinker_static_init();
	NGLinker *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &NGLinker_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	NGLinker_ctor(self);
	return self;
}

void NGLinker_ctor(NGLinker *self)
{
	Bitmap *_loc1_ = NULL;
	AS3_STORE_FIELD(const void *, self, self->imgData, &NGLinker_imgData_class);
	SUPER(Sprite_ctor((Sprite *)self));
	_loc1_ = AS3_AS(any_to_inst(as3_newv(self->imgData, 0, NULL)), Bitmap);
	Graphics_beginBitmapFill((Graphics *)(Sprite_get_graphics((Sprite *)self)), Bitmap_get_bitmapData(_loc1_), NULL, false, false);
	Graphics_drawRect((Graphics *)(Sprite_get_graphics((Sprite *)self)), 0, 0, V_DisplayObject_get_width(_loc1_), V_DisplayObject_get_height(_loc1_));
	Graphics_endFill((Graphics *)(Sprite_get_graphics((Sprite *)self)));
	as3_shown_num(&self->x, offsetof(NGLinker, x), ((640 - V_DisplayObject_get_width(self)) - 2));
	as3_shown_num(&self->y, offsetof(NGLinker, y), ((480 - V_DisplayObject_get_height(self)) - 2));
	V_EventDispatcher_addEventListener(self, MouseEvent_CLICK, any_fn(self, (void *)NGLinker_clicked), false, 0, false);
	V_EventDispatcher_addEventListener(self, MouseEvent_MOUSE_OVER, any_fn(self, (void *)NGLinker_over), false, 0, false);
	V_EventDispatcher_addEventListener(self, MouseEvent_MOUSE_OUT, any_fn(self, (void *)NGLinker_out), false, 0, false);
}

void NGLinker_over(NGLinker *self, Event *param1)
{
	AS3_SELF(self);
	Mouse_cursor = MouseCursor_BUTTON;
}

void NGLinker_out(NGLinker *self, Event *param1)
{
	AS3_SELF(self);
	Mouse_cursor = MouseCursor_ARROW;
}

void NGLinker_clicked(NGLinker *self, Event *param1)
{
	AS3_SELF(self);
	(NewgroundsAPI_inited ? (void)0 : NewgroundsAPI_static_init()), NewgroundsAPI_loadNewgrounds();
}

bool NGLinker_inited;
void NGLinker_static_init(void)
{
	if (NGLinker_inited)
		return;
	NGLinker_inited = true;
	Sprite_static_init();
}
