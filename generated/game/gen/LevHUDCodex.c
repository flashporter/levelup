/* com/titch/LevelUp/gui/menu/LevHUDCodex.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevHUDCodex_gvt = {
	.FlxCore_render = (void *)FlxLayer_render,
	.FlxCore_update = (void *)LevHUDCodex_update,
	.FlxCore_overlapsPoint = (void *)FlxCore_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxCore_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxCore_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxCore_hitCeiling,
	.FlxCore_hitWall = (void *)FlxCore_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
	.LevHUDMenu_open = (void *)LevHUDCodex_open,
};
static const As3GcRef LevHUDCodex_gcRefs[] = {
	{(uint16_t)offsetof(LevHUDCodex, scrollFactor), 0},
	{(uint16_t)offsetof(LevHUDCodex, _children), 0},
	{(uint16_t)offsetof(LevHUDCodex, m_name), 0},
	{(uint16_t)offsetof(LevHUDCodex, m_text_bg), 0},
	{(uint16_t)offsetof(LevHUDCodex, m_list_string), 0},
	{(uint16_t)offsetof(LevHUDCodex, m_text_string), 0},
	{(uint16_t)offsetof(LevHUDCodex, m_picture), 0},
	{(uint16_t)offsetof(LevHUDCodex, m_list_bg), 0},
	{(uint16_t)offsetof(LevHUDCodex, m_picture_bg), 0},
};
const As3Class LevHUDCodex_class = {
	"LevHUDCodex", &LevHUDMenu_class, (void *(*)(void))LevHUDCodex_new,
	.gvt = &LevHUDCodex_gvt,
	.gcRefs = LevHUDCodex_gcRefs,
	.gcRefCount = 9,
	.qualified = "com.titch.LevelUp.gui.menu::LevHUDCodex",
};

LevHUDCodex *LevHUDCodex_new(void)
{
	LevHUDCodex *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevHUDCodex_class;
	self->_flickerTimer = NAN;
	self->x = NAN;
	self->y = NAN;
	self->m_pos = 1;
	self->Y = 1;
	self->X = 128;
	self->key_timer = 0;
	self->WIDTH = 102;
	self->HEIGHT = 238;
	LevHUDCodex_ctor(self);
	return self;
}

void LevHUDCodex_ctor(LevHUDCodex *self)
{
	LevHUDCodex *_t1;
	LevHUDCodex *_t2;
	LevHUDCodex *_t3;
	LevHUDCodex *_t4;
	LevHUDCodex *_t5;
	LevHUDCodex *_t6;
	SUPER(LevHUDMenu_ctor((LevHUDMenu *)self, NativeText_lang("LevHUDCodex.LevHUDCodex#1", "CODEX")));
	_t1 = self, AS3_STORE_FIELD(LevHUDSprite *, AS3_NN(LevHUDCodex *, _t1), AS3_NN(LevHUDCodex *, _t1)->m_list_bg, LevHUDSprite_new(NULL, self->X, self->Y, false, false, AS3_UINT(self->WIDTH), AS3_UINT(self->HEIGHT), 2281714551u));
	_t2 = self, AS3_STORE_FIELD(LevHUDSprite *, AS3_NN(LevHUDCodex *, _t2), AS3_NN(LevHUDCodex *, _t2)->m_picture_bg, LevHUDSprite_new(NULL, 28, 24, false, false, 68, 68, 2281714551u));
	_t3 = self, AS3_STORE_FIELD(LevHUDSprite *, AS3_NN(LevHUDCodex *, _t3), AS3_NN(LevHUDCodex *, _t3)->m_text_bg, LevHUDSprite_new(NULL, 1, 120, false, false, 128, 118, 2281714551u));
	_t4 = self, AS3_STORE_FIELD(LevHUDText *, AS3_NN(LevHUDCodex *, _t4), AS3_NN(LevHUDCodex *, _t4)->m_text_string, LevHUDText_new(2, 121, 127, 118, "", 16777215, NULL, 8, NULL, 0, false));
	_t5 = self, AS3_STORE_FIELD(LevHUDText *, AS3_NN(LevHUDCodex *, _t5), AS3_NN(LevHUDCodex *, _t5)->m_list_string, LevHUDText_new((Number)(((int64_t)self->X + 1)), (Number)(((int64_t)self->Y + 1)), (uint32_t)(((int64_t)self->WIDTH - 1)), (uint32_t)(((int64_t)self->HEIGHT - 1)), "", 16777215, NULL, 8, NULL, 0, false));
	_t6 = self, AS3_STORE_FIELD(LevHUDSprite *, AS3_NN(LevHUDCodex *, _t6), AS3_NN(LevHUDCodex *, _t6)->m_picture, LevHUDSprite_new((*((Library_inited ? (void)0 : Library_static_init()), &Library_hud_codex_images_)), 30, 26, true, false, 64, 64, 0));
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_list_bg);
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_picture_bg);
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_picture);
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_text_bg);
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_list_string);
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_text_string);
	self->visible = false;
}

void LevHUDCodex_open(LevHUDCodex *self)
{
	AS3_SELF(self);
	LevCodex_add((LevCodex *)(AS3_NN(LevPlayer *, LevGameState_get_player((AS3_AS((void *)FlxG_state, LevGameState))))->codex), "Codex", false);
	LevHUDCodex_updateItems((LevHUDCodex *)self);
	SUPER(LevHUDMenu_open((LevHUDMenu *)self));
}

void LevHUDCodex_hide(LevHUDCodex *self)
{
	AS3_SELF(self);
	self->visible = false;
}

void LevHUDCodex_update(LevHUDCodex *self)
{
	AS3_SELF(self);
	SUPER(FlxLayer_update((FlxLayer *)self));
	if (FlxG_kDown || FlxG_kUp) {
		self->key_timer += FlxG_elapsed;
	}
	if ((FlxG_kDown && (self->key_timer > 0.1)) && self->visible) {
		if (self->m_pos < 56) {
			++self->m_pos;
		}
		LevHUDCodex_updateItems((LevHUDCodex *)self);
		self->key_timer = 0;
		FlxG_play((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_menu_select_)), 1);
	}
	if ((FlxG_kUp && (self->key_timer > 0.1)) && self->visible) {
		if (self->m_pos > 1) {
			--self->m_pos;
		}
		LevHUDCodex_updateItems((LevHUDCodex *)self);
		self->key_timer = 0;
		FlxG_play((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_menu_select_)), 1);
	}
}

void LevHUDCodex_updateItems(LevHUDCodex *self)
{
	const char *_loc1_ = NULL;
	const char *_loc2_ = NULL;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = NULL;
	_loc1_ = LevCodex_getList((LevCodex *)(AS3_NN(LevPlayer *, LevGameState_get_player(((LevGameState *)as3_cast((void *)FlxG_state, &LevGameState_class))))->codex), self->m_pos, 24);
	_loc2_ = LevCodex_getText((LevCodex *)(AS3_NN(LevPlayer *, LevGameState_get_player(((LevGameState *)as3_cast((void *)FlxG_state, &LevGameState_class))))->codex), self->m_pos);
	V_FlxText_setText(self->m_list_string, _loc1_, false);
	V_FlxText_setText(self->m_text_string, _loc2_, true);
	if (!as3_streq(_loc2_, "")) {
		FlxSprite_specificFrame((FlxSprite *)self->m_picture, AS3_UINT(self->m_pos));
	} else {
		FlxSprite_specificFrame((FlxSprite *)self->m_picture, 0);
	}
}

void LevHUDCodex_static_init(void)
{
}
