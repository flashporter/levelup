/* com/titch/LevelUp/backend/LevMedalPopup.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevMedalPopup_gvt = {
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
static const As3GcRef LevMedalPopup_gcRefs[] = {
	{(uint16_t)offsetof(LevMedalPopup, _listeners), 1},
	{(uint16_t)offsetof(LevMedalPopup, _dispatchTarget), 1},
	{(uint16_t)offsetof(LevMedalPopup, name), 0},
	{(uint16_t)offsetof(LevMedalPopup, _mask), 0},
	{(uint16_t)offsetof(LevMedalPopup, _maskOwner), 0},
	{(uint16_t)offsetof(LevMedalPopup, _parent), 0},
	{(uint16_t)offsetof(LevMedalPopup, loadedBy), 0},
	{(uint16_t)offsetof(LevMedalPopup, blendMode), 0},
	{(uint16_t)offsetof(LevMedalPopup, ownFilters), 0},
	{(uint16_t)offsetof(LevMedalPopup, scrollRect), 0},
	{(uint16_t)offsetof(LevMedalPopup, opaqueBackground), 1},
	{(uint16_t)offsetof(LevMedalPopup, accessibilityProperties), 1},
	{(uint16_t)offsetof(LevMedalPopup, scale9Grid), 0},
	{(uint16_t)offsetof(LevMedalPopup, _clipBd), 0},
	{(uint16_t)offsetof(LevMedalPopup, _filterBd), 0},
	{(uint16_t)offsetof(LevMedalPopup, _filterSrcBd), 0},
	{(uint16_t)offsetof(LevMedalPopup, _filterLocBd), 0},
	{(uint16_t)offsetof(LevMedalPopup, _cacheBd), 0},
	{(uint16_t)offsetof(LevMedalPopup, _ct), 0},
	{(uint16_t)offsetof(LevMedalPopup, nativeProjection), 1},
	{(uint16_t)offsetof(LevMedalPopup, _hitBox), 0},
	{(uint16_t)offsetof(LevMedalPopup, holder), 0},
	{(uint16_t)offsetof(LevMedalPopup, focusRect), 1},
	{(uint16_t)offsetof(LevMedalPopup, contextMenu), 1},
	{(uint16_t)offsetof(LevMedalPopup, accessibilityImplementation), 0},
	{(uint16_t)offsetof(LevMedalPopup, _children), 0},
	{(uint16_t)offsetof(LevMedalPopup, _outline), 0},
	{(uint16_t)offsetof(LevMedalPopup, _still), 0},
	{(uint16_t)offsetof(LevMedalPopup, hitArea), 0},
	{(uint16_t)offsetof(LevMedalPopup, _soundTransform), 0},
	{(uint16_t)offsetof(LevMedalPopup, _graphics), 0},
	{(uint16_t)offsetof(LevMedalPopup, _dropTarget), 0},
};
const As3Class LevMedalPopup_class = {
	"LevMedalPopup", &Sprite_class, NULL,
	.gvt = &LevMedalPopup_gvt,
	.gcRefs = LevMedalPopup_gcRefs,
	.gcRefCount = 32,
	.qualified = "com.titch.LevelUp.backend::LevMedalPopup",
};

LevMedalPopup *LevMedalPopup_new(const char *param1, const char *param2, const char *param3, Number param4)
{
	if (!LevMedalPopup_inited)
		LevMedalPopup_static_init();
	LevMedalPopup *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevMedalPopup_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	self->HEIGHT = 52;
	self->MAX_TIME = 500;
	self->WIDTH = 200;
	LevMedalPopup_ctor(self, param1, param2, param3, param4);
	return self;
}

void LevMedalPopup_ctor(LevMedalPopup *self, const char *param1, const char *param2, const char *param3, Number param4)
{
	Bitmap *_loc6_ = NULL;
	TextField *_loc7_ = NULL;
	const void *_loc5_ = NULL;
	TextField *_loc8_ = NULL;
	TextField *_loc9_ = NULL;
	TextField *_t1;
	TextFormat *_t2;
	TextField *_t3;
	const char *_t4;
	TextField *_t5;
	TextFormat *_t6;
	TextField *_t7;
	TextFormat *_t8;
	_loc6_ = NULL;
	_loc7_ = NULL;
	SUPER(Sprite_ctor((Sprite *)self));
	as3_shown_num(&self->x, offsetof(LevMedalPopup, x), (((int64_t)((int64_t)640 - self->WIDTH) - 4) - param4));
	as3_shown_num(&self->y, offsetof(LevMedalPopup, y), 480);
	_loc5_ = any_to_classref(dyn_index_in(&LevMedalPopup_class, any_class(&Library_class), any_str(AS3_CAT("MED_", param1))));
	_loc6_ = AS3_AS(any_to_inst(as3_newv(_loc5_, 0, NULL)), Bitmap);
	as3_shown_num(&AS3_NN(Bitmap *, _loc6_)->x, offsetof(Bitmap, x), 2);
	as3_shown_num(&AS3_NN(Bitmap *, _loc6_)->y, offsetof(Bitmap, y), 2);
	_loc7_ = TextField_new();
	_t1 = _loc7_, TextField_set_defaultTextFormat(_t1, (_t2 = TextFormat_new("Arial", any_num(8), any_num(4294967295u), any_bool(true), any_bool(false), any_bool(false), NULL, NULL, "center", any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL))));
	_t3 = _loc7_, TextField_set_text(_t3, (_t4 = NativeText_lang("LevMedalPopup.LevMedalPopup#4", "MEDAL UNLOCK")));
	V_DisplayObject_set_width(_loc7_, (Number)(((int64_t)self->WIDTH - 54)));
	V_DisplayObject_set_height(_loc7_, 20);
	as3_shown_num(&AS3_NN(TextField *, _loc7_)->x, offsetof(TextField, x), 54);
	as3_shown_num(&AS3_NN(TextField *, _loc7_)->y, offsetof(TextField, y), 2);
	_loc8_ = TextField_new();
	_t5 = _loc8_, TextField_set_defaultTextFormat(_t5, (_t6 = TextFormat_new("Arial", any_num(10), any_num(4294967295u), any_bool(true), any_bool(false), any_bool(true), NULL, NULL, "center", any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL))));
	TextField_set_text(_loc8_, param2);
	V_DisplayObject_set_width(_loc8_, (Number)(((int64_t)self->WIDTH - 54)));
	V_DisplayObject_set_height(_loc8_, 20);
	TextField_set_wordWrap(_loc8_, true);
	as3_shown_num(&AS3_NN(TextField *, _loc8_)->x, offsetof(TextField, x), 54);
	as3_shown_num(&AS3_NN(TextField *, _loc8_)->y, offsetof(TextField, y), 10);
	_loc9_ = TextField_new();
	_t7 = _loc9_, TextField_set_defaultTextFormat(_t7, (_t8 = TextFormat_new("Arial", any_num(10), any_num(4294967295u), any_bool(false), any_bool(false), any_bool(false), NULL, NULL, "center", any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL))));
	TextField_set_text(_loc9_, param3);
	V_DisplayObject_set_width(_loc9_, (Number)(((int64_t)self->WIDTH - 54)));
	V_DisplayObject_set_height(_loc9_, 50);
	TextField_set_wordWrap(_loc9_, true);
	as3_shown_num(&AS3_NN(TextField *, _loc9_)->x, offsetof(TextField, x), 52);
	as3_shown_num(&AS3_NN(TextField *, _loc9_)->y, offsetof(TextField, y), 22);
	Graphics_lineStyle((Graphics *)(Sprite_get_graphics((Sprite *)self)), 0.5, 1118481, 0.5, false, "normal", NULL, NULL, 3);
	Graphics_beginFill((Graphics *)(Sprite_get_graphics((Sprite *)self)), 4276545, 0.7);
	Graphics_drawRect((Graphics *)(Sprite_get_graphics((Sprite *)self)), 0, 0, self->WIDTH, self->HEIGHT);
	Graphics_endFill((Graphics *)(Sprite_get_graphics((Sprite *)self)));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)_loc6_);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)_loc9_);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)_loc7_);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)_loc8_);
	V_EventDispatcher_addEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)LevMedalPopup_update), false, 0, false);
}

void LevMedalPopup_update(LevMedalPopup *self, Event *param1)
{
	AS3_SELF(self);
	self->m_timer += 1;
	if (self->m_timer < ((int64_t)self->MAX_TIME - 100)) {
		if (self->y >= ((int64_t)480 - 54)) {
			as3_shown_num(&self->y, offsetof(LevMedalPopup, y), (self->y - 2));
		}
	} else {
		as3_shown_num(&self->y, offsetof(LevMedalPopup, y), (self->y + 2));
		if (self->m_timer > self->MAX_TIME) {
			V_EventDispatcher_removeEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)LevMedalPopup_update), false);
			DisplayObjectContainer_removeChild((DisplayObjectContainer *)(DisplayObject_get_parent((DisplayObject *)self)), (DisplayObject *)self);
		}
	}
}

bool LevMedalPopup_inited;
void LevMedalPopup_static_init(void)
{
	if (LevMedalPopup_inited)
		return;
	LevMedalPopup_inited = true;
	Sprite_static_init();
}
