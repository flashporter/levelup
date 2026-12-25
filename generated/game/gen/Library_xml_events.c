/* com/titch/LevelUp/data/Library_xml_events.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class Library_xml_events_class = {
	"Library_xml_events", &ByteArrayAsset_class, (void *(*)(void))Library_xml_events_new,
	.qualified = "com.titch.LevelUp.data::Library_xml_events",
};

Library_xml_events *Library_xml_events_new(void)
{
	Library_xml_events *self = as3_alloc_obj(sizeof *self);
	self->klass = &Library_xml_events_class;
	Library_xml_events_ctor(self);
	return self;
}

void Library_xml_events_ctor(Library_xml_events *self)
{
	SUPER(ByteArrayAsset_ctor((ByteArrayAsset *)self));
	As3Bytes_loadEmbedded((As3Bytes *)self, "_assets/201_com.titch.LevelUp.data.Library_xml_events.bin");
}

void Library_xml_events_static_init(void)
{
}
