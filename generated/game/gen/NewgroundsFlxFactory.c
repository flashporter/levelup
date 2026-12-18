/* com/newgrounds/flx/NewgroundsFlxFactory.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

static const GameVT NewgroundsFlxFactory_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)MovieClip_sigOf,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)Sprite_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObjectContainer_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObjectContainer_hitTestPoint,
	.DisplayObject_renderTree = (void *)MovieClip_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.DisplayObject_drawContent = (void *)Sprite_drawContent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef NewgroundsFlxFactory_gcRefs[] = {
	{(uint16_t)offsetof(NewgroundsFlxFactory, _dyn), 0},
	{(uint16_t)offsetof(NewgroundsFlxFactory, _listeners), 1},
	{(uint16_t)offsetof(NewgroundsFlxFactory, _dispatchTarget), 1},
	{(uint16_t)offsetof(NewgroundsFlxFactory, name), 0},
	{(uint16_t)offsetof(NewgroundsFlxFactory, _mask), 0},
	{(uint16_t)offsetof(NewgroundsFlxFactory, _maskOwner), 0},
	{(uint16_t)offsetof(NewgroundsFlxFactory, _parent), 0},
	{(uint16_t)offsetof(NewgroundsFlxFactory, loadedBy), 0},
	{(uint16_t)offsetof(NewgroundsFlxFactory, blendMode), 0},
	{(uint16_t)offsetof(NewgroundsFlxFactory, filters), 0},
	{(uint16_t)offsetof(NewgroundsFlxFactory, scrollRect), 0},
	{(uint16_t)offsetof(NewgroundsFlxFactory, opaqueBackground), 1},
	{(uint16_t)offsetof(NewgroundsFlxFactory, accessibilityProperties), 1},
	{(uint16_t)offsetof(NewgroundsFlxFactory, scale9Grid), 0},
	{(uint16_t)offsetof(NewgroundsFlxFactory, _clipBd), 0},
	{(uint16_t)offsetof(NewgroundsFlxFactory, _filterBd), 0},
	{(uint16_t)offsetof(NewgroundsFlxFactory, _cacheBd), 0},
	{(uint16_t)offsetof(NewgroundsFlxFactory, _ct), 0},
	{(uint16_t)offsetof(NewgroundsFlxFactory, focusRect), 1},
	{(uint16_t)offsetof(NewgroundsFlxFactory, contextMenu), 1},
	{(uint16_t)offsetof(NewgroundsFlxFactory, _children), 0},
	{(uint16_t)offsetof(NewgroundsFlxFactory, hitArea), 0},
	{(uint16_t)offsetof(NewgroundsFlxFactory, soundTransform), 1},
	{(uint16_t)offsetof(NewgroundsFlxFactory, _graphics), 0},
	{(uint16_t)offsetof(NewgroundsFlxFactory, _swfShow), 1},
	{(uint16_t)offsetof(NewgroundsFlxFactory, _swfDraw), 1},
	{(uint16_t)offsetof(NewgroundsFlxFactory, _labelNames), 0},
	{(uint16_t)offsetof(NewgroundsFlxFactory, _labelFrames), 0},
	{(uint16_t)offsetof(NewgroundsFlxFactory, _scripts), 1},
	{(uint16_t)offsetof(NewgroundsFlxFactory, currentScene), 1},
	{(uint16_t)offsetof(NewgroundsFlxFactory, scenes), 0},
	{(uint16_t)offsetof(NewgroundsFlxFactory, bits), 0},
	{(uint16_t)offsetof(NewgroundsFlxFactory, playButton), 0},
	{(uint16_t)offsetof(NewgroundsFlxFactory, bmp_button_up), 0},
	{(uint16_t)offsetof(NewgroundsFlxFactory, className), 0},
	{(uint16_t)offsetof(NewgroundsFlxFactory, background), 0},
	{(uint16_t)offsetof(NewgroundsFlxFactory, ImgBG), 0},
	{(uint16_t)offsetof(NewgroundsFlxFactory, myURL), 0},
	{(uint16_t)offsetof(NewgroundsFlxFactory, ImgPlayDown), 0},
	{(uint16_t)offsetof(NewgroundsFlxFactory, ng_encryption), 0},
	{(uint16_t)offsetof(NewgroundsFlxFactory, bmpBar), 0},
	{(uint16_t)offsetof(NewgroundsFlxFactory, advert), 0},
	{(uint16_t)offsetof(NewgroundsFlxFactory, version), 0},
	{(uint16_t)offsetof(NewgroundsFlxFactory, ng_id), 0},
	{(uint16_t)offsetof(NewgroundsFlxFactory, ImgBit), 0},
	{(uint16_t)offsetof(NewgroundsFlxFactory, bmp_button_down), 0},
	{(uint16_t)offsetof(NewgroundsFlxFactory, Buffer), 0},
	{(uint16_t)offsetof(NewgroundsFlxFactory, ImgBar), 0},
	{(uint16_t)offsetof(NewgroundsFlxFactory, ImgPlayUp), 0},
	{(uint16_t)offsetof(NewgroundsFlxFactory, ImgText), 0},
};
const As3Class NewgroundsFlxFactory_class = {
	"NewgroundsFlxFactory", &MovieClip_class, (void *(*)(void))NewgroundsFlxFactory_new,
	.gvt = &NewgroundsFlxFactory_gvt,
	.gcRefs = NewgroundsFlxFactory_gcRefs,
	.gcRefCount = 50,
};

NewgroundsFlxFactory *NewgroundsFlxFactory_new(void)
{
	if (!NewgroundsFlxFactory_inited)
		NewgroundsFlxFactory_static_init();
	NewgroundsFlxFactory *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &NewgroundsFlxFactory_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	self->addWait = 120;
	self->animateButton = 200;
	NewgroundsFlxFactory_ctor(self);
	return self;
}

void NewgroundsFlxFactory_ctor(NewgroundsFlxFactory *self)
{
	Bitmap *_loc1_ = NULL;
	Bitmap *_loc2_ = NULL;
	TextFormat *_loc5_ = NULL;
	TextField *_loc6_ = NULL;
	uint32_t _loc3_ = 0;
	Bitmap *_loc4_ = NULL;
	const void *_t1;
	NewgroundsFlxFactory *_t2;
	NewgroundsFlxFactory *_t3;
	NewgroundsFlxFactory *_t4;
	Bitmap *_t5;
	NewgroundsFlxFactory *_t6;
	Bitmap *_t7;
	NewgroundsFlxFactory *_t8;
	Bitmap *_t9;
	AS3_STORE_FIELD(const void *, self, self->ImgBG, &NewgroundsFlxFactory_ImgBG_class);
	AS3_STORE_FIELD(const void *, self, self->ImgPlayDown, &NewgroundsFlxFactory_ImgPlayDown_class);
	AS3_STORE_FIELD(const void *, self, self->ImgBit, &NewgroundsFlxFactory_ImgBit_class);
	AS3_STORE_FIELD(const void *, self, self->ImgBar, &NewgroundsFlxFactory_ImgBar_class);
	AS3_STORE_FIELD(const void *, self, self->ImgPlayUp, &NewgroundsFlxFactory_ImgPlayUp_class);
	AS3_STORE_FIELD(const void *, self, self->ImgText, &NewgroundsFlxFactory_ImgText_class);
	_loc1_ = NULL;
	_loc2_ = NULL;
	_loc5_ = NULL;
	_loc6_ = NULL;
	SUPER(MovieClip_ctor((MovieClip *)self));
	if ((self->advert_x == 0) && (self->advert_y == 0)) {
		self->advert_x = 170;
		self->advert_y = 52;
	}
	_t1 = &FlxG_class, AS3_STORE_WB(FlxKong *, FlxG_kong, FlxKong_new(DisplayObject_get_stage((DisplayObject *)self)));
	_t2 = self, AS3_STORE_FIELD(BitmapData *, AS3_NN(NewgroundsFlxFactory *, _t2), AS3_NN(NewgroundsFlxFactory *, _t2)->bmp_button_up, AS3_NN(Bitmap *, (AS3_AS(any_to_inst(as3_newv(self->ImgPlayUp, 0, NULL)), Bitmap)))->bitmapData);
	_t3 = self, AS3_STORE_FIELD(BitmapData *, AS3_NN(NewgroundsFlxFactory *, _t3), AS3_NN(NewgroundsFlxFactory *, _t3)->bmp_button_down, AS3_NN(Bitmap *, (AS3_AS(any_to_inst(as3_newv(self->ImgPlayDown, 0, NULL)), Bitmap)))->bitmapData);
	if (!as3_streq(self->ng_id, "")) {
		(NewgroundsAPI_inited ? (void)0 : NewgroundsAPI_static_init()), NewgroundsAPI_connectMovie((DisplayObject *)DisplayObject_get_stage((DisplayObject *)self), self->ng_id, self->ng_encryption);
	}
	if (!as3_streq(self->version, "")) {
		(NewgroundsAPI_inited ? (void)0 : NewgroundsAPI_static_init()), NewgroundsAPI_setMovieVersion(self->version);
	}
	if (self->enableAds) {
		(NewgroundsAPI_inited ? (void)0 : NewgroundsAPI_static_init()), NewgroundsAPI_addEventListener(NewgroundsAPIEvent_ADS_APPROVED, any_fn(self, (void *)NewgroundsFlxFactory_onAdsApproved), false, 0, false);
	}
	MovieClip_stop((MovieClip *)self);
	AS3_STORE_WB(const char *, AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->scaleMode, StageScaleMode_NO_SCALE);
	AS3_STORE_WB(const char *, AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->align, StageAlign_TOP_LEFT);
	if ((((self->myURL != NULL) && (as3_strlen(AS3_NN(const char *, self->myURL)) > 0)) && (as3_str_indexOf(AS3_NN(const char *, AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo(DisplayObject_get_root((DisplayObject *)self)))->url), self->myURL, 0) < 0)) && (as3_str_indexOf(AS3_NN(const char *, AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo(DisplayObject_get_root((DisplayObject *)self)))->url), "localhost", 0) < 0)) {
		_loc1_ = Bitmap_new(BitmapData_new(AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->stageWidth, AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->stageHeight, true, 4294967295u), "auto", false);
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)_loc1_);
		_loc5_ = TextFormat_new(NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL));
		AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _loc5_)->color, any_num(0));
		AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _loc5_)->size, any_num(16));
		AS3_STORE_FIELD(const char *, AS3_NN(TextFormat *, _loc5_), AS3_NN(TextFormat *, _loc5_)->align, "center");
		AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _loc5_)->bold, any_bool(true));
		_loc6_ = TextField_new();
		V_DisplayObject_set_width(_loc6_, (V_DisplayObject_get_width(_loc1_) - 16));
		V_DisplayObject_set_height(_loc6_, (V_DisplayObject_get_height(_loc1_) - 16));
		AS3_NN(TextField *, _loc6_)->y = 8;
		TextField_set_multiline(_loc6_, true);
		TextField_set_wordWrap(_loc6_, true);
		TextField_set_defaultTextFormat(_loc6_, _loc5_);
		TextField_set_text(_loc6_, "This ad free version of Level Up was made exclusively for Kongregate. If you want one like this you'll have to be as awesome as them.");
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)_loc6_);
		return;
	}
	_t4 = self, AS3_STORE_FIELD(Sprite *, AS3_NN(NewgroundsFlxFactory *, _t4), AS3_NN(NewgroundsFlxFactory *, _t4)->Buffer, Sprite_new());
	V_DisplayObject_set_width((DisplayObject *)self->Buffer, 640);
	V_DisplayObject_set_height((DisplayObject *)self->Buffer, 480);
	AS3_NN(Sprite *, self->Buffer)->scaleX = 1;
	AS3_NN(Sprite *, self->Buffer)->scaleY = 1;
	Graphics_beginFill((Graphics *)(Sprite_get_graphics(self->Buffer)), 4276545, 1);
	Graphics_drawRect((Graphics *)(Sprite_get_graphics(self->Buffer)), 0, 0, 320, 240);
	Graphics_endFill((Graphics *)(Sprite_get_graphics(self->Buffer)));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->Buffer);
	if (self->background == NULL) {
		_loc2_ = AS3_AS(any_to_inst(as3_newv(self->ImgBG, 0, NULL)), Bitmap);
	} else {
		_loc2_ = AS3_AS(any_to_inst(as3_newv(self->background, 0, NULL)), Bitmap);
	}
	_t5 = _loc2_, AS3_NN(Bitmap *, _t5)->scaleX = (AS3_NN(Bitmap *, _loc2_)->scaleY = 2);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self->Buffer, (DisplayObject *)_loc2_);
	_t6 = self, AS3_STORE_FIELD(Bitmap *, AS3_NN(NewgroundsFlxFactory *, _t6), AS3_NN(NewgroundsFlxFactory *, _t6)->bmpBar, AS3_ANY_TO(Bitmap *, as3_newv(self->ImgBar, 0, NULL), &Bitmap_class));
	_t7 = self->bmpBar, AS3_NN(Bitmap *, _t7)->scaleX = (AS3_NN(Bitmap *, self->bmpBar)->scaleY = 2);
	AS3_NN(Bitmap *, self->bmpBar)->x = (self->advert_x + ((Number)((280 - V_DisplayObject_get_width(self->bmpBar))) / 2));
	AS3_NN(Bitmap *, self->bmpBar)->y = (Number)(((int64_t)self->advert_y + 374));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self->Buffer, (DisplayObject *)self->bmpBar);
	_t8 = self, AS3_STORE_FIELD(As3List *, AS3_NN(NewgroundsFlxFactory *, _t8), AS3_NN(NewgroundsFlxFactory *, _t8)->bits, List_new());
	_loc3_ = 0;
	while ((int64_t)_loc3_ < (int64_t)11) {
		_loc1_ = AS3_ANY_TO(Bitmap *, as3_newv(self->ImgBit, 0, NULL), &Bitmap_class);
		AS3_NN(Bitmap *, _loc1_)->visible = false;
		AS3_NN(Bitmap *, _loc1_)->x = (AS3_NN(Bitmap *, self->bmpBar)->x + ((Number)_loc3_ * 18));
		AS3_NN(Bitmap *, _loc1_)->y = AS3_NN(Bitmap *, self->bmpBar)->y;
		_t9 = _loc1_, AS3_NN(Bitmap *, _t9)->scaleX = (AS3_NN(Bitmap *, _loc1_)->scaleY = 2);
		List_push(AS3_NN(As3List *, self->bits), any_obj(_loc1_));
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self->Buffer, (DisplayObject *)_loc1_);
		_loc3_++;
	}
	_loc4_ = AS3_AS(any_to_inst(as3_newv(self->ImgText, 0, NULL)), Bitmap);
	AS3_NN(Bitmap *, _loc4_)->x = (self->advert_x + ((Number)((300 - V_DisplayObject_get_width(_loc4_))) / 2));
	AS3_NN(Bitmap *, _loc4_)->y = (Number)(((int64_t)self->advert_y + 326));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self->Buffer, (DisplayObject *)_loc4_);
	if (!((NewgroundsAPI_inited ? (void)0 : NewgroundsAPI_static_init()), NewgroundsAPI_isNewgrounds())) {
		DisplayObjectContainer_addChild((DisplayObjectContainer *)(DisplayObject_get_stage((DisplayObject *)self)), (DisplayObject *)NGLinker_new());
	}
	V_EventDispatcher_addEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)NewgroundsFlxFactory_onEnterFrame), false, 0, false);
	V_EventDispatcher_addEventListener(self, Event_ADDED_TO_STAGE, any_fn(self, (void *)NewgroundsFlxFactory_init), false, 0, false);
}

void NewgroundsFlxFactory_click(NewgroundsFlxFactory *self, MouseEvent *param1)
{
	AS3_SELF(self);
	Graphics_clear((Graphics *)(Sprite_get_graphics(self->playButton)));
	Graphics_beginBitmapFill((Graphics *)(Sprite_get_graphics(self->playButton)), self->bmp_button_down, NULL, false, false);
	Graphics_drawRect((Graphics *)(Sprite_get_graphics(self->playButton)), 0, 0, self->bmp_button_down->width, self->bmp_button_down->height);
	if ((self->advert != NULL) && self->enableAds) {
		NewgroundsAPIAd_removeAd((NewgroundsAPIAd *)self->advert);
	}
}

void NewgroundsFlxFactory_unclick(NewgroundsFlxFactory *self, MouseEvent *param1)
{
	AS3_SELF(self);
	Graphics_clear((Graphics *)(Sprite_get_graphics(self->playButton)));
	Graphics_beginBitmapFill((Graphics *)(Sprite_get_graphics(self->playButton)), self->bmp_button_up, NULL, false, false);
	Graphics_drawRect((Graphics *)(Sprite_get_graphics(self->playButton)), 0, 0, self->bmp_button_up->width, self->bmp_button_up->height);
}

void NewgroundsFlxFactory_init(NewgroundsFlxFactory *self, Event *param1)
{
	AS3_SELF(self);
}

void NewgroundsFlxFactory_onAdsApproved(NewgroundsFlxFactory *self, NewgroundsAPIEvent *param1)
{
	NewgroundsFlxFactory *_t1;
	AS3_SELF(self);
	if (self->enableAds) {
		_t1 = self, AS3_STORE_FIELD(NewgroundsAPIAd *, AS3_NN(NewgroundsFlxFactory *, _t1), AS3_NN(NewgroundsFlxFactory *, _t1)->advert, ((NewgroundsAPI_inited ? (void)0 : NewgroundsAPI_static_init()), NewgroundsAPI_createAd()));
		AS3_NN(NewgroundsAPIAd *, self->advert)->x = self->advert_x;
		AS3_NN(NewgroundsAPIAd *, self->advert)->y = self->advert_y;
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->advert);
	}
}

void NewgroundsFlxFactory_onEnterFrame(NewgroundsFlxFactory *self, Event *param1)
{
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	Bitmap *_loc4_ = NULL;
	uint32_t _loc5_ = 0;
	Transform *_t1;
	ColorTransform *_t2;
	uint32_t _i3;
	As3List *_l3;
	NewgroundsFlxFactory *_t4;
	Sprite *_t5;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc3_ = 0;
	_loc4_ = NULL;
	_loc5_ = 0;
	Graphics_clear((Graphics *)(Sprite_get_graphics((Sprite *)self)));
	if (self->animateButton < 200) {
		AS3_NN(Sprite *, self->playButton)->scaleY = ((Number)self->animateButton / 100);
		_t1 = DisplayObject_get_transform((DisplayObject *)self->playButton), Transform_set_colorTransform(_t1, (_t2 = as3_copy((ColorTransform[]){{1, 1, 1, 1, (Number)(((int64_t)200 - self->animateButton)), (Number)(((int64_t)200 - self->animateButton)), (Number)(((int64_t)200 - self->animateButton)), 0}}, sizeof(ColorTransform))));
		self->animateButton += 5;
	}
	if ((MovieClip_get_framesLoaded((MovieClip *)self) == MovieClip_get_totalFrames((MovieClip *)self)) && (self->buttonAdded == false)) {
		for (_l3 = self->bits, _i3 = 0; _l3 != NULL && _i3 < _l3->length; _i3++) {
			if (!list_has_item(_l3, _i3))
				continue;
			_loc4_ = AS3_ITEM_TO(Bitmap *, List_get(_l3, _i3), List_getObj(_l3, _i3), &Bitmap_class);
			AS3_NN(Bitmap *, _loc4_)->visible = true;
		}
		_t4 = self, AS3_STORE_FIELD(Sprite *, AS3_NN(NewgroundsFlxFactory *, _t4), AS3_NN(NewgroundsFlxFactory *, _t4)->playButton, Sprite_new());
		_t5 = self->playButton, AS3_NN(Sprite *, _t5)->scaleX = (AS3_NN(Sprite *, self->playButton)->scaleY = 2);
		Graphics_beginBitmapFill((Graphics *)(Sprite_get_graphics(self->playButton)), self->bmp_button_up, NULL, false, false);
		Graphics_drawRect((Graphics *)(Sprite_get_graphics(self->playButton)), 0, 0, self->bmp_button_up->width, self->bmp_button_up->height);
		AS3_NN(Sprite *, self->playButton)->x = (AS3_NN(Bitmap *, self->bmpBar)->x + 18);
		AS3_NN(Sprite *, self->playButton)->y = (AS3_NN(Bitmap *, self->bmpBar)->y - 90);
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self->Buffer, (DisplayObject *)self->playButton);
		V_EventDispatcher_addEventListener(self->playButton, MouseEvent_MOUSE_DOWN, any_fn(self, (void *)NewgroundsFlxFactory_click), false, 0, false);
		V_EventDispatcher_addEventListener(self->playButton, MouseEvent_MOUSE_OUT, any_fn(self, (void *)NewgroundsFlxFactory_unclick), false, 0, false);
		V_EventDispatcher_addEventListener(self->playButton, MouseEvent_MOUSE_UP, any_fn(self, (void *)NewgroundsFlxFactory_load), false, 0, false);
		AS3_NN(Sprite *, self->playButton)->scaleY = 0.01;
		self->buttonAdded = true;
		self->animateButton = 0;
	} else {
		_loc5_ = AS3_UINT((((Number)(AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo(DisplayObject_get_root((DisplayObject *)self)))->bytesLoaded) / (AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo(DisplayObject_get_root((DisplayObject *)self)))->bytesTotal)) * 10));
		_loc3_ = 0;
		while (((int64_t)_loc3_ < (int64_t)_loc5_) && ((int64_t)_loc3_ < (int64_t)(List_length(AS3_NN(As3List *, self->bits))))) {
			dyn_set_site(&_dx1, &NewgroundsFlxFactory_class, List_get(self->bits, _loc3_), "visible", any_bool(true));
			_loc3_++;
		}
	}
}

void NewgroundsFlxFactory_load(NewgroundsFlxFactory *self, MouseEvent *param1)
{
	AS3_SELF(self);
	V_EventDispatcher_removeEventListener(self->playButton, MouseEvent_MOUSE_DOWN, any_fn(self, (void *)NewgroundsFlxFactory_click), false);
	V_EventDispatcher_removeEventListener(self->playButton, MouseEvent_MOUSE_UP, any_fn(self, (void *)NewgroundsFlxFactory_load), false);
	NewgroundsFlxFactory_next((NewgroundsFlxFactory *)self, NULL);
}

void NewgroundsFlxFactory_next(NewgroundsFlxFactory *self, Event *param1)
{
	Number _loc2_ = NAN;
	Any _loc4_ = ANY_NULL;
	const void *_loc3_ = NULL;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc4_ = any_obj(NULL);
	MovieClip_nextFrame((MovieClip *)self);
	_loc3_ = (const void *)as3_getDefinitionByName(self->className);
	if (_loc3_ != NULL) {
		_loc4_ = as3_newv(_loc3_, 0, NULL);
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self, AS3_AS(any_to_inst(_loc4_), DisplayObject));
	}
	_loc2_ = (int32_t)(uint32_t)(((int64_t)(List_length(AS3_NN(As3List *, self->bits))) - 1));
	while (_loc2_ >= 0) {
		List_pop(AS3_NN(As3List *, self->bits));
		_loc2_--;
	}
	V_EventDispatcher_removeEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)NewgroundsFlxFactory_onEnterFrame), false);
	DisplayObjectContainer_removeChild((DisplayObjectContainer *)self, (DisplayObject *)self->Buffer);
}

bool NewgroundsFlxFactory_inited;
void NewgroundsFlxFactory_static_init(void)
{
	if (NewgroundsFlxFactory_inited)
		return;
	NewgroundsFlxFactory_inited = true;
	MovieClip_static_init();
}
