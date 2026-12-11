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
	.DisplayObject_hitTestPoint = (void *)DisplayObjectContainer_hitTestPoint,
	.DisplayObject_renderTree = (void *)MovieClip_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
const As3Class Preloader_class = {
	"Preloader", &NewgroundsFlxFactory_class, (void *(*)(void))Preloader_new,
	.gvt = &Preloader_gvt,
};

Preloader *Preloader_new(void)
{
	if (!Preloader_inited)
		Preloader_static_init();
	Preloader *self = as3_alloc_obj(sizeof *self);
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
