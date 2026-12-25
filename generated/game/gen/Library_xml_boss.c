/* com/titch/LevelUp/data/Library_xml_boss.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class Library_xml_boss_class = {
	"Library_xml_boss", &ByteArrayAsset_class, (void *(*)(void))Library_xml_boss_new,
	.qualified = "com.titch.LevelUp.data::Library_xml_boss",
};

Library_xml_boss *Library_xml_boss_new(void)
{
	Library_xml_boss *self = as3_alloc_obj(sizeof *self);
	self->klass = &Library_xml_boss_class;
	Library_xml_boss_ctor(self);
	return self;
}

void Library_xml_boss_ctor(Library_xml_boss *self)
{
	SUPER(ByteArrayAsset_ctor((ByteArrayAsset *)self));
	As3Bytes_loadEmbedded((As3Bytes *)self, "_assets/180_com.titch.LevelUp.data.Library_xml_boss.bin");
}

void Library_xml_boss_static_init(void)
{
}
