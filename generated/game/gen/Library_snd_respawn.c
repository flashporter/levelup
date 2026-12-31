/* com/titch/LevelUp/data/Library_snd_respawn.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Library_snd_respawn_gvt = {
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
static const As3GcRef Library_snd_respawn_gcRefs[] = {
	{(uint16_t)offsetof(Library_snd_respawn, _listeners), 1},
	{(uint16_t)offsetof(Library_snd_respawn, _dispatchTarget), 1},
	{(uint16_t)offsetof(Library_snd_respawn, _pcm), 0},
	{(uint16_t)offsetof(Library_snd_respawn, url), 0},
	{(uint16_t)offsetof(Library_snd_respawn, id3), 1},
};
const As3Class Library_snd_respawn_class = {
	"Library_snd_respawn", &SoundAsset_class, (void *(*)(void))Library_snd_respawn_new,
	.gvt = &Library_snd_respawn_gvt,
	.gcRefs = Library_snd_respawn_gcRefs,
	.gcRefCount = 5,
	.qualified = "com.titch.LevelUp.data::Library_snd_respawn",
};

Library_snd_respawn *Library_snd_respawn_new(void)
{
	if (!Library_snd_respawn_inited)
		Library_snd_respawn_static_init();
	Library_snd_respawn *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Library_snd_respawn_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Library_snd_respawn_ctor(self);
	return self;
}

void Library_snd_respawn_ctor(Library_snd_respawn *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/65_com.titch.LevelUp.data.Library_snd_respawn_com.titch.LevelUp.data.Library_snd_respawn.mp3");
}

bool Library_snd_respawn_inited;
void Library_snd_respawn_static_init(void)
{
	if (Library_snd_respawn_inited)
		return;
	Library_snd_respawn_inited = true;
	SoundAsset_static_init();
}
