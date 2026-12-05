/* data/Library_snd_shoot_spike.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Library_snd_shoot_spike_gvt = {
	.EventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
const As3Class Library_snd_shoot_spike_class = {
	"Library_snd_shoot_spike", &SoundAsset_class, (void *(*)(void))Library_snd_shoot_spike_new,
	.gvt = &Library_snd_shoot_spike_gvt,
};

Library_snd_shoot_spike *Library_snd_shoot_spike_new(void)
{
	if (!Library_snd_shoot_spike_inited)
		Library_snd_shoot_spike_static_init();
	Library_snd_shoot_spike *self = as3_alloc_obj(sizeof *self);
	self->klass = &Library_snd_shoot_spike_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Library_snd_shoot_spike_ctor(self);
	return self;
}

void Library_snd_shoot_spike_ctor(Library_snd_shoot_spike *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/100_data.Library_snd_shoot_spike_data.Library_snd_shoot_spike.mp3");
}

bool Library_snd_shoot_spike_inited;
void Library_snd_shoot_spike_static_init(void)
{
	if (Library_snd_shoot_spike_inited)
		return;
	Library_snd_shoot_spike_inited = true;
	SoundAsset_static_init();
}
