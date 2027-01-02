/* com/titch/LevelUp/data/Library_snd_intro_birds.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Library_snd_intro_birds_gvt = {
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
static const As3GcRef Library_snd_intro_birds_gcRefs[] = {
	{(uint16_t)offsetof(Library_snd_intro_birds, _listeners), 1},
	{(uint16_t)offsetof(Library_snd_intro_birds, _dispatchTarget), 1},
	{(uint16_t)offsetof(Library_snd_intro_birds, _pcm), 0},
	{(uint16_t)offsetof(Library_snd_intro_birds, url), 0},
	{(uint16_t)offsetof(Library_snd_intro_birds, id3), 0},
};
const As3Class Library_snd_intro_birds_class = {
	"Library_snd_intro_birds", &SoundAsset_class, (void *(*)(void))Library_snd_intro_birds_new,
	.gvt = &Library_snd_intro_birds_gvt,
	.gcRefs = Library_snd_intro_birds_gcRefs,
	.gcRefCount = 5,
	.qualified = "com.titch.LevelUp.data::Library_snd_intro_birds",
};

Library_snd_intro_birds *Library_snd_intro_birds_new(void)
{
	if (!Library_snd_intro_birds_inited)
		Library_snd_intro_birds_static_init();
	Library_snd_intro_birds *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Library_snd_intro_birds_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Library_snd_intro_birds_ctor(self);
	return self;
}

void Library_snd_intro_birds_ctor(Library_snd_intro_birds *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/97_com.titch.LevelUp.data.Library_snd_intro_birds_com.titch.LevelUp.data.Library_snd_intro_birds.mp3");
}

bool Library_snd_intro_birds_inited;
void Library_snd_intro_birds_static_init(void)
{
	if (Library_snd_intro_birds_inited)
		return;
	Library_snd_intro_birds_inited = true;
	SoundAsset_static_init();
}
