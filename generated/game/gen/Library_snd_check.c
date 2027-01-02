/* com/titch/LevelUp/data/Library_snd_check.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Library_snd_check_gvt = {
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
static const As3GcRef Library_snd_check_gcRefs[] = {
	{(uint16_t)offsetof(Library_snd_check, _listeners), 1},
	{(uint16_t)offsetof(Library_snd_check, _dispatchTarget), 1},
	{(uint16_t)offsetof(Library_snd_check, _pcm), 0},
	{(uint16_t)offsetof(Library_snd_check, url), 0},
	{(uint16_t)offsetof(Library_snd_check, id3), 0},
};
const As3Class Library_snd_check_class = {
	"Library_snd_check", &SoundAsset_class, (void *(*)(void))Library_snd_check_new,
	.gvt = &Library_snd_check_gvt,
	.gcRefs = Library_snd_check_gcRefs,
	.gcRefCount = 5,
	.qualified = "com.titch.LevelUp.data::Library_snd_check",
};

Library_snd_check *Library_snd_check_new(void)
{
	if (!Library_snd_check_inited)
		Library_snd_check_static_init();
	Library_snd_check *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Library_snd_check_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Library_snd_check_ctor(self);
	return self;
}

void Library_snd_check_ctor(Library_snd_check *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/95_com.titch.LevelUp.data.Library_snd_check_com.titch.LevelUp.data.Library_snd_check.mp3");
}

bool Library_snd_check_inited;
void Library_snd_check_static_init(void)
{
	if (Library_snd_check_inited)
		return;
	Library_snd_check_inited = true;
	SoundAsset_static_init();
}
