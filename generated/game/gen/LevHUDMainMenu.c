/* com/titch/LevelUp/gui/menu/LevHUDMainMenu.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevHUDMainMenu_gvt = {
	.FlxCore_render = (void *)FlxLayer_render,
	.FlxCore_update = (void *)LevHUDMainMenu_update,
	.FlxCore_overlapsPoint = (void *)FlxCore_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxCore_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxCore_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxCore_hitCeiling,
	.FlxCore_hitWall = (void *)FlxCore_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
	.LevHUDMenu_open = (void *)LevHUDMenu_open,
};
static const As3GcRef LevHUDMainMenu_gcRefs[] = {
	{(uint16_t)offsetof(LevHUDMainMenu, scrollFactor), 0},
	{(uint16_t)offsetof(LevHUDMainMenu, _children), 0},
	{(uint16_t)offsetof(LevHUDMainMenu, m_name), 0},
	{(uint16_t)offsetof(LevHUDMainMenu, m_more_icon), 0},
	{(uint16_t)offsetof(LevHUDMainMenu, m_bg), 0},
	{(uint16_t)offsetof(LevHUDMainMenu, m_choice_string), 0},
	{(uint16_t)offsetof(LevHUDMainMenu, m_sub_menus), 0},
	{(uint16_t)offsetof(LevHUDMainMenu, m_choice_pointer), 0},
};
const As3Class LevHUDMainMenu_class = {
	"LevHUDMainMenu", &LevHUDMenu_class, (void *(*)(void))LevHUDMainMenu_new,
	.gvt = &LevHUDMainMenu_gvt,
	.gcRefs = LevHUDMainMenu_gcRefs,
	.gcRefCount = 8,
	.qualified = "com.titch.LevelUp.gui.menu::LevHUDMainMenu",
};

LevHUDMainMenu *LevHUDMainMenu_new(void)
{
	LevHUDMainMenu *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevHUDMainMenu_class;
	self->_flickerTimer = NAN;
	self->x = NAN;
	self->y = NAN;
	self->m_pointer_pos = 0;
	self->X = 233;
	self->Y = 26;
	self->m_subNumber = (-1);
	self->WIDTH = 86;
	self->HEIGHT = 147;
	self->m_position = 0;
	LevHUDMainMenu_ctor(self);
	return self;
}

void LevHUDMainMenu_ctor(LevHUDMainMenu *self)
{
	Any _loc3_ = ANY_UNDEF;
	const char *_loc1_ = NULL;
	int32_t _loc2_ = 0;
	LevHUDMainMenu *_t1;
	LevHUDMainMenu *_t2;
	Any _t3;
	Any _t4;
	Any _t5;
	Any _t6;
	Any _t7;
	uint32_t _i8;
	As3List *_l8;
	LevHUDMainMenu *_t9;
	LevHUDMainMenu *_t10;
	LevHUDMainMenu *_t11;
	_loc3_ = ANY_UNDEF;
	SUPER(LevHUDMenu_ctor((LevHUDMenu *)self, NativeText_lang("LevHUDMainMenu.LevHUDMainMenu#1", "MAIN")));
	_t1 = self, AS3_STORE_FIELD(LevHUDSprite *, AS3_NN(LevHUDMainMenu *, _t1), AS3_NN(LevHUDMainMenu *, _t1)->m_more_icon, LevHUDSprite_new((*((Library_inited ? (void)0 : Library_static_init()), &Library_img_more_icon_)), (int32_t)(uint32_t)(((int64_t)self->X + 4)), AS3_INT((((Number)6 * 21) + 4)), false, false, 18, 18, 4294967295u));
	_t2 = self, AS3_STORE_FIELD(As3List *, AS3_NN(LevHUDMainMenu *, _t2), AS3_NN(LevHUDMainMenu *, _t2)->m_sub_menus, (_t3 = any_obj(LevHUDStats_new()), _t4 = any_obj(LevHUDCodex_new()), _t5 = any_obj(LevHUDMenu_new(NativeText_lang("LevHUDMainMenu.LevHUDMainMenu#2", "END DAY"))), _t6 = any_obj(LevHUDMenu_new(NativeText_lang("LevHUDMainMenu.LevHUDMainMenu#3", "LOAD"))), _t7 = any_obj(LevHUDMenu_new(NativeText_lang("LevHUDMainMenu.LevHUDMainMenu#4", "RESTART"))), LIST(_t3, _t4, _t5, _t6, _t7, any_obj(LevHUDMenu_new(NativeText_lang("LevHUDMainMenu.LevHUDMainMenu#5", "    MORE \nGAMES"))))));
	_loc1_ = "";
	self->m_length = (int32_t)(List_length(AS3_NN(As3List *, self->m_sub_menus)));
	_loc2_ = self->m_length;
	for (_l8 = list_values(self->m_sub_menus), _i8 = 0; _l8 != NULL && _i8 < _l8->length; _i8++) {
		if (!list_has_item(_l8, _i8))
			continue;
		_loc3_ = List_get(_l8, _i8);
		_loc1_ = AS3_CAT(_loc1_, AS3_CAT(LevHUDMenu_get_name(((LevHUDMenu *)any_cast(_loc3_, &LevHUDMenu_class))), "\n"));
		FlxLayer_add((FlxLayer *)self, AS3_ANY_TO(FlxCore *, _loc3_, &FlxCore_class));
	}
	_t9 = self, AS3_STORE_FIELD(LevHUDSprite *, AS3_NN(LevHUDMainMenu *, _t9), AS3_NN(LevHUDMainMenu *, _t9)->m_bg, LevHUDSprite_new(NULL, self->X, self->Y, false, false, AS3_UINT(self->WIDTH), AS3_UINT(self->HEIGHT), 2281714551u));
	_t10 = self, AS3_STORE_FIELD(LevHUDText *, AS3_NN(LevHUDMainMenu *, _t10), AS3_NN(LevHUDMainMenu *, _t10)->m_choice_string, LevHUDText_new((Number)(((int64_t)self->X + 1)), (Number)(((int64_t)self->Y + 1)), (uint32_t)(((int64_t)self->WIDTH - 1)), (uint32_t)(((int64_t)self->HEIGHT - 1)), _loc1_, 16777215, NULL, 16, "left", 0, true));
	_t11 = self, AS3_STORE_FIELD(LevHUDSprite *, AS3_NN(LevHUDMainMenu *, _t11), AS3_NN(LevHUDMainMenu *, _t11)->m_choice_pointer, LevHUDSprite_new((*((Library_inited ? (void)0 : Library_static_init()), &Library_img_hud_pointer_)), (int32_t)(uint32_t)(((int64_t)self->X - 10)), (int32_t)(uint32_t)(((int64_t)self->Y + 4)), true, false, 0, 0, 0));
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_bg);
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_more_icon);
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_choice_string);
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_choice_pointer);
	self->visible = false;
}

void LevHUDMainMenu_focus(LevHUDMainMenu *self)
{
	AS3_SELF(self);
	FlxCore_flicker((FlxCore *)self->m_choice_pointer, (-1));
}

void LevHUDMainMenu_update(LevHUDMainMenu *self)
{
	AS3_SELF(self);
	SUPER(FlxLayer_update((FlxLayer *)self));
	if (!self->visible) {
		return;
	}
	if (self->m_subNumber >= 0) {
		if (FlxG_justPressed(FlxG_B)) {
			LevHUDMainMenu_closeSubMenu((LevHUDMainMenu *)self, self->m_position);
		}
		return;
	}
	if (FlxG_justPressed(FlxG_DOWN)) {
		FlxG_play((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_menu_select_)), 1);
		++self->m_position;
	}
	if (FlxG_justPressed(FlxG_UP)) {
		FlxG_play((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_menu_select_)), 1);
		--self->m_position;
	}
	if (self->m_position >= self->m_length) {
		self->m_position = 0;
		AS3_NN(LevHUDSprite *, self->m_choice_pointer)->y = (Number)(((int64_t)self->Y + 4));
	}
	if (self->m_position < 0) {
		self->m_position = (int32_t)(uint32_t)(((int64_t)self->m_length - 1));
		AS3_NN(LevHUDSprite *, self->m_choice_pointer)->y = ((((Number)(((int64_t)self->m_length - 1)) * 20) + self->Y) + 4);
	}
	if (self->m_pointer_pos != self->m_position) {
		if (AS3_NN(LevHUDSprite *, self->m_choice_pointer)->y < (((int64_t)self->Y + 4) + ((Number)self->m_position * 20))) {
			AS3_NN(LevHUDSprite *, self->m_choice_pointer)->y += 5;
		} else if (AS3_NN(LevHUDSprite *, self->m_choice_pointer)->y > (((int64_t)self->Y + 4) + ((Number)self->m_position * 20))) {
			AS3_NN(LevHUDSprite *, self->m_choice_pointer)->y -= 5;
		} else {
			self->m_pointer_pos = self->m_position;
		}
	}
	if (FlxG_justPressed(FlxG_A)) {
		LevHUDMainMenu_openSubMenu((LevHUDMainMenu *)self, self->m_position);
	}
}

void LevHUDMainMenu_openSubMenu(LevHUDMainMenu *self, int32_t param1)
{
	AS3_SELF(self);
	if (param1 == 2) {
		if (AS3_NN(LevGameState *, ((LevGameState *)as3_cast((void *)FlxG_state, &LevGameState_class)))->allow_save) {
			LevHUDMenu_close((LevHUDMenu *)self);
			LevEventManager_loadScript((LevEventManager *)(LevGameState_get_event_queue(((LevGameState *)as3_cast((void *)FlxG_state, &LevGameState_class)))), "sleep", 0);
		} else {
			LevHUDMainMenu_closeSubMenu((LevHUDMainMenu *)self, 2);
			FlxG_play((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_menu_fail_)), 1);
		}
	} else if (param1 == 3) {
		LevHUDMenu_close((LevHUDMenu *)self);
		LevGameState_loadGame((LevGameState *)((LevGameState *)as3_cast((void *)FlxG_state, &LevGameState_class)));
		(LevGameState_inited ? (void)0 : LevGameState_static_init()), LevGameState_startTime();
		LevPlayer_enableControl((LevPlayer *)(LevGameState_get_player(((LevGameState *)as3_cast((void *)FlxG_state, &LevGameState_class)))));
	} else if (param1 == 4) {
		LevHUDMenu_close((LevHUDMenu *)self);
		(LevGameState_inited ? (void)0 : LevGameState_static_init()), LevGameState_stopMusic();
		FlxG_switchState(&LevGameState_class);
	} else if (param1 == 5) {
		FlxG_openURL("http://www.newgrounds.com");
		LevHUDMainMenu_closeSubMenu((LevHUDMainMenu *)self, 5);
	} else {
		self->m_subNumber = param1;
		LevHUDMainMenu_unfocus((LevHUDMainMenu *)self);
		V_LevHUDMenu_open(((LevHUDMenu *)any_cast(List_get(self->m_sub_menus, param1), &LevHUDMenu_class)));
	}
}

bool LevHUDMainMenu_get_inSubMenu(LevHUDMainMenu *self)
{
	AS3_SELF(self);
	return (self->m_subNumber != (-1));
	return false;
}

void LevHUDMainMenu_unfocus(LevHUDMainMenu *self)
{
	AS3_SELF(self);
	FlxCore_flicker((FlxCore *)self->m_choice_pointer, 0);
}

void LevHUDMainMenu_closeSubMenu(LevHUDMainMenu *self, int32_t param1)
{
	AS3_SELF(self);
	LevHUDMainMenu_focus((LevHUDMainMenu *)self);
	LevHUDMenu_close((LevHUDMenu *)((LevHUDMenu *)any_cast(List_get(self->m_sub_menus, param1), &LevHUDMenu_class)));
	self->m_subNumber = (-1);
}

void LevHUDMainMenu_static_init(void)
{
}
