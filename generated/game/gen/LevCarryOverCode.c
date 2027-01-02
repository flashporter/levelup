/* com/titch/LevelUp/backend/LevCarryOverCode.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevCarryOverCode_gvt = {
	.DisplayObject_contentRect = (void *)TextField_contentRect,
	.DisplayObject_contentBox = (void *)TextField_contentBox,
	.DisplayObject_solidRect = (void *)DisplayObject_solidRect,
	.DisplayObject_renderContent = (void *)TextField_renderContent,
	.DisplayObject_sigOf = (void *)TextField_sigOf,
	.DisplayObject_dropPictures = (void *)DisplayObject_dropPictures,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.DisplayObject_renderLayered = (void *)DisplayObject_renderLayered,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_addBounds = (void *)DisplayObject_addBounds,
	.DisplayObject_addPoints = (void *)DisplayObject_addPoints,
	.DisplayObject_get_width = (void *)TextField_get_width,
	.DisplayObject_set_width = (void *)TextField_set_width,
	.DisplayObject_get_height = (void *)TextField_get_height,
	.DisplayObject_set_height = (void *)TextField_set_height,
	.DisplayObject_contentHitTest = (void *)DisplayObject_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObject_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.DisplayObject_underChildren = (void *)DisplayObject_underChildren,
	.DisplayObject_mouseHitTest = (void *)DisplayObject_mouseHitTest,
	.DisplayObject_staticText = (void *)DisplayObject_staticText,
	.DisplayObject_renderTree = (void *)DisplayObject_renderTree,
	.DisplayObject_contentCacheKey = (void *)TextField_contentCacheKey,
	.DisplayObject_pixelContent = (void *)TextField_pixelContent,
	.DisplayObject_contentRecordable = (void *)DisplayObject_contentRecordable,
	.DisplayObject_contentDrawn = (void *)DisplayObject_contentDrawn,
	.DisplayObject_contentPolygons = (void *)DisplayObject_contentPolygons,
	.DisplayObject_drawContent = (void *)DisplayObject_drawContent,
	.DisplayObject_filterReach = (void *)DisplayObject_filterReach,
	.EventDispatcher_nativeHears = (void *)TextField_nativeHears,
	.InteractiveObject_tabByItself = (void *)TextField_tabByItself,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef LevCarryOverCode_gcRefs[] = {
	{(uint16_t)offsetof(LevCarryOverCode, _listeners), 1},
	{(uint16_t)offsetof(LevCarryOverCode, _dispatchTarget), 1},
	{(uint16_t)offsetof(LevCarryOverCode, name), 0},
	{(uint16_t)offsetof(LevCarryOverCode, _mask), 0},
	{(uint16_t)offsetof(LevCarryOverCode, _maskOwner), 0},
	{(uint16_t)offsetof(LevCarryOverCode, _parent), 0},
	{(uint16_t)offsetof(LevCarryOverCode, loadedBy), 0},
	{(uint16_t)offsetof(LevCarryOverCode, blendMode), 0},
	{(uint16_t)offsetof(LevCarryOverCode, ownFilters), 0},
	{(uint16_t)offsetof(LevCarryOverCode, scrollRect), 0},
	{(uint16_t)offsetof(LevCarryOverCode, opaqueBackground), 1},
	{(uint16_t)offsetof(LevCarryOverCode, accessibilityProperties), 1},
	{(uint16_t)offsetof(LevCarryOverCode, scale9Grid), 0},
	{(uint16_t)offsetof(LevCarryOverCode, _clipBd), 0},
	{(uint16_t)offsetof(LevCarryOverCode, _filterBd), 0},
	{(uint16_t)offsetof(LevCarryOverCode, _filterSrcBd), 0},
	{(uint16_t)offsetof(LevCarryOverCode, _filterLocBd), 0},
	{(uint16_t)offsetof(LevCarryOverCode, _cacheBd), 0},
	{(uint16_t)offsetof(LevCarryOverCode, _ct), 0},
	{(uint16_t)offsetof(LevCarryOverCode, nativeProjection), 1},
	{(uint16_t)offsetof(LevCarryOverCode, _hitBox), 0},
	{(uint16_t)offsetof(LevCarryOverCode, holder), 0},
	{(uint16_t)offsetof(LevCarryOverCode, focusRect), 1},
	{(uint16_t)offsetof(LevCarryOverCode, contextMenu), 1},
	{(uint16_t)offsetof(LevCarryOverCode, accessibilityImplementation), 0},
	{(uint16_t)offsetof(LevCarryOverCode, antiAliasType), 0},
	{(uint16_t)offsetof(LevCarryOverCode, gridFitType), 0},
	{(uint16_t)offsetof(LevCarryOverCode, type), 0},
	{(uint16_t)offsetof(LevCarryOverCode, restrict_), 0},
	{(uint16_t)offsetof(LevCarryOverCode, _text), 0},
	{(uint16_t)offsetof(LevCarryOverCode, _sheet), 0},
	{(uint16_t)offsetof(LevCarryOverCode, _html), 0},
	{(uint16_t)offsetof(LevCarryOverCode, _read), 0},
	{(uint16_t)offsetof(LevCarryOverCode, _format), 0},
	{(uint16_t)offsetof(LevCarryOverCode, _default), 0},
	{(uint16_t)offsetof(LevCarryOverCode, _autoSize), 0},
	{(uint16_t)offsetof(LevCarryOverCode, _lines), 0},
	{(uint16_t)offsetof(LevCarryOverCode, _runs), 0},
	{(uint16_t)offsetof(LevCarryOverCode, _wasLines), 0},
	{(uint16_t)offsetof(LevCarryOverCode, _was), 0},
	{(uint16_t)offsetof(LevCarryOverCode, _wasBox), 0},
};
const As3Class LevCarryOverCode_class = {
	"LevCarryOverCode", &TextField_class, NULL,
	.gvt = &LevCarryOverCode_gvt,
	.gcRefs = LevCarryOverCode_gcRefs,
	.gcRefCount = 41,
	.qualified = "com.titch.LevelUp.backend::LevCarryOverCode",
};

LevCarryOverCode *LevCarryOverCode_new(const char *param1)
{
	if (!LevCarryOverCode_inited)
		LevCarryOverCode_static_init();
	LevCarryOverCode *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevCarryOverCode_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	TextField_fields((TextField *)self);
	LevCarryOverCode_ctor(self, param1);
	return self;
}

void LevCarryOverCode_ctor(LevCarryOverCode *self, const char *param1)
{
	SUPER(TextField_ctor((TextField *)self));
	TextField_set_text((TextField *)self, param1);
	TextField_set_textColor((TextField *)self, 16777215);
	self->backgroundColor = 3355477;
	self->background = true;
	self->border = true;
	self->borderColor = 16777215;
	V_DisplayObject_set_width((TextField *)self, 280);
	V_DisplayObject_set_height((TextField *)self, 17);
	as3_shown_num(&self->x, offsetof(LevCarryOverCode, x), 20);
	as3_shown_num(&self->y, offsetof(LevCarryOverCode, y), 120);
}

bool LevCarryOverCode_inited;
void LevCarryOverCode_static_init(void)
{
	if (LevCarryOverCode_inited)
		return;
	LevCarryOverCode_inited = true;
	TextField_static_init();
}
