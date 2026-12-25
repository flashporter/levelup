/* com/titch/GatherUpDemo/gui/GathHUDText.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT GathHUDText_gvt = {
	.FlxCore_render = (void *)FlxText_render,
	.FlxCore_update = (void *)FlxText_update,
	.FlxCore_overlapsPoint = (void *)FlxCore_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxCore_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxCore_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxCore_hitCeiling,
	.FlxCore_hitWall = (void *)FlxCore_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
	.FlxText_setText = (void *)GathHUDText_setText,
};
static const As3GcRef GathHUDText_gcRefs[] = {
	{(uint16_t)offsetof(GathHUDText, scrollFactor), 0},
	{(uint16_t)offsetof(GathHUDText, _tf), 0},
	{(uint16_t)offsetof(GathHUDText, _mtx), 0},
	{(uint16_t)offsetof(GathHUDText, m_shadow_effect), 0},
};
const As3Class GathHUDText_class = {
	"GathHUDText", &FlxText_class, NULL,
	.gvt = &GathHUDText_gvt,
	.gcRefs = GathHUDText_gcRefs,
	.gcRefCount = 4,
	.qualified = "com.titch.GatherUpDemo.gui::GathHUDText",
};

GathHUDText *GathHUDText_new(Number param1, Number param2, uint32_t param3, uint32_t param4, const char *param5, uint32_t param6, const char *param7, uint32_t param8, const char *param9, Number param10, bool param11)
{
	GathHUDText *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GathHUDText_class;
	self->_flickerTimer = NAN;
	self->x = NAN;
	self->y = NAN;
	self->_ox = NAN;
	self->_oy = NAN;
	self->_dirty = true;
	self->angle = NAN;
	self->_oa = NAN;
	self->m_shadow = false;
	GathHUDText_ctor(self, param1, param2, param3, param4, param5, param6, param7, param8, param9, param10, param11);
	return self;
}

void GathHUDText_ctor(GathHUDText *self, Number param1, Number param2, uint32_t param3, uint32_t param4, const char *param5, uint32_t param6, const char *param7, uint32_t param8, const char *param9, Number param10, bool param11)
{
	GathHUDText *_t1;
	SUPER(FlxText_ctor((FlxText *)self, param1, param2, param3, param4, param5, param6, param7, param8, param9, param10));
	self->scrollFactor->x = 0;
	self->scrollFactor->y = 0;
	self->m_shadow = param11;
	if (param11) {
		_t1 = self, AS3_STORE_FIELD(FlxText *, AS3_NN(GathHUDText *, _t1), AS3_NN(GathHUDText *, _t1)->m_shadow_effect, (FlxText *)GathHUDText_new((param1 + 1), (param2 + 1), param3, param4, param5, 0, param7, param8, param9, param10, false));
	}
}

FlxText *GathHUDText_get_shadow(GathHUDText *self)
{
	AS3_SELF(self);
	return self->m_shadow_effect;
	return NULL;
}

void GathHUDText_setText(GathHUDText *self, const char *param1, bool param2)
{
	AS3_SELF(self);
	if (self->m_shadow) {
		V_FlxText_setText(self->m_shadow_effect, param1, false);
	}
	SUPER(FlxText_setText((FlxText *)self, param1, param2));
}

void GathHUDText_static_init(void)
{
}
