/* com/titch/LevelUp/data/Library_mus_day_good.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class Library_mus_day_good_class = {
	"Library_mus_day_good", &ByteArrayAsset_class, (void *(*)(void))Library_mus_day_good_new,
	.qualified = "com.titch.LevelUp.data::Library_mus_day_good",
};

Library_mus_day_good *Library_mus_day_good_new(void)
{
	Library_mus_day_good *self = as3_alloc_obj(sizeof *self);
	self->klass = &Library_mus_day_good_class;
	Library_mus_day_good_ctor(self);
	return self;
}

void Library_mus_day_good_ctor(Library_mus_day_good *self)
{
	SUPER(ByteArrayAsset_ctor((ByteArrayAsset *)self));
	As3Bytes_loadEmbedded((As3Bytes *)self, "_assets/234_com.titch.LevelUp.data.Library_mus_day_good.bin");
}

void Library_mus_day_good_static_init(void)
{
}
