/* com/titch/LevelUp/data/NGLogo_sound.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT NGLogo_sound_gvt = {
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
static const As3GcRef NGLogo_sound_gcRefs[] = {
	{(uint16_t)offsetof(NGLogo_sound, _listeners), 1},
	{(uint16_t)offsetof(NGLogo_sound, _dispatchTarget), 1},
	{(uint16_t)offsetof(NGLogo_sound, _pcm), 0},
	{(uint16_t)offsetof(NGLogo_sound, url), 0},
	{(uint16_t)offsetof(NGLogo_sound, id3), 0},
};
const As3Class NGLogo_sound_class = {
	"NGLogo_sound", &SoundAsset_class, (void *(*)(void))NGLogo_sound_new,
	.gvt = &NGLogo_sound_gvt,
	.gcRefs = NGLogo_sound_gcRefs,
	.gcRefCount = 5,
	.qualified = "com.titch.LevelUp.data::NGLogo_sound",
};

NGLogo_sound *NGLogo_sound_new(void)
{
	if (!NGLogo_sound_inited)
		NGLogo_sound_static_init();
	NGLogo_sound *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &NGLogo_sound_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	NGLogo_sound_ctor(self);
	return self;
}

void NGLogo_sound_ctor(NGLogo_sound *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/57_com.titch.LevelUp.data.NGLogo_sound_com.titch.LevelUp.data.NGLogo_sound.mp3");
}

bool NGLogo_sound_inited;
void NGLogo_sound_static_init(void)
{
	if (NGLogo_sound_inited)
		return;
	NGLogo_sound_inited = true;
	SoundAsset_static_init();
}
