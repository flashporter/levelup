/* data/Library_map_2.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class Library_map_2_class = {
	"Library_map_2", &ByteArrayAsset_class, (void *(*)(void))Library_map_2_new,
	.qualified = "data::Library_map_2",
};

Library_map_2 *Library_map_2_new(void)
{
	Library_map_2 *self = as3_alloc_obj(sizeof *self);
	self->klass = &Library_map_2_class;
	Library_map_2_ctor(self);
	return self;
}

void Library_map_2_ctor(Library_map_2 *self)
{
	SUPER(ByteArrayAsset_ctor((ByteArrayAsset *)self));
	As3Bytes_loadEmbedded((As3Bytes *)self, "_assets/174_data.Library_map_2.bin");
}

void Library_map_2_static_init(void)
{
}
