/* Preloader.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Preloader_gvt = {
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
static const As3GcRef Preloader_gcRefs[] = {
	{(uint16_t)offsetof(Preloader, _dyn), 0},
	{(uint16_t)offsetof(Preloader, _listeners), 1},
	{(uint16_t)offsetof(Preloader, _dispatchTarget), 1},
	{(uint16_t)offsetof(Preloader, name), 0},
	{(uint16_t)offsetof(Preloader, _mask), 0},
	{(uint16_t)offsetof(Preloader, _maskOwner), 0},
	{(uint16_t)offsetof(Preloader, _parent), 0},
	{(uint16_t)offsetof(Preloader, loadedBy), 0},
	{(uint16_t)offsetof(Preloader, blendMode), 0},
	{(uint16_t)offsetof(Preloader, filters), 0},
	{(uint16_t)offsetof(Preloader, scrollRect), 0},
	{(uint16_t)offsetof(Preloader, opaqueBackground), 1},
	{(uint16_t)offsetof(Preloader, accessibilityProperties), 1},
	{(uint16_t)offsetof(Preloader, scale9Grid), 0},
	{(uint16_t)offsetof(Preloader, _clipBd), 0},
	{(uint16_t)offsetof(Preloader, _filterBd), 0},
	{(uint16_t)offsetof(Preloader, _cacheBd), 0},
	{(uint16_t)offsetof(Preloader, _ct), 0},
	{(uint16_t)offsetof(Preloader, focusRect), 1},
	{(uint16_t)offsetof(Preloader, contextMenu), 1},
	{(uint16_t)offsetof(Preloader, _children), 0},
	{(uint16_t)offsetof(Preloader, hitArea), 0},
	{(uint16_t)offsetof(Preloader, soundTransform), 1},
	{(uint16_t)offsetof(Preloader, _graphics), 0},
	{(uint16_t)offsetof(Preloader, _swfShow), 1},
	{(uint16_t)offsetof(Preloader, _swfDraw), 1},
	{(uint16_t)offsetof(Preloader, _labelNames), 0},
	{(uint16_t)offsetof(Preloader, _labelFrames), 0},
	{(uint16_t)offsetof(Preloader, _scripts), 1},
	{(uint16_t)offsetof(Preloader, currentScene), 1},
	{(uint16_t)offsetof(Preloader, scenes), 0},
	{(uint16_t)offsetof(Preloader, bits), 0},
	{(uint16_t)offsetof(Preloader, playButton), 0},
	{(uint16_t)offsetof(Preloader, bmp_button_up), 0},
	{(uint16_t)offsetof(Preloader, className), 0},
	{(uint16_t)offsetof(Preloader, background), 0},
	{(uint16_t)offsetof(Preloader, ImgBG), 0},
	{(uint16_t)offsetof(Preloader, myURL), 0},
	{(uint16_t)offsetof(Preloader, ImgPlayDown), 0},
	{(uint16_t)offsetof(Preloader, ng_encryption), 0},
	{(uint16_t)offsetof(Preloader, bmpBar), 0},
	{(uint16_t)offsetof(Preloader, advert), 0},
	{(uint16_t)offsetof(Preloader, version), 0},
	{(uint16_t)offsetof(Preloader, ng_id), 0},
	{(uint16_t)offsetof(Preloader, ImgBit), 0},
	{(uint16_t)offsetof(Preloader, bmp_button_down), 0},
	{(uint16_t)offsetof(Preloader, Buffer), 0},
	{(uint16_t)offsetof(Preloader, ImgBar), 0},
	{(uint16_t)offsetof(Preloader, ImgPlayUp), 0},
	{(uint16_t)offsetof(Preloader, ImgText), 0},
	{(uint16_t)offsetof(Preloader, bg), 0},
};
const As3Class Preloader_class = {
	"Preloader", &NewgroundsFlxFactory_class, (void *(*)(void))Preloader_new,
	.gvt = &Preloader_gvt,
	.gcRefs = Preloader_gcRefs,
	.gcRefCount = 51,
};

Preloader *Preloader_new(void)
{
	if (!Preloader_inited)
		Preloader_static_init();
	Preloader *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Preloader_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	self->addWait = 120;
	self->animateButton = 200;
	Preloader_ctor(self);
	return self;
}

void Preloader_ctor(Preloader *self)
{
	AS3_STORE_FIELD(const void *, self, self->bg, &Preloader_bg_class);
	AS3_STORE_FIELD(const char *, self, self->className, "LevelUp");
	AS3_STORE_FIELD(const char *, self, self->ng_id, "9846");
	AS3_STORE_FIELD(const char *, self, self->ng_encryption, "");
	self->advert_x = 170;
	self->advert_y = 30;
	AS3_STORE_FIELD(const void *, self, self->background, self->bg);
	self->enableAds = false;
	AS3_STORE_FIELD(const char *, self, self->version, "");
	SUPER(NewgroundsFlxFactory_ctor((NewgroundsFlxFactory *)self));
}

bool Preloader_inited;
void Preloader_static_init(void)
{
	if (Preloader_inited)
		return;
	Preloader_inited = true;
	NewgroundsFlxFactory_static_init();
}
