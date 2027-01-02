/* com/titch/LevelUp/data/Library_snd_boss_hurt.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Library_snd_boss_hurt_gvt = {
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
static const As3GcRef Library_snd_boss_hurt_gcRefs[] = {
	{(uint16_t)offsetof(Library_snd_boss_hurt, _listeners), 1},
	{(uint16_t)offsetof(Library_snd_boss_hurt, _dispatchTarget), 1},
	{(uint16_t)offsetof(Library_snd_boss_hurt, _pcm), 0},
	{(uint16_t)offsetof(Library_snd_boss_hurt, url), 0},
	{(uint16_t)offsetof(Library_snd_boss_hurt, id3), 0},
};
const As3Class Library_snd_boss_hurt_class = {
	"Library_snd_boss_hurt", &SoundAsset_class, (void *(*)(void))Library_snd_boss_hurt_new,
	.gvt = &Library_snd_boss_hurt_gvt,
	.gcRefs = Library_snd_boss_hurt_gcRefs,
	.gcRefCount = 5,
	.qualified = "com.titch.LevelUp.data::Library_snd_boss_hurt",
};

Library_snd_boss_hurt *Library_snd_boss_hurt_new(void)
{
	if (!Library_snd_boss_hurt_inited)
		Library_snd_boss_hurt_static_init();
	Library_snd_boss_hurt *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Library_snd_boss_hurt_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Library_snd_boss_hurt_ctor(self);
	return self;
}

void Library_snd_boss_hurt_ctor(Library_snd_boss_hurt *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/87_com.titch.LevelUp.data.Library_snd_boss_hurt_com.titch.LevelUp.data.Library_snd_boss_hurt.mp3");
}

bool Library_snd_boss_hurt_inited;
void Library_snd_boss_hurt_static_init(void)
{
	if (Library_snd_boss_hurt_inited)
		return;
	Library_snd_boss_hurt_inited = true;
	SoundAsset_static_init();
}
