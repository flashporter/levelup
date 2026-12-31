/* data/Library_snd_player_hit_surface.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Library_snd_player_hit_surface_gvt = {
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
static const As3GcRef Library_snd_player_hit_surface_gcRefs[] = {
	{(uint16_t)offsetof(Library_snd_player_hit_surface, _listeners), 1},
	{(uint16_t)offsetof(Library_snd_player_hit_surface, _dispatchTarget), 1},
	{(uint16_t)offsetof(Library_snd_player_hit_surface, _pcm), 0},
	{(uint16_t)offsetof(Library_snd_player_hit_surface, url), 0},
	{(uint16_t)offsetof(Library_snd_player_hit_surface, id3), 1},
};
const As3Class Library_snd_player_hit_surface_class = {
	"Library_snd_player_hit_surface", &SoundAsset_class, (void *(*)(void))Library_snd_player_hit_surface_new,
	.gvt = &Library_snd_player_hit_surface_gvt,
	.gcRefs = Library_snd_player_hit_surface_gcRefs,
	.gcRefCount = 5,
	.qualified = "data::Library_snd_player_hit_surface",
};

Library_snd_player_hit_surface *Library_snd_player_hit_surface_new(void)
{
	if (!Library_snd_player_hit_surface_inited)
		Library_snd_player_hit_surface_static_init();
	Library_snd_player_hit_surface *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Library_snd_player_hit_surface_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Library_snd_player_hit_surface_ctor(self);
	return self;
}

void Library_snd_player_hit_surface_ctor(Library_snd_player_hit_surface *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/114_data.Library_snd_player_hit_surface_data.Library_snd_player_hit_surface.mp3");
}

bool Library_snd_player_hit_surface_inited;
void Library_snd_player_hit_surface_static_init(void)
{
	if (Library_snd_player_hit_surface_inited)
		return;
	Library_snd_player_hit_surface_inited = true;
	SoundAsset_static_init();
}
