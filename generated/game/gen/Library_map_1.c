/* data/Library_map_1.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class Library_map_1_class = {
	"Library_map_1", &ByteArrayAsset_class, (void *(*)(void))Library_map_1_new,
	.qualified = "data::Library_map_1",
};

Library_map_1 *Library_map_1_new(void)
{
	Library_map_1 *self = as3_alloc_obj(sizeof *self);
	self->klass = &Library_map_1_class;
	Library_map_1_ctor(self);
	return self;
}

void Library_map_1_ctor(Library_map_1 *self)
{
	SUPER(ByteArrayAsset_ctor((ByteArrayAsset *)self));
	As3Bytes_loadEmbedded((As3Bytes *)self, "_assets/175_data.Library_map_1.bin");
}

void Library_map_1_static_init(void)
{
}
