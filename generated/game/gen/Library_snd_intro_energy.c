/* com/titch/LevelUp/data/Library_snd_intro_energy.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Library_snd_intro_energy_gvt = {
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
static const As3GcRef Library_snd_intro_energy_gcRefs[] = {
	{(uint16_t)offsetof(Library_snd_intro_energy, _listeners), 1},
	{(uint16_t)offsetof(Library_snd_intro_energy, _dispatchTarget), 1},
	{(uint16_t)offsetof(Library_snd_intro_energy, _pcm), 0},
	{(uint16_t)offsetof(Library_snd_intro_energy, url), 0},
	{(uint16_t)offsetof(Library_snd_intro_energy, id3), 1},
};
const As3Class Library_snd_intro_energy_class = {
	"Library_snd_intro_energy", &SoundAsset_class, (void *(*)(void))Library_snd_intro_energy_new,
	.gvt = &Library_snd_intro_energy_gvt,
	.gcRefs = Library_snd_intro_energy_gcRefs,
	.gcRefCount = 5,
	.qualified = "com.titch.LevelUp.data::Library_snd_intro_energy",
};

Library_snd_intro_energy *Library_snd_intro_energy_new(void)
{
	if (!Library_snd_intro_energy_inited)
		Library_snd_intro_energy_static_init();
	Library_snd_intro_energy *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Library_snd_intro_energy_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Library_snd_intro_energy_ctor(self);
	return self;
}

void Library_snd_intro_energy_ctor(Library_snd_intro_energy *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/64_com.titch.LevelUp.data.Library_snd_intro_energy_com.titch.LevelUp.data.Library_snd_intro_energy.mp3");
}

bool Library_snd_intro_energy_inited;
void Library_snd_intro_energy_static_init(void)
{
	if (Library_snd_intro_energy_inited)
		return;
	Library_snd_intro_energy_inited = true;
	SoundAsset_static_init();
}
