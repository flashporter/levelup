/* com/titch/LevelUp/gui/menu/LevHUDStats.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevHUDStats_gvt = {
	.FlxCore_render = (void *)FlxLayer_render,
	.FlxCore_update = (void *)FlxLayer_update,
	.FlxCore_overlapsPoint = (void *)FlxCore_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxCore_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxCore_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxCore_hitCeiling,
	.FlxCore_hitWall = (void *)FlxCore_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
	.LevHUDMenu_open = (void *)LevHUDStats_open,
};
static const As3GcRef LevHUDStats_gcRefs[] = {
	{(uint16_t)offsetof(LevHUDStats, scrollFactor), 0},
	{(uint16_t)offsetof(LevHUDStats, _children), 0},
	{(uint16_t)offsetof(LevHUDStats, m_name), 0},
	{(uint16_t)offsetof(LevHUDStats, m_bg), 0},
	{(uint16_t)offsetof(LevHUDStats, m_skill_icons), 0},
	{(uint16_t)offsetof(LevHUDStats, m_text_col1), 0},
	{(uint16_t)offsetof(LevHUDStats, m_text_col2), 0},
	{(uint16_t)offsetof(LevHUDStats, m_text_col3), 0},
	{(uint16_t)offsetof(LevHUDStats, m_text_col4), 0},
	{(uint16_t)offsetof(LevHUDStats, m_text_col5), 0},
	{(uint16_t)offsetof(LevHUDStats, m_text_col0), 0},
	{(uint16_t)offsetof(LevHUDStats, m_face_pic), 0},
};
const As3Class LevHUDStats_class = {
	"LevHUDStats", &LevHUDMenu_class, (void *(*)(void))LevHUDStats_new,
	.gvt = &LevHUDStats_gvt,
	.gcRefs = LevHUDStats_gcRefs,
	.gcRefCount = 12,
};

LevHUDStats *LevHUDStats_new(void)
{
	LevHUDStats *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevHUDStats_class;
	self->_flickerTimer = NAN;
	self->x = NAN;
	self->y = NAN;
	self->X = 1;
	self->Y = 1;
	self->WIDTH = 230;
	self->HEIGHT = 238;
	LevHUDStats_ctor(self);
	return self;
}

void LevHUDStats_ctor(LevHUDStats *self)
{
	FlxSprite *_loc1_ = NULL;
	LevHUDStats *_t1;
	LevHUDStats *_t2;
	LevHUDStats *_t3;
	LevHUDStats *_t4;
	LevHUDStats *_t5;
	LevHUDStats *_t6;
	LevHUDStats *_t7;
	LevHUDStats *_t8;
	LevHUDStats *_t9;
	uint32_t _i10;
	As3List *_l10;
	_loc1_ = NULL;
	SUPER(LevHUDMenu_ctor((LevHUDMenu *)self, NativeText_lang("LevHUDStats.LevHUDStats#1", "STATS")));
	_t1 = self, AS3_STORE_FIELD(LevHUDSprite *, AS3_NN(LevHUDStats *, _t1), AS3_NN(LevHUDStats *, _t1)->m_bg, LevHUDSprite_new(NULL, self->X, self->Y, false, false, AS3_UINT(self->WIDTH), (uint32_t)(((int64_t)self->HEIGHT - 1)), 2281714551u));
	_t2 = self, AS3_STORE_FIELD(LevHUDText *, AS3_NN(LevHUDStats *, _t2), AS3_NN(LevHUDStats *, _t2)->m_text_col0, LevHUDText_new((Number)(((int64_t)self->X + 57)), (Number)(((int64_t)self->Y + 1)), (uint32_t)(((int64_t)self->WIDTH + 60)), 64, "", 16777215, NULL, 8, "left", 0, false));
	_t3 = self, AS3_STORE_FIELD(LevHUDText *, AS3_NN(LevHUDStats *, _t3), AS3_NN(LevHUDStats *, _t3)->m_text_col1, LevHUDText_new((Number)(((int64_t)self->X + 57)), (Number)(((int64_t)self->Y + 12)), (uint32_t)(((int64_t)self->WIDTH + 60)), 64, "", 16777215, NULL, 8, "left", 0, false));
	_t4 = self, AS3_STORE_FIELD(LevHUDText *, AS3_NN(LevHUDStats *, _t4), AS3_NN(LevHUDStats *, _t4)->m_text_col2, LevHUDText_new((Number)(((int64_t)self->X + 1)), (Number)(((int64_t)self->Y + 64)), (uint32_t)(((int64_t)self->WIDTH - 1)), (uint32_t)(((int64_t)self->HEIGHT - 56)), "", 16777215, NULL, 8, NULL, 0, false));
	_t5 = self, AS3_STORE_FIELD(LevHUDText *, AS3_NN(LevHUDStats *, _t5), AS3_NN(LevHUDStats *, _t5)->m_text_col3, LevHUDText_new((Number)(((int64_t)self->X + 1)), (Number)(((int64_t)self->Y + 115)), (uint32_t)(((int64_t)self->WIDTH - 1)), (uint32_t)(((int64_t)self->HEIGHT - 112)), "", 16777215, NULL, 8, NULL, 0, false));
	_t6 = self, AS3_STORE_FIELD(LevHUDText *, AS3_NN(LevHUDStats *, _t6), AS3_NN(LevHUDStats *, _t6)->m_text_col4, LevHUDText_new((Number)(((int64_t)self->X + 198)), (Number)(((int64_t)self->Y + 12)), 40, (uint32_t)(((int64_t)self->HEIGHT - 112)), "", 16777215, NULL, 8, NULL, 0, false));
	_t7 = self, AS3_STORE_FIELD(LevHUDText *, AS3_NN(LevHUDStats *, _t7), AS3_NN(LevHUDStats *, _t7)->m_text_col5, LevHUDText_new((Number)(((int64_t)self->X + 138)), (Number)(((int64_t)self->Y + 64)), (uint32_t)(((int64_t)self->WIDTH - 1)), (uint32_t)(((int64_t)self->HEIGHT - 56)), "", 16777215, NULL, 8, NULL, 0, false));
	_t8 = self, AS3_STORE_FIELD(LevHUDSprite *, AS3_NN(LevHUDStats *, _t8), AS3_NN(LevHUDStats *, _t8)->m_face_pic, LevHUDSprite_new((*((Library_inited ? (void)0 : Library_static_init()), &Library_lev_faces_)), (int32_t)(uint32_t)(((int64_t)self->X + 4)), (int32_t)(uint32_t)(((int64_t)self->Y + 4)), true, false, 48, 48, 0));
	_t9 = self, AS3_STORE_FIELD(FlxArray *, AS3_NN(LevHUDStats *, _t9), AS3_NN(LevHUDStats *, _t9)->m_skill_icons, FlxArray_new());
	FlxArray_add((FlxArray *)self->m_skill_icons, any_obj(LevHUDSprite_new((*((Library_inited ? (void)0 : Library_static_init()), &Library_img_skill_icon_)), (int32_t)(uint32_t)(((int64_t)self->X + 13)), 54, true, false, 11, 11, 0)));
	FlxArray_add((FlxArray *)self->m_skill_icons, any_obj(LevHUDSprite_new((*((Library_inited ? (void)0 : Library_static_init()), &Library_img_skill_icon_)), (int32_t)(uint32_t)(((int64_t)self->X + 2)), 54, true, false, 11, 11, 0)));
	FlxArray_add((FlxArray *)self->m_skill_icons, any_obj(LevHUDSprite_new((*((Library_inited ? (void)0 : Library_static_init()), &Library_img_skill_icon_)), (int32_t)(uint32_t)(((int64_t)self->X + 24)), 54, true, false, 11, 11, 0)));
	FlxArray_add((FlxArray *)self->m_skill_icons, any_obj(LevHUDSprite_new((*((Library_inited ? (void)0 : Library_static_init()), &Library_img_skill_icon_)), (int32_t)(uint32_t)(((int64_t)self->X + 46)), 54, true, false, 11, 11, 0)));
	FlxArray_add((FlxArray *)self->m_skill_icons, any_obj(LevHUDSprite_new((*((Library_inited ? (void)0 : Library_static_init()), &Library_img_skill_icon_)), (int32_t)(uint32_t)(((int64_t)self->X + 35)), 54, true, false, 11, 11, 0)));
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_bg);
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_text_col0);
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_text_col1);
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_text_col2);
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_text_col3);
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_text_col4);
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_text_col5);
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_face_pic);
	for (_l10 = any_values(any_obj(self->m_skill_icons)), _i10 = 0; _l10 != NULL && _i10 < _l10->length; _i10++) {
		if (!list_has_item(_l10, _i10))
			continue;
		_loc1_ = AS3_ITEM_TO(FlxSprite *, List_get(_l10, _i10), List_getObj(_l10, _i10), &FlxSprite_class);
		FlxLayer_add((FlxLayer *)self, (FlxCore *)_loc1_);
		AS3_NN(FlxSprite *, _loc1_)->visible = false;
	}
	self->visible = false;
}

void LevHUDStats_open(LevHUDStats *self)
{
	AS3_SELF(self);
	LevHUDStats_updateText((LevHUDStats *)self);
	SUPER(LevHUDMenu_open((LevHUDMenu *)self));
}

void LevHUDStats_updateText(LevHUDStats *self)
{
	As3List *_loc1_ = NULL;
	As3List *_loc2_ = NULL;
	As3List *_loc3_ = NULL;
	As3List *_loc4_ = NULL;
	const char *_loc5_ = NULL;
	As3List *_loc6_ = NULL;
	Number _loc8_ = NAN;
	const char *_loc9_ = NULL;
	FlxSprite *_loc11_ = NULL;
	LevPlayer *_loc7_ = NULL;
	int32_t _loc10_ = 0;
	As3List *_t1;
	const char *_t2;
	As3List *_t3;
	Number _t4;
	const char *_t5;
	Number _t6;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = NULL;
	_loc3_ = NULL;
	_loc4_ = NULL;
	_loc5_ = NULL;
	_loc6_ = NULL;
	_loc8_ = 0;
	_loc9_ = NULL;
	_loc11_ = NULL;
	_loc7_ = LevGameState_get_player(((LevGameState *)as3_cast((void *)FlxG_state, &LevGameState_class)));
	_loc4_ = LevPlayer_get_exp(_loc7_);
	_loc1_ = LevPlayer_get_levels(_loc7_);
	_loc2_ = LevCodex_getSkills((LevCodex *)(AS3_NN(LevPlayer *, _loc7_)->codex));
	_loc3_ = LevPlayer_get_achivements(_loc7_);
	_loc5_ = LevPlayer_get_title(_loc7_);
	_loc6_ = LIST(any_num((any_to_num(List_get(_loc3_, 0)) * 0.15151515151515152)), any_num((any_to_num(List_get(_loc3_, 1)) * 20)), any_num((any_to_num(List_get(_loc3_, 2)) * 10)), any_num((((any_to_num(List_get(_loc3_, 3)) - 2)) * 1.8867924528301887)));
	_t1 = _loc6_, _t2 = as3_str_substr(AS3_NN(const char *, as3_num_str((any_to_num((any_add(any_add(any_add(List_get(_loc6_, 0), List_get(_loc6_, 1)), List_get(_loc6_, 2)), List_get(_loc6_, 3)))) * 0.25))), 0, 4), List_set(_t1, 4, any_str(_t2));
	_loc8_ = 3;
	while (_loc8_ >= 0) {
		_t3 = _loc6_, _t4 = _loc8_, _t5 = as3_str_substr(AS3_NN(const char *, any_String(List_get(_loc6_, AS3_INT(_loc8_)))), 0, 4), List_set(_t3, AS3_INT(_t4), any_str(_t5));
		_loc8_--;
	}
	if (any_eq(List_get(_loc3_, 8), any_num(INFINITY)) || any_is_str(List_get(_loc3_, 8))) {
		_loc9_ = "--";
	} else {
		_loc9_ = as3_str_substr(AS3_NN(const char *, any_String(List_get(_loc3_, 8))), 0, 4);
	}
	V_FlxText_setText(self->m_text_col0, _loc5_, false);
	V_FlxText_setText(self->m_text_col2, AS3_CAT(NativeText_lang("LevHUDStats.updateText#2", "RUN:\t\t"), any_String(List_get(_loc1_, 0)), " [", any_String(List_get(_loc4_, 0)), "/", as3_num_str(((Number)(AS3_INT(((any_to_num(List_get(_loc1_, 0)) * any_to_num(List_get(_loc1_, 0))) * 0.65))) * 1000)), "] \n", NativeText_lang("LevHUDStats.updateText#6", "JUMP:\t\t"), any_String(List_get(_loc1_, 1)), " [", any_String(List_get(_loc4_, 1)), "/", as3_num_str(((Number)(AS3_INT(((any_to_num(List_get(_loc1_, 1)) * any_to_num(List_get(_loc1_, 1))) * 0.65))) * 1000)), "] \n", NativeText_lang("LevHUDStats.updateText#10", "HEALING:\t"), any_String(List_get(_loc1_, 2)), " [", any_String(List_get(_loc4_, 2)), "/", as3_num_str(((Number)(AS3_INT(((any_to_num(List_get(_loc1_, 2)) * any_to_num(List_get(_loc1_, 2))) * 0.65))) * 1000)), "] \n", NativeText_lang("LevHUDStats.updateText#14", "FORTITUDE:\t"), any_String(List_get(_loc1_, 3)), " [", any_String(List_get(_loc4_, 3)), "/", as3_num_str(((Number)(AS3_INT(((any_to_num(List_get(_loc1_, 3)) * any_to_num(List_get(_loc1_, 3))) * 0.65))) * 1000)), "] \n", NativeText_lang("LevHUDStats.updateText#18", "COLLECT:\t"), any_String(List_get(_loc1_, 4)), " [", any_String(List_get(_loc4_, 4)), "/", as3_num_str(((Number)(AS3_INT(((any_to_num(List_get(_loc1_, 4)) * any_to_num(List_get(_loc1_, 4))) * 0.65))) * 1000)), "] \n"), false);
	V_FlxText_setText(self->m_text_col5, AS3_CAT(NativeText_lang("LevHUDStats.updateText#22", "LOVE:\t\t"), any_String(List_get(_loc1_, 5)), "\n", NativeText_lang("LevHUDStats.updateText#24", "IDLE:\t\t"), any_String(List_get(_loc1_, 8)), "\n", NativeText_lang("LevHUDStats.updateText#26", "SLEEP:\t\t"), any_String(List_get(_loc1_, 7)), "\n", NativeText_lang("LevHUDStats.updateText#28", "INTERACT:\t"), any_String(List_get(_loc1_, 6)), "\n", NativeText_lang("LevHUDStats.updateText#30", "LEARN:\t\t"), any_String(List_get(_loc1_, 9)), "\n"), false);
	V_FlxText_setText(self->m_text_col1, AS3_CAT(NativeText_lang("LevHUDStats.updateText#32", "Red Gems: \t\t"), any_String(List_get(_loc3_, 0)), "/660 \n", NativeText_lang("LevHUDStats.updateText#34", "Blue Gems: \t\t"), any_String(List_get(_loc3_, 1)), "/5 \n", NativeText_lang("LevHUDStats.updateText#36", "Postboxes: \t\t"), any_String(List_get(_loc3_, 2)), "/10 \n", NativeText_lang("LevHUDStats.updateText#38", "Codex: \t\t\t"), any_String(List_get(_loc3_, 3)), "/55 \n", NativeText_lang("LevHUDStats.updateText#40", "Completion Percentage: \t")), false);
	V_FlxText_setText(self->m_text_col4, AS3_CAT(any_String(List_get(_loc6_, 0)), "% \n", any_String(List_get(_loc6_, 1)), "% \n", any_String(List_get(_loc6_, 2)), "% \n", any_String(List_get(_loc6_, 3)), "% \n", any_String(List_get(_loc6_, 4)), "% \n"), false);
	V_FlxText_setText(self->m_text_col3, AS3_CAT(NativeText_lang("LevHUDStats.updateText#46", "Collected in a day: \t\t"), any_String(List_get(_loc3_, 4)), "\n", NativeText_lang("LevHUDStats.updateText#48", "Healed in one go: \t\t"), any_String(List_get(_loc3_, 5)), "\n", NativeText_lang("LevHUDStats.updateText#50", "Times hit in a row: \t\t"), any_String(List_get(_loc3_, 6)), "\n", NativeText_lang("LevHUDStats.updateText#52", "Longest Air Time: \t\t"), as3_str_substr(AS3_NN(const char *, any_String(List_get(_loc3_, 7))), 0, 4), "\n", NativeText_lang("LevHUDStats.updateText#54", "Fastest Race Time: \t\t"), as3_String(_loc9_), "\n", NativeText_lang("LevHUDStats.updateText#56", "Times Hit: \t\t\t\t"), any_String(List_get(_loc3_, 9)), "\n", NativeText_lang("LevHUDStats.updateText#58", "Damage Taken: \t\t"), any_String(List_get(_loc3_, 10)), "\n", NativeText_lang("LevHUDStats.updateText#60", "Total Deaths: \t\t\t"), any_String(List_get(_loc3_, 11)), "\n", NativeText_lang("LevHUDStats.updateText#62", "Health Healed: \t\t\t"), any_String(List_get(_loc3_, 12)), "\n", NativeText_lang("LevHUDStats.updateText#64", "Game Days Passed: \t\t"), any_String(List_get(_loc3_, 13)), "\n", NativeText_lang("LevHUDStats.updateText#66", "Boss Defeats: \t\t\t"), any_String(List_get(_loc3_, 14)), "\n", NativeText_lang("LevHUDStats.updateText#68", "Boss Victories : \t\t"), any_String(List_get(_loc3_, 15)), "\n"), false);
	_loc8_ = (_t6 = ((int64_t)(AS3_NN(As3List *, _loc2_)->length) - 1), _loc10_ = AS3_INT(_t6), _t6);
	while (_loc8_ >= 0) {
		_loc11_ = ((FlxSprite *)any_cast(List_get(((As3List *)self->m_skill_icons), AS3_INT(_loc8_)), &FlxSprite_class));
		AS3_NN(FlxSprite *, _loc11_)->visible = any_to_bool(List_get(_loc2_, AS3_INT(_loc8_)));
		FlxSprite_specificFrame((FlxSprite *)_loc11_, AS3_UINT(_loc8_));
		_loc8_--;
	}
}

void LevHUDStats_static_init(void)
{
}
