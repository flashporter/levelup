/* data/Library_events_data.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class Library_events_data_class = {
	"Library_events_data", &ByteArrayAsset_class, (void *(*)(void))Library_events_data_new,
	.qualified = "data::Library_events_data",
};

Library_events_data *Library_events_data_new(void)
{
	Library_events_data *self = as3_alloc_obj(sizeof *self);
	self->klass = &Library_events_data_class;
	Library_events_data_ctor(self);
	return self;
}

void Library_events_data_ctor(Library_events_data *self)
{
	SUPER(ByteArrayAsset_ctor((ByteArrayAsset *)self));
	As3Bytes_loadEmbedded((As3Bytes *)self, "_assets/145_data.Library_events_data.bin");
}

void Library_events_data_static_init(void)
{
}
