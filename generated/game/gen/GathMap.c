/* com/titch/GatherUpDemo/maps/GathMap.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef GathMap_gcRefs[] = {
	{(uint16_t)offsetof(GathMap, m_chipset), 0},
	{(uint16_t)offsetof(GathMap, m_music), 0},
	{(uint16_t)offsetof(GathMap, m_tilemap), 0},
	{(uint16_t)offsetof(GathMap, m_name), 0},
};
const As3Class GathMap_class = {
	"GathMap", NULL, NULL,
	.gcRefs = GathMap_gcRefs,
	.gcRefCount = 4,
	.qualified = "com.titch.GatherUpDemo.maps::GathMap",
};

GathMap *GathMap_new(const void *param1, const void *param2, const char *param3, const void *param4)
{
	GathMap *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GathMap_class;
	GathMap_ctor(self, param1, param2, param3, param4);
	return self;
}

void GathMap_ctor(GathMap *self, const void *param1, const void *param2, const char *param3, const void *param4)
{
	/* super() */ (void)0;
	AS3_STORE_FIELD(const void *, self, self->m_chipset, param1);
	AS3_STORE_FIELD(const void *, self, self->m_tilemap, param2);
	AS3_STORE_FIELD(const void *, self, self->m_music, param4);
	AS3_STORE_FIELD(const char *, self, self->m_name, param3);
}

const void *GathMap_get_music(GathMap *self)
{
	AS3_SELF(self);
	return self->m_music;
	return NULL;
}

const char *GathMap_get_name(GathMap *self)
{
	AS3_SELF(self);
	return self->m_name;
	return NULL;
}

const void *GathMap_get_tiles(GathMap *self)
{
	AS3_SELF(self);
	return self->m_tilemap;
	return NULL;
}

const void *GathMap_get_chipset(GathMap *self)
{
	AS3_SELF(self);
	return self->m_chipset;
	return NULL;
}

void GathMap_static_init(void)
{
}
