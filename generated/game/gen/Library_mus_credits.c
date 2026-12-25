/* com/titch/LevelUp/data/Library_mus_credits.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class Library_mus_credits_class = {
	"Library_mus_credits", &ByteArrayAsset_class, (void *(*)(void))Library_mus_credits_new,
	.qualified = "com.titch.LevelUp.data::Library_mus_credits",
};

Library_mus_credits *Library_mus_credits_new(void)
{
	Library_mus_credits *self = as3_alloc_obj(sizeof *self);
	self->klass = &Library_mus_credits_class;
	Library_mus_credits_ctor(self);
	return self;
}

void Library_mus_credits_ctor(Library_mus_credits *self)
{
	SUPER(ByteArrayAsset_ctor((ByteArrayAsset *)self));
	As3Bytes_loadEmbedded((As3Bytes *)self, "_assets/159_com.titch.LevelUp.data.Library_mus_credits.bin");
}

void Library_mus_credits_static_init(void)
{
}
