/* data/Library_snd_talk_blip.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT data_Library_snd_talk_blip_gvt = {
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
static const As3GcRef data_Library_snd_talk_blip_gcRefs[] = {
	{(uint16_t)offsetof(data_Library_snd_talk_blip, _listeners), 1},
	{(uint16_t)offsetof(data_Library_snd_talk_blip, _dispatchTarget), 1},
	{(uint16_t)offsetof(data_Library_snd_talk_blip, _pcm), 0},
	{(uint16_t)offsetof(data_Library_snd_talk_blip, url), 0},
	{(uint16_t)offsetof(data_Library_snd_talk_blip, id3), 1},
};
const As3Class data_Library_snd_talk_blip_class = {
	"Library_snd_talk_blip", &SoundAsset_class, (void *(*)(void))data_Library_snd_talk_blip_new,
	.gvt = &data_Library_snd_talk_blip_gvt,
	.gcRefs = data_Library_snd_talk_blip_gcRefs,
	.gcRefCount = 5,
	.qualified = "data::Library_snd_talk_blip",
};

data_Library_snd_talk_blip *data_Library_snd_talk_blip_new(void)
{
	if (!data_Library_snd_talk_blip_inited)
		data_Library_snd_talk_blip_static_init();
	data_Library_snd_talk_blip *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &data_Library_snd_talk_blip_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	data_Library_snd_talk_blip_ctor(self);
	return self;
}

void data_Library_snd_talk_blip_ctor(data_Library_snd_talk_blip *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/109_data.Library_snd_talk_blip_data.Library_snd_talk_blip.mp3");
}

bool data_Library_snd_talk_blip_inited;
void data_Library_snd_talk_blip_static_init(void)
{
	if (data_Library_snd_talk_blip_inited)
		return;
	data_Library_snd_talk_blip_inited = true;
	SoundAsset_static_init();
}
