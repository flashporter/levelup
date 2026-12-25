/* com/titch/LevelUp/data/Library_xml_npcs.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class Library_xml_npcs_class = {
	"Library_xml_npcs", &ByteArrayAsset_class, (void *(*)(void))Library_xml_npcs_new,
	.qualified = "com.titch.LevelUp.data::Library_xml_npcs",
};

Library_xml_npcs *Library_xml_npcs_new(void)
{
	Library_xml_npcs *self = as3_alloc_obj(sizeof *self);
	self->klass = &Library_xml_npcs_class;
	Library_xml_npcs_ctor(self);
	return self;
}

void Library_xml_npcs_ctor(Library_xml_npcs *self)
{
	SUPER(ByteArrayAsset_ctor((ByteArrayAsset *)self));
	As3Bytes_loadEmbedded((As3Bytes *)self, "_assets/181_com.titch.LevelUp.data.Library_xml_npcs.bin");
}

void Library_xml_npcs_static_init(void)
{
}
