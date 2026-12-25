/* com/titch/LevelUp/data/Library_xml_data.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class Library_xml_data_class = {
	"Library_xml_data", &ByteArrayAsset_class, (void *(*)(void))Library_xml_data_new,
	.qualified = "com.titch.LevelUp.data::Library_xml_data",
};

Library_xml_data *Library_xml_data_new(void)
{
	Library_xml_data *self = as3_alloc_obj(sizeof *self);
	self->klass = &Library_xml_data_class;
	Library_xml_data_ctor(self);
	return self;
}

void Library_xml_data_ctor(Library_xml_data *self)
{
	SUPER(ByteArrayAsset_ctor((ByteArrayAsset *)self));
	As3Bytes_loadEmbedded((As3Bytes *)self, "_assets/204_com.titch.LevelUp.data.Library_xml_data.bin");
}

void Library_xml_data_static_init(void)
{
}
