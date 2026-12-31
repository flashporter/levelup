/* data/Library_snd_amb_thunder_2.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Library_snd_amb_thunder_2_gvt = {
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
static const As3GcRef Library_snd_amb_thunder_2_gcRefs[] = {
	{(uint16_t)offsetof(Library_snd_amb_thunder_2, _listeners), 1},
	{(uint16_t)offsetof(Library_snd_amb_thunder_2, _dispatchTarget), 1},
	{(uint16_t)offsetof(Library_snd_amb_thunder_2, _pcm), 0},
	{(uint16_t)offsetof(Library_snd_amb_thunder_2, url), 0},
	{(uint16_t)offsetof(Library_snd_amb_thunder_2, id3), 1},
};
const As3Class Library_snd_amb_thunder_2_class = {
	"Library_snd_amb_thunder_2", &SoundAsset_class, (void *(*)(void))Library_snd_amb_thunder_2_new,
	.gvt = &Library_snd_amb_thunder_2_gvt,
	.gcRefs = Library_snd_amb_thunder_2_gcRefs,
	.gcRefCount = 5,
	.qualified = "data::Library_snd_amb_thunder_2",
};

Library_snd_amb_thunder_2 *Library_snd_amb_thunder_2_new(void)
{
	if (!Library_snd_amb_thunder_2_inited)
		Library_snd_amb_thunder_2_static_init();
	Library_snd_amb_thunder_2 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Library_snd_amb_thunder_2_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Library_snd_amb_thunder_2_ctor(self);
	return self;
}

void Library_snd_amb_thunder_2_ctor(Library_snd_amb_thunder_2 *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/108_data.Library_snd_amb_thunder_2_data.Library_snd_amb_thunder_2.mp3");
}

bool Library_snd_amb_thunder_2_inited;
void Library_snd_amb_thunder_2_static_init(void)
{
	if (Library_snd_amb_thunder_2_inited)
		return;
	Library_snd_amb_thunder_2_inited = true;
	SoundAsset_static_init();
}
