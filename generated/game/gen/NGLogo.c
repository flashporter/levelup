/* com/titch/LevelUp/data/NGLogo.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const Number _table2[37] = {
	26, 21, 20, 14, 9, 8, 2, 3, 4, 5, 11, 10, 17, 16, 15, 23,
	22, 29, 28, 27, 35, 34, 33, 32, 31, 30, 24, 18, 12, 6, 0, 1,
	7, 13, 19, 25, 31,
};

static const GameVT NGLogo_gvt = {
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
static const As3GcRef NGLogo_gcRefs[] = {
	{(uint16_t)offsetof(NGLogo, _dyn), 0},
	{(uint16_t)offsetof(NGLogo, _listeners), 1},
	{(uint16_t)offsetof(NGLogo, _dispatchTarget), 1},
	{(uint16_t)offsetof(NGLogo, name), 0},
	{(uint16_t)offsetof(NGLogo, _mask), 0},
	{(uint16_t)offsetof(NGLogo, _maskOwner), 0},
	{(uint16_t)offsetof(NGLogo, _parent), 0},
	{(uint16_t)offsetof(NGLogo, loadedBy), 0},
	{(uint16_t)offsetof(NGLogo, blendMode), 0},
	{(uint16_t)offsetof(NGLogo, ownFilters), 0},
	{(uint16_t)offsetof(NGLogo, scrollRect), 0},
	{(uint16_t)offsetof(NGLogo, opaqueBackground), 1},
	{(uint16_t)offsetof(NGLogo, accessibilityProperties), 1},
	{(uint16_t)offsetof(NGLogo, scale9Grid), 0},
	{(uint16_t)offsetof(NGLogo, _clipBd), 0},
	{(uint16_t)offsetof(NGLogo, _filterBd), 0},
	{(uint16_t)offsetof(NGLogo, _filterSrcBd), 0},
	{(uint16_t)offsetof(NGLogo, _filterLocBd), 0},
	{(uint16_t)offsetof(NGLogo, _cacheBd), 0},
	{(uint16_t)offsetof(NGLogo, _ct), 0},
	{(uint16_t)offsetof(NGLogo, nativeProjection), 1},
	{(uint16_t)offsetof(NGLogo, _hitBox), 0},
	{(uint16_t)offsetof(NGLogo, holder), 0},
	{(uint16_t)offsetof(NGLogo, focusRect), 1},
	{(uint16_t)offsetof(NGLogo, contextMenu), 1},
	{(uint16_t)offsetof(NGLogo, accessibilityImplementation), 0},
	{(uint16_t)offsetof(NGLogo, _children), 0},
	{(uint16_t)offsetof(NGLogo, _outline), 0},
	{(uint16_t)offsetof(NGLogo, _still), 0},
	{(uint16_t)offsetof(NGLogo, hitArea), 0},
	{(uint16_t)offsetof(NGLogo, _soundTransform), 0},
	{(uint16_t)offsetof(NGLogo, _graphics), 0},
	{(uint16_t)offsetof(NGLogo, _dropTarget), 0},
	{(uint16_t)offsetof(NGLogo, _swfShow), 1},
	{(uint16_t)offsetof(NGLogo, _swfDraw), 1},
	{(uint16_t)offsetof(NGLogo, _labelNames), 0},
	{(uint16_t)offsetof(NGLogo, _labelFrames), 0},
	{(uint16_t)offsetof(NGLogo, _labelNow), 0},
	{(uint16_t)offsetof(NGLogo, _scripts), 1},
	{(uint16_t)offsetof(NGLogo, _sceneNames), 0},
	{(uint16_t)offsetof(NGLogo, _swfDrop), 1},
	{(uint16_t)offsetof(NGLogo, _swfStream), 0},
	{(uint16_t)offsetof(NGLogo, _scenes), 0},
	{(uint16_t)offsetof(NGLogo, _sceneFrom), 0},
	{(uint16_t)offsetof(NGLogo, logo), 0},
	{(uint16_t)offsetof(NGLogo, sound), 0},
	{(uint16_t)offsetof(NGLogo, sound_channel), 0},
	{(uint16_t)offsetof(NGLogo, m_blocks), 0},
	{(uint16_t)offsetof(NGLogo, m_fading_blocks), 0},
	{(uint16_t)offsetof(NGLogo, m_logo), 0},
	{(uint16_t)offsetof(NGLogo, f_blocks), 0},
};
const As3Class NGLogo_class = {
	"NGLogo", &MovieClip_class, (void *(*)(void))NGLogo_new,
	.gvt = &NGLogo_gvt,
	.gcRefs = NGLogo_gcRefs,
	.gcRefCount = 51,
	.qualified = "com.titch.LevelUp.data::NGLogo",
};

NGLogo *NGLogo_new(void)
{
	if (!NGLogo_inited)
		NGLogo_static_init();
	NGLogo *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &NGLogo_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	self->m_blocks_left = 36;
	self->m_delay = 0;
	self->m_timer = 280;
	NGLogo_ctor(self);
	return self;
}

void NGLogo_ctor(NGLogo *self)
{
	bool _loc2_ = false;
	int32_t _loc3_ = 0;
	Sprite *_loc4_ = NULL;
	int32_t _loc1_ = 0;
	NGLogo *_t1;
	NGLogo *_t2;
	NGLogo *_t3;
	Sprite *_t4;
	AS3_STORE_FIELD(const void *, self, self->logo, &NGLogo_logo_class);
	AS3_STORE_FIELD(const void *, self, self->sound, &NGLogo_sound_class);
	AS3_STORE_FIELD(Sound *, self, self->sound_channel, AS3_ANY_TO(Sound *, as3_newv(self->sound, 0, NULL), &Sound_class));
	AS3_STORE_FIELD(As3List *, self, self->f_blocks, List_ofNums(_table2, 37));
	_loc2_ = false;
	_loc3_ = 0;
	_loc4_ = NULL;
	Sound_play((Sound *)self->sound_channel, 0, 0, NULL);
	as3_shown_num(&self->x, offsetof(NGLogo, x), 64);
	as3_shown_num(&self->y, offsetof(NGLogo, y), 24);
	_t1 = self, AS3_STORE_FIELD(Bitmap *, AS3_NN(NGLogo *, _t1), AS3_NN(NGLogo *, _t1)->m_logo, AS3_AS(any_to_inst(as3_newv(self->logo, 0, NULL)), Bitmap));
	as3_shown_num(&AS3_NN(Bitmap *, self->m_logo)->x, offsetof(Bitmap, x), (AS3_NN(Bitmap *, self->m_logo)->x + 16));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->m_logo);
	SUPER(MovieClip_ctor((MovieClip *)self));
	_t2 = self, AS3_STORE_FIELD(As3List *, AS3_NN(NGLogo *, _t2), AS3_NN(NGLogo *, _t2)->m_fading_blocks, List_new());
	_t3 = self, AS3_STORE_FIELD(As3List *, AS3_NN(NGLogo *, _t3), AS3_NN(NGLogo *, _t3)->m_blocks, List_new());
	_loc1_ = 0;
	while (_loc1_ <= 35) {
		_loc2_ = false;
		_loc3_ = 0;
		while (_loc3_ <= 4) {
			if (any_eq(any_num(_loc1_), List_get(self->f_blocks, _loc3_))) {
				_loc2_ = true;
			}
			_loc3_++;
		}
		_loc4_ = Sprite_new();
		_t4 = _loc4_, as3_shown_num(&AS3_NN(Sprite *, _t4)->y, offsetof(Sprite, y), ((Number)(AS3_INT(((Number)_loc1_ / 6))) * 32));
		as3_shown_num(&AS3_NN(Sprite *, _loc4_)->x, offsetof(Sprite, x), (as3_mod(_loc1_, 6) * 32));
		Graphics_lineStyle((Graphics *)(Sprite_get_graphics(_loc4_)), 0, 0, 0, false, "normal", NULL, NULL, 3);
		if (_loc2_) {
			Graphics_beginFill((Graphics *)(Sprite_get_graphics(_loc4_)), 16777215, 1);
		} else {
			Graphics_beginFill((Graphics *)(Sprite_get_graphics(_loc4_)), 0, 1);
		}
		Graphics_drawRect((Graphics *)(Sprite_get_graphics(_loc4_)), 0, 0, 32, 32);
		Graphics_endFill((Graphics *)(Sprite_get_graphics(_loc4_)));
		List_push(AS3_NN(As3List *, self->m_blocks), any_obj(_loc4_));
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)_loc4_);
		_loc1_++;
	}
	V_EventDispatcher_addEventListener(self, Event_ADDED_TO_STAGE, any_fn(self, (void *)NGLogo_init), false, 0, false);
}

void NGLogo_update(NGLogo *self, Event *param1)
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
		V_EventDispatcher_removeEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)NGLogo_update), false);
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
		_loc3_ = AS3_INT(any_to_num(List_getU(self->f_blocks, List_length(AS3_NN(As3List *, self->m_fading_blocks)))));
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
				self->m_delay = 3;
			}
		}
	}
}

void NGLogo_init(NGLogo *self, Event *param1)
{
	AS3_SELF(self);
	V_EventDispatcher_addEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)NGLogo_update), false, 0, false);
}

bool NGLogo_inited;
void NGLogo_static_init(void)
{
	if (NGLogo_inited)
		return;
	NGLogo_inited = true;
	MovieClip_static_init();
}

