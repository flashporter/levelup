/* com/titch/LevelUp/data/Library_snd_pickup_dark.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Library_snd_pickup_dark_gvt = {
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
static const As3GcRef Library_snd_pickup_dark_gcRefs[] = {
	{(uint16_t)offsetof(Library_snd_pickup_dark, _listeners), 1},
	{(uint16_t)offsetof(Library_snd_pickup_dark, _dispatchTarget), 1},
	{(uint16_t)offsetof(Library_snd_pickup_dark, _pcm), 0},
	{(uint16_t)offsetof(Library_snd_pickup_dark, url), 0},
	{(uint16_t)offsetof(Library_snd_pickup_dark, id3), 0},
};
const As3Class Library_snd_pickup_dark_class = {
	"Library_snd_pickup_dark", &SoundAsset_class, (void *(*)(void))Library_snd_pickup_dark_new,
	.gvt = &Library_snd_pickup_dark_gvt,
	.gcRefs = Library_snd_pickup_dark_gcRefs,
	.gcRefCount = 5,
	.qualified = "com.titch.LevelUp.data::Library_snd_pickup_dark",
};

Library_snd_pickup_dark *Library_snd_pickup_dark_new(void)
{
	if (!Library_snd_pickup_dark_inited)
		Library_snd_pickup_dark_static_init();
	Library_snd_pickup_dark *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Library_snd_pickup_dark_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Library_snd_pickup_dark_ctor(self);
	return self;
}

void Library_snd_pickup_dark_ctor(Library_snd_pickup_dark *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/89_com.titch.LevelUp.data.Library_snd_pickup_dark_com.titch.LevelUp.data.Library_snd_pickup_dark.mp3");
}

bool Library_snd_pickup_dark_inited;
void Library_snd_pickup_dark_static_init(void)
{
	if (Library_snd_pickup_dark_inited)
		return;
	Library_snd_pickup_dark_inited = true;
	SoundAsset_static_init();
}
