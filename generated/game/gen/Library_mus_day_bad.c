/* com/titch/LevelUp/data/Library_mus_day_bad.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class Library_mus_day_bad_class = {
	"Library_mus_day_bad", &ByteArrayAsset_class, (void *(*)(void))Library_mus_day_bad_new,
	.qualified = "com.titch.LevelUp.data::Library_mus_day_bad",
};

Library_mus_day_bad *Library_mus_day_bad_new(void)
{
	Library_mus_day_bad *self = as3_alloc_obj(sizeof *self);
	self->klass = &Library_mus_day_bad_class;
	Library_mus_day_bad_ctor(self);
	return self;
}

void Library_mus_day_bad_ctor(Library_mus_day_bad *self)
{
	SUPER(ByteArrayAsset_ctor((ByteArrayAsset *)self));
	As3Bytes_loadEmbedded((As3Bytes *)self, "_assets/191_com.titch.LevelUp.data.Library_mus_day_bad.bin");
}

void Library_mus_day_bad_static_init(void)
{
}
