/* com/titch/LevelUp/data/NHLogo.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT NHLogo_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)Sprite_contentBox,
	.DisplayObject_solidRect = (void *)Sprite_solidRect,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)MovieClip_sigOf,
	.DisplayObject_dropPictures = (void *)MovieClip_dropPictures,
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
	.DisplayObject_renderTree = (void *)MovieClip_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.DisplayObject_contentDrawn = (void *)Sprite_contentDrawn,
	.DisplayObject_contentPolygons = (void *)Sprite_contentPolygons,
	.DisplayObject_drawContent = (void *)Sprite_drawContent,
	.DisplayObject_filterReach = (void *)DisplayObjectContainer_filterReach,
	.EventDispatcher_nativeHears = (void *)MovieClip_nativeHears,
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
static const As3GcRef NHLogo_gcRefs[] = {
	{(uint16_t)offsetof(NHLogo, _dyn), 0},
	{(uint16_t)offsetof(NHLogo, _listeners), 1},
	{(uint16_t)offsetof(NHLogo, _dispatchTarget), 1},
	{(uint16_t)offsetof(NHLogo, name), 0},
	{(uint16_t)offsetof(NHLogo, _mask), 0},
	{(uint16_t)offsetof(NHLogo, _maskOwner), 0},
	{(uint16_t)offsetof(NHLogo, _parent), 0},
	{(uint16_t)offsetof(NHLogo, loadedBy), 0},
	{(uint16_t)offsetof(NHLogo, blendMode), 0},
	{(uint16_t)offsetof(NHLogo, ownFilters), 0},
	{(uint16_t)offsetof(NHLogo, scrollRect), 0},
	{(uint16_t)offsetof(NHLogo, opaqueBackground), 1},
	{(uint16_t)offsetof(NHLogo, accessibilityProperties), 1},
	{(uint16_t)offsetof(NHLogo, scale9Grid), 0},
	{(uint16_t)offsetof(NHLogo, _clipBd), 0},
	{(uint16_t)offsetof(NHLogo, _filterBd), 0},
	{(uint16_t)offsetof(NHLogo, _filterSrcBd), 0},
	{(uint16_t)offsetof(NHLogo, _filterLocBd), 0},
	{(uint16_t)offsetof(NHLogo, _cacheBd), 0},
	{(uint16_t)offsetof(NHLogo, _ct), 0},
	{(uint16_t)offsetof(NHLogo, nativeProjection), 1},
	{(uint16_t)offsetof(NHLogo, _hitBox), 0},
	{(uint16_t)offsetof(NHLogo, holder), 0},
	{(uint16_t)offsetof(NHLogo, focusRect), 1},
	{(uint16_t)offsetof(NHLogo, contextMenu), 1},
	{(uint16_t)offsetof(NHLogo, accessibilityImplementation), 0},
	{(uint16_t)offsetof(NHLogo, _children), 0},
	{(uint16_t)offsetof(NHLogo, _outline), 0},
	{(uint16_t)offsetof(NHLogo, _still), 0},
	{(uint16_t)offsetof(NHLogo, hitArea), 0},
	{(uint16_t)offsetof(NHLogo, _soundTransform), 0},
	{(uint16_t)offsetof(NHLogo, _graphics), 0},
	{(uint16_t)offsetof(NHLogo, _dropTarget), 0},
	{(uint16_t)offsetof(NHLogo, _swfShow), 1},
	{(uint16_t)offsetof(NHLogo, _swfDraw), 1},
	{(uint16_t)offsetof(NHLogo, _labelNames), 0},
	{(uint16_t)offsetof(NHLogo, _labelFrames), 0},
	{(uint16_t)offsetof(NHLogo, _labelNow), 0},
	{(uint16_t)offsetof(NHLogo, _scripts), 1},
	{(uint16_t)offsetof(NHLogo, _sceneNames), 0},
	{(uint16_t)offsetof(NHLogo, _swfDrop), 1},
	{(uint16_t)offsetof(NHLogo, _swfStream), 0},
	{(uint16_t)offsetof(NHLogo, _scenes), 0},
	{(uint16_t)offsetof(NHLogo, _sceneFrom), 0},
	{(uint16_t)offsetof(NHLogo, m_cover), 0},
	{(uint16_t)offsetof(NHLogo, nh_logo), 0},
	{(uint16_t)offsetof(NHLogo, ng_logo), 0},
	{(uint16_t)offsetof(NHLogo, m_blocks), 0},
	{(uint16_t)offsetof(NHLogo, m_fading_blocks), 0},
	{(uint16_t)offsetof(NHLogo, m_logo), 0},
};
const As3Class NHLogo_class = {
	"NHLogo", &MovieClip_class, (void *(*)(void))NHLogo_new,
	.gvt = &NHLogo_gvt,
	.gcRefs = NHLogo_gcRefs,
	.gcRefCount = 50,
	.qualified = "com.titch.LevelUp.data::NHLogo",
};

NHLogo *NHLogo_new(void)
{
	if (!NHLogo_inited)
		NHLogo_static_init();
	NHLogo *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &NHLogo_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	self->m_delay = 0;
	self->m_bottom = 35;
	self->m_blocks_left = 36;
	self->m_timer = 280;
	NHLogo_ctor(self);
	return self;
}

void NHLogo_ctor(NHLogo *self)
{
	Rectangle *_loc4_ = NULL;
	BitmapData *_loc5_ = NULL;
	Sprite *_loc6_ = NULL;
	Bitmap *_loc1_ = NULL;
	Rectangle *_loc2_ = NULL;
	Number _loc3_ = NAN;
	const BitmapData *_t1;
	Rectangle _t2;
	NHLogo *_t3;
	NHLogo *_t4;
	NHLogo *_t5;
	Rectangle *_t6;
	const BitmapData *_t7;
	Rectangle _t8;
	Sprite *_t9;
	AS3_STORE_FIELD(BitmapData *, self, self->m_cover, BitmapData_new(192, 192, false, 0));
	AS3_STORE_FIELD(const void *, self, self->nh_logo, &NHLogo_nh_logo_class);
	AS3_STORE_FIELD(const void *, self, self->ng_logo, &NHLogo_ng_logo_class);
	_loc4_ = NULL;
	_loc5_ = NULL;
	_loc6_ = NULL;
	as3_shown_num(&self->x, offsetof(NHLogo, x), 64);
	as3_shown_num(&self->y, offsetof(NHLogo, y), 24);
	_loc1_ = AS3_AS(any_to_inst(as3_newv(self->ng_logo, 0, NULL)), Bitmap);
	_loc2_ = Rectangle_alloc(0, 0, V_DisplayObject_get_width(_loc1_), V_DisplayObject_get_height(_loc1_));
	_t1 = (const BitmapData *)Bitmap_get_bitmapData(_loc1_), _t2 = (*_loc2_), BitmapData_copyPixels((BitmapData *)self->m_cover, _t1, _t2, Point_new(16, 0), false);
	_t3 = self, AS3_STORE_FIELD(Bitmap *, AS3_NN(NHLogo *, _t3), AS3_NN(NHLogo *, _t3)->m_logo, AS3_AS(any_to_inst(as3_newv(self->nh_logo, 0, NULL)), Bitmap));
	as3_shown_num(&AS3_NN(Bitmap *, self->m_logo)->x, offsetof(Bitmap, x), (AS3_NN(Bitmap *, self->m_logo)->x + 48));
	as3_shown_num(&AS3_NN(Bitmap *, self->m_logo)->y, offsetof(Bitmap, y), (AS3_NN(Bitmap *, self->m_logo)->y + 10));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->m_logo);
	SUPER(MovieClip_ctor((MovieClip *)self));
	_t4 = self, AS3_STORE_FIELD(As3List *, AS3_NN(NHLogo *, _t4), AS3_NN(NHLogo *, _t4)->m_fading_blocks, List_new());
	_t5 = self, AS3_STORE_FIELD(As3List *, AS3_NN(NHLogo *, _t5), AS3_NN(NHLogo *, _t5)->m_blocks, List_new());
	_loc3_ = 35;
	while (_loc3_ >= 0) {
		_loc4_ = Rectangle_alloc(0, 0, 0, 0);
		_t6 = _loc4_, _t6->y = ((Number)(AS3_INT(((Number)_loc3_ / 6))) * 32);
		_loc4_->x = (as3_mod(_loc3_, 6) * 32);
		_loc4_->width = 32;
		_loc4_->height = 32;
		_loc5_ = BitmapData_new(32, 32, true, 4294967295);
		_t7 = (const BitmapData *)self->m_cover, _t8 = (*_loc4_), BitmapData_copyPixels((BitmapData *)_loc5_, _t7, _t8, Point_new(0, 0), false);
		_loc6_ = Sprite_new();
		Graphics_beginBitmapFill((Graphics *)(Sprite_get_graphics(_loc6_)), _loc5_, NULL, true, false);
		_t9 = _loc6_, as3_shown_num(&AS3_NN(Sprite *, _t9)->y, offsetof(Sprite, y), ((Number)(AS3_INT(((Number)_loc3_ / 6))) * 32));
		as3_shown_num(&AS3_NN(Sprite *, _loc6_)->x, offsetof(Sprite, x), (as3_mod(_loc3_, 6) * 32));
		Graphics_lineStyle((Graphics *)(Sprite_get_graphics(_loc6_)), 0, 0, 0, false, "normal", NULL, NULL, 3);
		Graphics_drawRect((Graphics *)(Sprite_get_graphics(_loc6_)), 0, 0, 32, 32);
		Graphics_endFill((Graphics *)(Sprite_get_graphics(_loc6_)));
		List_push(AS3_NN(As3List *, self->m_blocks), any_obj(_loc6_));
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)_loc6_);
		_loc3_--;
	}
	V_EventDispatcher_addEventListener(self, Event_ADDED_TO_STAGE, any_fn(self, (void *)NHLogo_init), false, 0, false);
}

void NHLogo_init(NHLogo *self, Event *param1)
{
	AS3_SELF(self);
	V_EventDispatcher_addEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)NHLogo_update), false, 0, false);
}

void NHLogo_update(NHLogo *self, Event *param1)
{
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	Sprite *_loc4_ = NULL;
	bool _loc5_ = false;
	uint32_t _i1;
	As3List *_l1;
	uint32_t _i2;
	As3List *_l2;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc3_ = 0;
	_loc4_ = NULL;
	_loc5_ = false;
	--self->m_timer;
	--self->m_delay;
	if (self->m_timer <= 0) {
		V_EventDispatcher_removeEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)NHLogo_update), false);
		DisplayObjectContainer_removeChild((DisplayObjectContainer *)(DisplayObject_get_parent((DisplayObject *)self)), (DisplayObject *)self);
		return;
	}
	for (_l1 = list_values(self->m_fading_blocks), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc2_ = AS3_INT(List_getNum(_l1, _i1));
		_loc4_ = ((Sprite *)any_cast(List_get(self->m_blocks, _loc2_), &Sprite_class));
		if (DisplayObject_get_alpha((DisplayObject *)_loc4_) > 0) {
			DisplayObject_set_alpha((DisplayObject *)_loc4_, (DisplayObject_get_alpha((DisplayObject *)_loc4_) - 0.05));
		}
	}
	while ((self->m_blocks_left > 0) && (self->m_delay <= 0)) {
		_loc5_ = false;
		if (self->m_flip) {
			_loc3_ = (int32_t)(List_length(AS3_NN(As3List *, self->m_fading_blocks)));
		} else {
			_loc3_ = self->m_bottom;
			--self->m_bottom;
		}
		self->m_flip = !self->m_flip;
		for (_l2 = list_values(self->m_fading_blocks), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
			if (!list_has_item(_l2, _i2))
				continue;
			_loc2_ = AS3_INT(List_getNum(_l2, _i2));
			if (_loc3_ == _loc2_) {
				_loc5_ = true;
			}
		}
		if (!_loc5_) {
			List_push(AS3_NN(As3List *, self->m_fading_blocks), any_num(_loc3_));
			--self->m_blocks_left;
			if (self->m_blocks_left > 31) {
				self->m_delay = 1;
			} else {
				self->m_delay = 4;
			}
		}
	}
}

bool NHLogo_inited;
void NHLogo_static_init(void)
{
	if (NHLogo_inited)
		return;
	NHLogo_inited = true;
	MovieClip_static_init();
}
