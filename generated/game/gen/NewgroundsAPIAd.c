/* com/newgrounds/NewgroundsAPIAd.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

URLRequest *NewgroundsAPIAd__currentAdUrl;
const char *NewgroundsAPIAd_REMOVED_FROM_STAGE = "removedFromStage";
Number NewgroundsAPIAd__adResetTime = 0;

static const GameVT NewgroundsAPIAd_gvt = {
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
static const As3GcRef NewgroundsAPIAd_gcRefs[] = {
	{(uint16_t)offsetof(NewgroundsAPIAd, _listeners), 1},
	{(uint16_t)offsetof(NewgroundsAPIAd, _dispatchTarget), 1},
	{(uint16_t)offsetof(NewgroundsAPIAd, name), 0},
	{(uint16_t)offsetof(NewgroundsAPIAd, _mask), 0},
	{(uint16_t)offsetof(NewgroundsAPIAd, _maskOwner), 0},
	{(uint16_t)offsetof(NewgroundsAPIAd, _parent), 0},
	{(uint16_t)offsetof(NewgroundsAPIAd, loadedBy), 0},
	{(uint16_t)offsetof(NewgroundsAPIAd, blendMode), 0},
	{(uint16_t)offsetof(NewgroundsAPIAd, ownFilters), 0},
	{(uint16_t)offsetof(NewgroundsAPIAd, scrollRect), 0},
	{(uint16_t)offsetof(NewgroundsAPIAd, opaqueBackground), 1},
	{(uint16_t)offsetof(NewgroundsAPIAd, accessibilityProperties), 1},
	{(uint16_t)offsetof(NewgroundsAPIAd, scale9Grid), 0},
	{(uint16_t)offsetof(NewgroundsAPIAd, _clipBd), 0},
	{(uint16_t)offsetof(NewgroundsAPIAd, _filterBd), 0},
	{(uint16_t)offsetof(NewgroundsAPIAd, _filterSrcBd), 0},
	{(uint16_t)offsetof(NewgroundsAPIAd, _filterLocBd), 0},
	{(uint16_t)offsetof(NewgroundsAPIAd, _cacheBd), 0},
	{(uint16_t)offsetof(NewgroundsAPIAd, _ct), 0},
	{(uint16_t)offsetof(NewgroundsAPIAd, nativeProjection), 1},
	{(uint16_t)offsetof(NewgroundsAPIAd, _hitBox), 0},
	{(uint16_t)offsetof(NewgroundsAPIAd, holder), 0},
	{(uint16_t)offsetof(NewgroundsAPIAd, focusRect), 1},
	{(uint16_t)offsetof(NewgroundsAPIAd, contextMenu), 1},
	{(uint16_t)offsetof(NewgroundsAPIAd, accessibilityImplementation), 0},
	{(uint16_t)offsetof(NewgroundsAPIAd, _children), 0},
	{(uint16_t)offsetof(NewgroundsAPIAd, _outline), 0},
	{(uint16_t)offsetof(NewgroundsAPIAd, _still), 0},
	{(uint16_t)offsetof(NewgroundsAPIAd, hitArea), 0},
	{(uint16_t)offsetof(NewgroundsAPIAd, _soundTransform), 0},
	{(uint16_t)offsetof(NewgroundsAPIAd, _graphics), 0},
	{(uint16_t)offsetof(NewgroundsAPIAd, _dropTarget), 0},
	{(uint16_t)offsetof(NewgroundsAPIAd, _adURLLoader), 0},
	{(uint16_t)offsetof(NewgroundsAPIAd, _ad), 0},
	{(uint16_t)offsetof(NewgroundsAPIAd, NewgroundsAPIAd___mask), 0},
};
const As3Class NewgroundsAPIAd_class = {
	"NewgroundsAPIAd", &Sprite_class, NULL,
	.gvt = &NewgroundsAPIAd_gvt,
	.gcRefs = NewgroundsAPIAd_gcRefs,
	.gcRefCount = 35,
	.qualified = "com.newgrounds::NewgroundsAPIAd",
};

NewgroundsAPIAd *NewgroundsAPIAd_new(const char *param1)
{
	if (!NewgroundsAPIAd_inited)
		NewgroundsAPIAd_static_init();
	NewgroundsAPIAd *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &NewgroundsAPIAd_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	NewgroundsAPIAd_ctor(self, param1);
	return self;
}

void NewgroundsAPIAd_ctor(NewgroundsAPIAd *self, const char *volatile param1)
{
	Shape *volatile adRect = NULL;
	const char *volatile adFeedURL = NULL;
	adFeedURL = param1;
	SUPER(Sprite_ctor((Sprite *)self));
	Security_allowDomain(LIST(any_str("http://server.cpmstar.com")));
	Security_allowDomain(LIST(any_str("http://www.cpmstar.com")));
	Security_allowDomain(LIST(any_str("https://server.cpmstar.com")));
	Security_allowDomain(LIST(any_str("https://www.cpmstar.com")));
	Security_allowInsecureDomain(LIST(any_str("http://server.cpmstar.com")));
	Security_allowInsecureDomain(LIST(any_str("http://www.cpmstar.com")));
	Security_allowInsecureDomain(LIST(any_str("https://server.cpmstar.com")));
	Security_allowInsecureDomain(LIST(any_str("https://www.cpmstar.com")));
	adRect = Shape_new();
	Graphics_beginFill((Graphics *)(Shape_get_graphics(adRect)), 0, 1);
	Graphics_moveTo((Graphics *)(Shape_get_graphics(adRect)), 0, 0);
	Graphics_lineTo((Graphics *)(Shape_get_graphics(adRect)), 300, 0);
	Graphics_lineTo((Graphics *)(Shape_get_graphics(adRect)), 300, 250);
	Graphics_lineTo((Graphics *)(Shape_get_graphics(adRect)), 0, 250);
	Graphics_lineTo((Graphics *)(Shape_get_graphics(adRect)), 0, 0);
	Graphics_endFill((Graphics *)(Shape_get_graphics(adRect)));
	AS3_STORE_FIELD(Shape *, self, self->NewgroundsAPIAd___mask, Shape_new());
	Graphics_beginFill((Graphics *)(Shape_get_graphics(self->NewgroundsAPIAd___mask)), 0, 1);
	Graphics_moveTo((Graphics *)(Shape_get_graphics(self->NewgroundsAPIAd___mask)), 0, 0);
	Graphics_lineTo((Graphics *)(Shape_get_graphics(self->NewgroundsAPIAd___mask)), 300, 0);
	Graphics_lineTo((Graphics *)(Shape_get_graphics(self->NewgroundsAPIAd___mask)), 300, 250);
	Graphics_lineTo((Graphics *)(Shape_get_graphics(self->NewgroundsAPIAd___mask)), 0, 250);
	Graphics_lineTo((Graphics *)(Shape_get_graphics(self->NewgroundsAPIAd___mask)), 0, 0);
	Graphics_endFill((Graphics *)(Shape_get_graphics(self->NewgroundsAPIAd___mask)));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)adRect);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->NewgroundsAPIAd___mask);
	AS3_STORE_FIELD(URLLoader *, self, self->_adURLLoader, URLLoader_new(NULL));
	V_EventDispatcher_addEventListener(self->_adURLLoader, Event_COMPLETE, any_fn(self, (void *)NewgroundsAPIAd_adURLHandler), false, 0, false);
	V_EventDispatcher_addEventListener(self->_adURLLoader, IOErrorEvent_IO_ERROR, any_fn(self, (void *)NewgroundsAPIAd_adErrorHandler), false, 0, false);
	V_EventDispatcher_addEventListener(self->_adURLLoader, SecurityErrorEvent_SECURITY_ERROR, any_fn(self, (void *)NewgroundsAPIAd_adErrorHandler), false, 0, false);
	if (as3_str_truthy(adFeedURL) && NewgroundsAPIAd_get_hasAdElapsed(self)) {
		if (as3_str_indexOf(AS3_NN(const char *, adFeedURL), "?", 0) > (-1)) {
			NewgroundsAPIAd__currentAdUrl = URLRequest_new(AS3_CAT(adFeedURL, "&random=", as3_num_str(Math_random())));
		} else {
			NewgroundsAPIAd__currentAdUrl = URLRequest_new(AS3_CAT(adFeedURL, "?random=", as3_num_str(Math_random())));
		}
	}
	if (NewgroundsAPIAd__currentAdUrl != NULL) {
		{
			As3Try _try1;
			bool _try1_pass = false;
			as3_try_enter(&_try1);
			if (setjmp(_try1.jb) == 0) {
				URLLoader_load((URLLoader *)self->_adURLLoader, NewgroundsAPIAd__currentAdUrl);
				as3_try_leave();
			}
			else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
				Error *e = AS3_ANY_TO(Error *, _try1.error, &Error_class);
				(void)e;
				NewgroundsAPIAd_adErrorHandler((NewgroundsAPIAd *)self, NULL);
			}
			else
				_try1_pass = true; /* no catch for this error: on to the next try, after finally */
			if (_try1_pass)
				as3_throw(_try1.error);
		}
	} else {
		As3_traceOn ? as3_trace("[NewgroundsAPI] :: No ad feed URL supplied to Newgrounds API ad!") : (void)0;
	}
	if (as3_argc = 3, ((NewgroundsAPI_inited ? (void)0 : NewgroundsAPI_static_init()), NewgroundsAPI_isFlashVersion(9, 0, 28, 0))) {
		V_EventDispatcher_addEventListener(self, NewgroundsAPIAd_REMOVED_FROM_STAGE, any_fn(self, (void *)NewgroundsAPIAd_removeAdHandler), false, 0, false);
	}
}

void NewgroundsAPIAd_adLoadedHandler(NewgroundsAPIAd *self, Event *param1)
{
	AS3_SELF(self);
	As3_traceOn ? as3_trace("[NewgroundsAPI] :: Ad loaded!") : (void)0;
	V_EventDispatcher_dispatchEvent(self, (Event *)NewgroundsAPIEvent_new(NewgroundsAPIEvent_AD_ATTACHED, true, ANY_UNDEF));
}

void NewgroundsAPIAd_removeAdHandler(NewgroundsAPIAd *self, Event *param1)
{
	AS3_SELF(self);
	NewgroundsAPIAd_removeAd((NewgroundsAPIAd *)self);
}

void NewgroundsAPIAd_adErrorHandler(NewgroundsAPIAd *self, Event *param1)
{
	const char *_t1;
	AS3_SELF(self);
	V_EventDispatcher_dispatchEvent(self, (Event *)(_t1 = NewgroundsAPIEvent_AD_ATTACHED, NewgroundsAPIEvent_new(_t1, false, any_obj(NewgroundsAPIError_new(any_str("FLASH_ADS_NOT_APPROVED"), "Unable to render ad")))));
	NewgroundsAPIAd_removeAd((NewgroundsAPIAd *)self);
}

void NewgroundsAPIAd_adURLErrorHandler(NewgroundsAPIAd *self, Event *param1)
{
	AS3_SELF(self);
	As3_traceOn ? as3_trace("[NewgroundsAPI] :: Unable to load ad feed!") : (void)0;
}

void NewgroundsAPIAd_loadAd(NewgroundsAPIAd *self, const char *param1)
{
	AS3_SELF(self);
	if (self->_ad != NULL) {
		NewgroundsAPIAd_removeAd((NewgroundsAPIAd *)self);
	}
	AS3_STORE_FIELD(Loader *, self, self->_ad, Loader_new());
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_ad);
	DisplayObject_set_mask((DisplayObject *)self->_ad, (DisplayObject *)self->NewgroundsAPIAd___mask);
	V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(self->_ad), Event_COMPLETE, any_fn(self, (void *)NewgroundsAPIAd_adLoadedHandler), false, 0, false);
	V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(self->_ad), IOErrorEvent_IO_ERROR, any_fn(self, (void *)NewgroundsAPIAd_adErrorHandler), false, 0, false);
	Loader_load((Loader *)self->_ad, URLRequest_new(param1), any_obj(NULL));
}

void NewgroundsAPIAd_removeAd(NewgroundsAPIAd *self)
{
	AS3_SELF(self);
	if (self->_adURLLoader != NULL) {
		{
			As3Try _try1;
			bool _try1_pass = false;
			as3_try_enter(&_try1);
			if (setjmp(_try1.jb) == 0) {
				URLLoader_close((URLLoader *)self->_adURLLoader);
				as3_try_leave();
			}
			else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
				Error *e = AS3_ANY_TO(Error *, _try1.error, &Error_class);
				(void)e;
			}
			else
				_try1_pass = true; /* no catch for this error: on to the next try, after finally */
			if (_try1_pass)
				as3_throw(_try1.error);
		}
	}
	if (self->_ad != NULL) {
		As3_traceOn ? as3_trace("[NewgroundsAPI] :: Ad removed") : (void)0;
		{
			As3Try _try2;
			bool _try2_pass = false;
			as3_try_enter(&_try2);
			if (setjmp(_try2.jb) == 0) {
				Loader_close((Loader *)self->_ad);
				as3_try_leave();
			}
			else if (as3_is(any_to_inst(_try2.error), &Error_class)) {
				Error *e = AS3_ANY_TO(Error *, _try2.error, &Error_class);
				(void)e;
			}
			else
				_try2_pass = true; /* no catch for this error: on to the next try, after finally */
			if (_try2_pass)
				as3_throw(_try2.error);
		}
		{
			As3Try _try3;
			bool _try3_pass = false;
			as3_try_enter(&_try3);
			if (setjmp(_try3.jb) == 0) {
				dyn_callv_site(&_dx1, &NewgroundsAPIAd_class, any_obj(self->_ad), "unloadAndStop", 1, (Any[]){any_bool(true)});
				as3_try_leave();
			}
			else if (as3_is(any_to_inst(_try3.error), &Error_class)) {
				Error *e = AS3_ANY_TO(Error *, _try3.error, &Error_class);
				(void)e;
				Loader_unload((Loader *)self->_ad);
			}
			else
				_try3_pass = true; /* no catch for this error: on to the next try, after finally */
			if (_try3_pass)
				as3_throw(_try3.error);
		}
		if (DisplayObject_get_parent((DisplayObject *)self->_ad) != NULL) {
			DisplayObjectContainer_removeChild((DisplayObjectContainer *)(DisplayObject_get_parent((DisplayObject *)self->_ad)), (DisplayObject *)self->_ad);
		}
	}
	AS3_STORE_FIELD(Loader *, self, self->_ad, NULL);
}

void NewgroundsAPIAd_adURLHandler(NewgroundsAPIAd *self, Event *param1)
{
	URLLoader *_loc2_ = NULL;
	const char *_t1;
	AS3_SELF(self);
	_loc2_ = ((URLLoader *)any_cast(AS3_NN(Event *, param1)->target, &URLLoader_class));
	if (any_to_bool(AS3_NN(URLLoader *, _loc2_)->data)) {
		NewgroundsAPIAd_loadAd((NewgroundsAPIAd *)self, any_String(AS3_NN(URLLoader *, _loc2_)->data));
	} else {
		V_EventDispatcher_dispatchEvent(self, (Event *)(_t1 = NewgroundsAPIEvent_AD_ATTACHED, NewgroundsAPIEvent_new(_t1, false, any_obj(NewgroundsAPIError_new(any_str("FLASH_ADS_NOT_APPROVED"), "Unable to render ad")))));
	}
}

bool NewgroundsAPIAd_get_hasAdElapsed(NewgroundsAPIAd *self)
{
	Date *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = Date_new(ANY_UNDEF, ANY_UNDEF, 1, 0, 0, 0, 0);
	if (Date_getTime((Date *)_loc1_) >= NewgroundsAPIAd__adResetTime) {
		NewgroundsAPIAd__adResetTime = (Date_getTime((Date *)_loc1_) + (((Number)1000 * 60) * 5));
		return true;
	}
	return false;
	return false;
}

bool NewgroundsAPIAd_inited;
void NewgroundsAPIAd_static_init(void)
{
	if (NewgroundsAPIAd_inited)
		return;
	NewgroundsAPIAd_inited = true;
	Sprite_static_init();
}
