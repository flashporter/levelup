/* data/Library_snd_level_up.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Library_snd_level_up_gvt = {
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
const As3Class Library_snd_level_up_class = {
	"Library_snd_level_up", &SoundAsset_class, (void *(*)(void))Library_snd_level_up_new,
	.gvt = &Library_snd_level_up_gvt,
};

Library_snd_level_up *Library_snd_level_up_new(void)
{
	if (!Library_snd_level_up_inited)
		Library_snd_level_up_static_init();
	Library_snd_level_up *self = as3_alloc_obj(sizeof *self);
	self->klass = &Library_snd_level_up_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Library_snd_level_up_ctor(self);
	return self;
}

void Library_snd_level_up_ctor(Library_snd_level_up *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/111_data.Library_snd_level_up_data.Library_snd_level_up.mp3");
}

bool Library_snd_level_up_inited;
void Library_snd_level_up_static_init(void)
{
	if (Library_snd_level_up_inited)
		return;
	Library_snd_level_up_inited = true;
	SoundAsset_static_init();
}
