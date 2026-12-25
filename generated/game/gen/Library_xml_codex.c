/* com/titch/LevelUp/data/Library_xml_codex.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class Library_xml_codex_class = {
	"Library_xml_codex", &ByteArrayAsset_class, (void *(*)(void))Library_xml_codex_new,
	.qualified = "com.titch.LevelUp.data::Library_xml_codex",
};

Library_xml_codex *Library_xml_codex_new(void)
{
	Library_xml_codex *self = as3_alloc_obj(sizeof *self);
	self->klass = &Library_xml_codex_class;
	Library_xml_codex_ctor(self);
	return self;
}

void Library_xml_codex_ctor(Library_xml_codex *self)
{
	SUPER(ByteArrayAsset_ctor((ByteArrayAsset *)self));
	As3Bytes_loadEmbedded((As3Bytes *)self, "_assets/200_com.titch.LevelUp.data.Library_xml_codex.bin");
}

void Library_xml_codex_static_init(void)
{
}
