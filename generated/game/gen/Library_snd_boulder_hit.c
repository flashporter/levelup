/* com/titch/LevelUp/data/Library_snd_boulder_hit.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Library_snd_boulder_hit_gvt = {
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
static const As3GcRef Library_snd_boulder_hit_gcRefs[] = {
	{(uint16_t)offsetof(Library_snd_boulder_hit, _listeners), 1},
	{(uint16_t)offsetof(Library_snd_boulder_hit, _dispatchTarget), 1},
	{(uint16_t)offsetof(Library_snd_boulder_hit, _pcm), 0},
	{(uint16_t)offsetof(Library_snd_boulder_hit, url), 0},
	{(uint16_t)offsetof(Library_snd_boulder_hit, id3), 1},
};
const As3Class Library_snd_boulder_hit_class = {
	"Library_snd_boulder_hit", &SoundAsset_class, (void *(*)(void))Library_snd_boulder_hit_new,
	.gvt = &Library_snd_boulder_hit_gvt,
	.gcRefs = Library_snd_boulder_hit_gcRefs,
	.gcRefCount = 5,
	.qualified = "com.titch.LevelUp.data::Library_snd_boulder_hit",
};

Library_snd_boulder_hit *Library_snd_boulder_hit_new(void)
{
	if (!Library_snd_boulder_hit_inited)
		Library_snd_boulder_hit_static_init();
	Library_snd_boulder_hit *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Library_snd_boulder_hit_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Library_snd_boulder_hit_ctor(self);
	return self;
}

void Library_snd_boulder_hit_ctor(Library_snd_boulder_hit *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/84_com.titch.LevelUp.data.Library_snd_boulder_hit_com.titch.LevelUp.data.Library_snd_boulder_hit.mp3");
}

bool Library_snd_boulder_hit_inited;
void Library_snd_boulder_hit_static_init(void)
{
	if (Library_snd_boulder_hit_inited)
		return;
	Library_snd_boulder_hit_inited = true;
	SoundAsset_static_init();
}
