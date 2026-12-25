/* com/titch/LevelUp/gui/menu/LevHUDMenu.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevHUDMenu_gvt = {
	.FlxCore_render = (void *)FlxLayer_render,
	.FlxCore_update = (void *)FlxLayer_update,
	.FlxCore_overlapsPoint = (void *)FlxCore_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxCore_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxCore_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxCore_hitCeiling,
	.FlxCore_hitWall = (void *)FlxCore_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
	.LevHUDMenu_open = (void *)LevHUDMenu_open,
};
static const As3GcRef LevHUDMenu_gcRefs[] = {
	{(uint16_t)offsetof(LevHUDMenu, scrollFactor), 0},
	{(uint16_t)offsetof(LevHUDMenu, _children), 0},
	{(uint16_t)offsetof(LevHUDMenu, m_name), 0},
};
const As3Class LevHUDMenu_class = {
	"LevHUDMenu", &FlxLayer_class, NULL,
	.gvt = &LevHUDMenu_gvt,
	.gcRefs = LevHUDMenu_gcRefs,
	.gcRefCount = 3,
	.qualified = "com.titch.LevelUp.gui.menu::LevHUDMenu",
};

LevHUDMenu *LevHUDMenu_new(const char *param1)
{
	LevHUDMenu *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevHUDMenu_class;
	self->_flickerTimer = NAN;
	self->x = NAN;
	self->y = NAN;
	LevHUDMenu_ctor(self, param1);
	return self;
}

void LevHUDMenu_ctor(LevHUDMenu *self, const char *param1)
{
	SUPER(FlxLayer_ctor((FlxLayer *)self));
	AS3_STORE_FIELD(const char *, self, self->m_name, param1);
}

void LevHUDMenu_close(LevHUDMenu *self)
{
	AS3_SELF(self);
	FlxG_play((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_menu_close_)), 1);
	self->visible = false;
}

void LevHUDMenu_open(LevHUDMenu *self)
{
	AS3_SELF(self);
	FlxG_play((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_menu_confirm_)), 1);
	self->visible = true;
}

const char *LevHUDMenu_get_name(LevHUDMenu *self)
{
	AS3_SELF(self);
	return self->m_name;
	return NULL;
}

void LevHUDMenu_static_init(void)
{
}
