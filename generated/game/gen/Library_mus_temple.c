/* data/Library_mus_temple.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Library_mus_temple_gvt = {
	.EventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_nativeHears = (void *)EventDispatcher_nativeHears,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef Library_mus_temple_gcRefs[] = {
	{(uint16_t)offsetof(Library_mus_temple, _listeners), 1},
	{(uint16_t)offsetof(Library_mus_temple, _dispatchTarget), 1},
	{(uint16_t)offsetof(Library_mus_temple, _pcm), 0},
	{(uint16_t)offsetof(Library_mus_temple, url), 0},
	{(uint16_t)offsetof(Library_mus_temple, id3), 1},
};
const As3Class Library_mus_temple_class = {
	"Library_mus_temple", &SoundAsset_class, (void *(*)(void))Library_mus_temple_new,
	.gvt = &Library_mus_temple_gvt,
	.gcRefs = Library_mus_temple_gcRefs,
	.gcRefCount = 5,
	.qualified = "data::Library_mus_temple",
};

Library_mus_temple *Library_mus_temple_new(void)
{
	if (!Library_mus_temple_inited)
		Library_mus_temple_static_init();
	Library_mus_temple *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Library_mus_temple_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Library_mus_temple_ctor(self);
	return self;
}

void Library_mus_temple_ctor(Library_mus_temple *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/110_data.Library_mus_temple_data.Library_mus_temple.mp3");
}

bool Library_mus_temple_inited;
void Library_mus_temple_static_init(void)
{
	if (Library_mus_temple_inited)
		return;
	Library_mus_temple_inited = true;
	SoundAsset_static_init();
}
