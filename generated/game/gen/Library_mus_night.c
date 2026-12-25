/* com/titch/LevelUp/data/Library_mus_night.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class Library_mus_night_class = {
	"Library_mus_night", &ByteArrayAsset_class, (void *(*)(void))Library_mus_night_new,
	.qualified = "com.titch.LevelUp.data::Library_mus_night",
};

Library_mus_night *Library_mus_night_new(void)
{
	Library_mus_night *self = as3_alloc_obj(sizeof *self);
	self->klass = &Library_mus_night_class;
	Library_mus_night_ctor(self);
	return self;
}

void Library_mus_night_ctor(Library_mus_night *self)
{
	SUPER(ByteArrayAsset_ctor((ByteArrayAsset *)self));
	As3Bytes_loadEmbedded((As3Bytes *)self, "_assets/146_com.titch.LevelUp.data.Library_mus_night.bin");
}

void Library_mus_night_static_init(void)
{
}
