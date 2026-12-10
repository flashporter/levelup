/* com/titch/LevelUp/gui/LevHUD.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

static const GameVT LevHUD_gvt = {
	.FlxCore_render = (void *)FlxLayer_render,
	.FlxCore_update = (void *)LevHUD_update,
	.FlxCore_overlapsPoint = (void *)FlxCore_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxCore_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxCore_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxCore_hitCeiling,
	.FlxCore_hitWall = (void *)FlxCore_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
};
const As3Class LevHUD_class = {
	"LevHUD", &FlxLayer_class, (void *(*)(void))LevHUD_new,
	.gvt = &LevHUD_gvt,
};

LevHUD *LevHUD_new(void)
{
	LevHUD *self = as3_alloc_obj(sizeof *self);
	self->klass = &LevHUD_class;
	self->_flickerTimer = NAN;
	self->x = NAN;
	self->y = NAN;
	AS3_STORE_FIELD(const char *, self, self->m_save_dots, "");
	self->m_startup_count = 0;
	self->m_start_sound = false;
	self->m_message_timer = 0;
	AS3_STORE_FIELD(const char *, self, self->m_save_string, "Saving");
	self->m_cutscene_text_timer = NAN;
	AS3_STORE_WB_ANY(self->m_callback, ANY_NULL);
	self->TIME_TEXT = 2;
	self->TIME_MESSAGE = 3.2;
	LevHUD_ctor(self);
	return self;
}

void LevHUD_ctor(LevHUD *self)
{
	FlxSprite *_loc1_ = NULL;
	LevHUDExp *_loc2_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	uint32_t _i2;
	As3List *_l2;
	AS3_STORE_FIELD(As3List *, self, self->m_hint_strings, Vector_make(List_new(), false));
	AS3_STORE_FIELD(As3List *, self, self->m_hints, List_new());
	_loc1_ = NULL;
	_loc2_ = NULL;
	SUPER(FlxLayer_ctor((FlxLayer *)self));
	List_set(self->m_hint_strings, 0, any_str("The higher level an action is, the better it works"));
	List_set(self->m_hint_strings, 1, any_str("Hold [X] to jump higher."));
	List_set(self->m_hint_strings, 2, any_str("Collect gems to trade with NPC's for skills"));
	List_set(self->m_hint_strings, 3, any_str("Perform any action (RUN,JUMP,COLLECT,HEAL) to level it."));
	List_set(self->m_hint_strings, 4, any_str("HINT STRING 4"));
	List_set(self->m_hint_strings, 5, any_str("You can recover lost health by standing in one spot"));
	List_set(self->m_hint_strings, 6, any_str("Stand still to recover health."));
	List_set(self->m_hint_strings, 7, any_str("When you die you re-spawn at the last checkpoint you touched."));
	List_set(self->m_hint_strings, 8, any_str("Press [DOWN] to talk to NPC's."));
	List_set(self->m_hint_strings, 9, any_str("Press [DOWN] to interact with objects."));
	List_set(self->m_hint_strings, 10, any_str("Press [DOWN] to warp between checkpoints."));
	List_set(self->m_hint_strings, 11, any_str("Dying costs you 1 hour of game time (60 seconds real time)"));
	List_set(self->m_hint_strings, 12, any_str("Each learning level increases EXP earned by 50%"));
	List_set(self->m_hint_strings, 13, any_str("Each sleep level increases the time you spend awake by 1 hour"));
	AS3_STORE_FIELD(LevHUDEvent *, self, self->m_hud_events, LevHUDEvent_new());
	AS3_STORE_FIELD(FlxText *, self, self->m_hud_message, (FlxText *)LevHUDText_new(1, 224, 320, 14, "TEMP MESSAGE", 4294967295u, NULL, 8, "center", 0, false));
	AS3_STORE_FIELD(As3List *, self, self->m_message_queue, List_new());
	AS3_STORE_FIELD(FlxArray *, self, self->m_exp_icons, FlxArray_new());
	AS3_STORE_FIELD(LevHUDSprite *, self, self->m_hud_bg, LevHUDSprite_new(NULL, (int32_t)(uint32_t)(((int64_t)320 - 87)), 1, false, false, 86, 24, 1711289207));
	AS3_STORE_FIELD(FlxArray *, self, self->m_hud_health, FlxArray_new());
	FlxArray_add((FlxArray *)self->m_hud_health, any_obj(LevHUDSprite_new((*((Library_inited ? (void)0 : Library_static_init()), &Library_img_hud_heart_)), 2, 3, true, false, 0, 0, 0)));
	FlxArray_add((FlxArray *)self->m_hud_health, any_obj(LevHUDSprite_new((*((Library_inited ? (void)0 : Library_static_init()), &Library_img_hud_heart_)), 11, 3, true, false, 0, 0, 0)));
	FlxArray_add((FlxArray *)self->m_hud_health, any_obj(LevHUDSprite_new((*((Library_inited ? (void)0 : Library_static_init()), &Library_img_hud_heart_)), 20, 3, true, false, 0, 0, 0)));
	FlxArray_add((FlxArray *)self->m_hud_health, any_obj(LevHUDSprite_new((*((Library_inited ? (void)0 : Library_static_init()), &Library_img_hud_heart_)), 29, 3, true, false, 0, 0, 0)));
	FlxArray_add((FlxArray *)self->m_hud_health, any_obj(LevHUDSprite_new((*((Library_inited ? (void)0 : Library_static_init()), &Library_img_hud_heart_)), 38, 3, true, false, 0, 0, 0)));
	FlxArray_add((FlxArray *)self->m_hud_health, any_obj(LevHUDSprite_new((*((Library_inited ? (void)0 : Library_static_init()), &Library_img_hud_heart_)), 47, 3, true, false, 0, 0, 0)));
	FlxArray_add((FlxArray *)self->m_hud_health, any_obj(LevHUDSprite_new((*((Library_inited ? (void)0 : Library_static_init()), &Library_img_hud_heart_)), 56, 3, true, false, 0, 0, 0)));
	FlxArray_add((FlxArray *)self->m_hud_health, any_obj(LevHUDSprite_new((*((Library_inited ? (void)0 : Library_static_init()), &Library_img_hud_heart_)), 65, 3, true, false, 0, 0, 0)));
	for (_l1 = any_values(any_obj(self->m_hud_health)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc1_ = ((FlxSprite *)List_getObj(_l1, _i1));
		FlxLayer_add((FlxLayer *)self, (FlxCore *)_loc1_);
	}
	AS3_STORE_FIELD(LevHUDText *, self, self->m_hud_hp, LevHUDText_new(13, 1, 64, 16, "5/20", 4294967295u, NULL, 8, "center", 0, false));
	AS3_STORE_FIELD(LevHUDText *, self, self->m_hud_gems, LevHUDText_new(238, 12, 42, 16, "0", 4294967295u, NULL, 8, "left", 0, false));
	AS3_STORE_FIELD(LevHUDText *, self, self->m_hud_time, LevHUDText_new(276, 1, 42, 16, "8:00am", 4294967295u, NULL, 8, "right", 0, false));
	AS3_STORE_FIELD(LevHUDText *, self, self->m_hud_codex_per, LevHUDText_new(238, 1, 42, 16, "0%", 4294967295u, NULL, 8, "left", 0, false));
	FlxArray_add((FlxArray *)self->m_exp_icons, any_obj(LevHUDExp_new(0)));
	FlxArray_add((FlxArray *)self->m_exp_icons, any_obj(LevHUDExp_new(1)));
	FlxArray_add((FlxArray *)self->m_exp_icons, any_obj(LevHUDExp_new(2)));
	FlxArray_add((FlxArray *)self->m_exp_icons, any_obj(LevHUDExp_new(3)));
	FlxArray_add((FlxArray *)self->m_exp_icons, any_obj(LevHUDExp_new(4)));
	AS3_STORE_FIELD(LevHUDSprite *, self, self->m_boss_hp_bg, LevHUDSprite_new(NULL, 40, 228, false, false, 240, 10, 1711289207));
	AS3_STORE_FIELD(LevHUDSprite *, self, self->m_boss_hp_bar, LevHUDSprite_new(NULL, 42, 230, false, false, 236, 6, 4287102976u));
	AS3_STORE_FIELD(LevHUDSprite *, self, self->m_boss_hp_bar_bg, LevHUDSprite_new(NULL, 42, 230, false, false, 236, 6, 2566914048u));
	AS3_STORE_FIELD(LevHUDSprite *, self, self->m_boss_hp_overlay, LevHUDSprite_new(NULL, 42, 230, false, false, 236, 6, 4294901760u));
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_boss_hp_bg);
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_boss_hp_bar_bg);
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_boss_hp_bar);
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_boss_hp_overlay);
	AS3_NN(LevHUDSprite *, self->m_boss_hp_bg)->visible = false;
	AS3_NN(LevHUDSprite *, self->m_boss_hp_bar)->visible = false;
	AS3_NN(LevHUDSprite *, self->m_boss_hp_overlay)->visible = false;
	AS3_NN(LevHUDSprite *, self->m_boss_hp_bar_bg)->visible = false;
	FlxSprite_set_alpha((FlxSprite *)self->m_boss_hp_overlay, 0);
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_hud_bg);
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_hud_gems);
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_hud_time);
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_hud_message);
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_hud_events);
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_hud_codex_per);
	for (_l2 = any_values(any_obj(self->m_exp_icons)), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
		if (!list_has_item(_l2, _i2))
			continue;
		_loc2_ = ((LevHUDExp *)List_getObj(_l2, _i2));
		FlxLayer_add((FlxLayer *)self, (FlxCore *)_loc2_);
	}
	AS3_NN(FlxText *, self->m_hud_message)->visible = false;
	LevHUD_updateHP((LevHUD *)self, 16, 16);
	AS3_STORE_FIELD(LevHUDMainMenu *, self, self->m_hud_menu, LevHUDMainMenu_new());
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_hud_menu);
}

void LevHUD_hintMessage(LevHUD *self, int32_t param1)
{
	AS3_SELF(self);
	if ((param1 >= 0) && any_is_null(List_get(self->m_hints, param1))) {
		if (!any_is_null(List_get(self->m_message_queue, 0))) {
			List_unshift(AS3_NN(As3List *, self->m_message_queue), any_str(self->m_message_text));
		}
		List_unshift(AS3_NN(As3List *, self->m_message_queue), any_str(AS3_CAT("! ", any_coerce_str(List_get(self->m_hint_strings, param1)), " !")));
		if (self->m_message_timer <= 0) {
			self->m_message_timer = 0.1;
		}
		List_set(self->m_hints, param1, any_bool(true));
		FlxG_play((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_hint_)), 1);
	}
}

void LevHUD_updateEXP(LevHUD *self, int32_t param1, int32_t param2, int32_t param3)
{
	AS3_SELF(self);
	LevHUDExp_updateColour((LevHUDExp *)((LevHUDExp *)any_cast(List_get(((As3List *)self->m_exp_icons), param1), &LevHUDExp_class)), param2, param3);
}

void LevHUD_updateHP(LevHUD *self, int32_t param1, int32_t param2)
{
	Number _loc3_ = NAN;
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	int32_t _loc6_ = 0;
	Number _t1;
	Number _t2;
	AS3_SELF(self);
	_loc3_ = 0;
	if (AS3_NN(As3List *, ((As3List *)self->m_hud_health))->length > ((Number)param2 / 4)) {
	}
	_loc3_ = 0;
	while (_t1 = _loc3_, (_t1 < AS3_INT(((Number)param2 / 4)))) {
		AS3_NN(LevHUDSprite *, ((LevHUDSprite *)any_cast(List_get(((As3List *)self->m_hud_health), AS3_INT(_loc3_)), &LevHUDSprite_class)))->visible = true;
		_loc3_++;
	}
	_loc4_ = (int32_t)(uint32_t)(((int64_t)(AS3_INT(as3_mod((((int64_t)param1 - 1)), 4))) + 1));
	_loc5_ = AS3_INT(((Number)(((int64_t)param1 - 1)) / 4));
	_loc3_ = (_t2 = ((int64_t)(AS3_NN(As3List *, ((As3List *)self->m_hud_health))->length) - 1), _loc6_ = AS3_INT(_t2), _t2);
	while (_loc3_ >= 0) {
		if (_loc3_ < _loc5_) {
			FlxSprite_specificFrame((FlxSprite *)((LevHUDSprite *)any_cast(List_get(((As3List *)self->m_hud_health), AS3_INT(_loc3_)), &LevHUDSprite_class)), 4);
		} else if (_loc3_ > _loc5_) {
			FlxSprite_specificFrame((FlxSprite *)((LevHUDSprite *)any_cast(List_get(((As3List *)self->m_hud_health), AS3_INT(_loc3_)), &LevHUDSprite_class)), 0);
		} else {
			FlxSprite_specificFrame((FlxSprite *)((LevHUDSprite *)any_cast(List_get(((As3List *)self->m_hud_health), _loc5_), &LevHUDSprite_class)), AS3_UINT(_loc4_));
		}
		_loc3_--;
	}
}

LevHUDEvent *LevHUD_get_events(LevHUD *self)
{
	AS3_SELF(self);
	return self->m_hud_events;
	return NULL;
}

void LevHUD_updateMaxHP(LevHUD *self, int32_t param1)
{
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc2_ = (int32_t)(uint32_t)(((int64_t)(AS3_NN(As3List *, ((As3List *)self->m_hud_health))->length) - 1));
	_loc3_ = AS3_INT(((Number)param1 / 4));
	while (_loc3_ <= _loc2_) {
		if (!any_is_null(List_get(((As3List *)self->m_hud_health), _loc3_))) {
			dyn_set_site(&_dx1, &LevHUD_class, List_get(((As3List *)self->m_hud_health), _loc3_), "visible", any_bool(false));
		}
		_loc3_++;
	}
}

LevHUDMainMenu *LevHUD_get_menu(LevHUD *self)
{
	AS3_SELF(self);
	return self->m_hud_menu;
	return NULL;
}

As3List *LevHUD_get_hint_status(LevHUD *self)
{
	AS3_SELF(self);
	return self->m_hints;
	return NULL;
}

void LevHUD_addMessage(LevHUD *self, const char *param1)
{
	AS3_SELF(self);
	List_push(AS3_NN(As3List *, self->m_message_queue), any_str(param1));
	if (self->m_message_timer <= 0) {
		self->m_message_timer = 0.1;
	}
}

void LevHUD_updateTime(LevHUD *self, int32_t param1, int32_t param2)
{
	const char *_loc4_ = NULL;
	const char *_loc5_ = NULL;
	const char *_loc3_ = NULL;
	AS3_SELF(self);
	_loc4_ = NULL;
	_loc5_ = NULL;
	_loc3_ = as3_num_str(param1);
	if (param2 < 4) {
		_loc5_ = as3_num_str(((int64_t)param2 + 8));
		_loc4_ = "am";
	} else if (param2 == 5) {
		_loc5_ = as3_num_str(12);
		_loc4_ = "pm";
	} else {
		_loc5_ = as3_num_str(((int64_t)param2 - 4));
		_loc4_ = "pm";
	}
	if (param1 <= 9) {
		_loc3_ = AS3_CAT("0", _loc3_);
	}
	V_FlxText_setText(self->m_hud_time, AS3_CAT(_loc5_, ":", _loc3_, _loc4_), false);
}

void LevHUD_flashBossHealth(LevHUD *self)
{
	AS3_SELF(self);
	FlxSprite_set_alpha((FlxSprite *)self->m_boss_hp_overlay, 1);
}

void LevHUD_updatePercentage(LevHUD *self, Number param1)
{
	AS3_SELF(self);
	V_FlxText_setText(self->m_hud_codex_per, AS3_CAT(as3_str_substr(AS3_NN(const char *, as3_num_str(param1)), 0, 4), "%"), false);
}

void LevHUD_update(LevHUD *self)
{
	AS3_SELF(self);
	if (as3_truthy(self->m_cutscene_text_timer)) {
		if (AS3_NN(LevHUDText *, self->cs_txt1)->x < 40) {
			AS3_NN(LevHUDText *, self->cs_txt1)->x += 2;
			AS3_NN(LevHUDText *, self->cs_txt2)->x -= 6;
		} else {
			self->m_cutscene_text_timer -= FlxG_elapsed;
			if (self->m_cutscene_text_timer <= 0) {
				self->m_cutscene_text_timer = 0;
				V_FlxCore_kill(self->cs_txt1);
				V_FlxCore_kill(self->cs_txt2);
				V_FlxCore_kill(self->cs_bg);
				dyn_callv_site(&_dx2, &LevHUD_class, self->m_callback, "apply", 0, NULL);
			}
		}
	}
	if (self->m_startup_count > 0) {
		--self->m_startup_count;
		if (!as3_streq(self->m_save_string, "")) {
			V_FlxText_setText(self->m_start_text_3, AS3_CAT(self->m_save_string, self->m_save_dots), false);
		}
		if (as3_strlen(AS3_NN(const char *, self->m_save_dots)) > 5) {
			AS3_STORE_FIELD(const char *, self, self->m_save_dots, "");
		} else {
			AS3_STORE_FIELD(const char *, self, self->m_save_dots, AS3_CAT(self->m_save_dots, "."));
		}
		if (AS3_NN(LevHUDText *, self->m_start_text_1)->x > 50) {
			AS3_NN(LevHUDText *, self->m_start_text_1)->x -= 5;
		} else if (!self->m_start_sound) {
			FlxG_play((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_day_start_)), 1);
			FlxG_flash(4294967295u, 1, any_obj(NULL), false);
			self->m_start_sound = true;
			V_FlxCore_kill(self->m_start_text_3);
		}
		if (AS3_NN(LevHUDText *, self->m_start_text_2)->x < 25) {
			AS3_NN(LevHUDText *, self->m_start_text_2)->x += 5;
		}
		if (self->m_startup_count < 100) {
			AS3_NN(LevHUDText *, self->m_start_text_1)->x -= 5;
			AS3_NN(LevHUDText *, self->m_start_text_2)->x += 5;
		}
		if (self->m_startup_count == 0) {
			V_FlxCore_kill(self->m_start_text_1);
			V_FlxCore_kill(self->m_start_text_2);
		}
	}
	if (self->m_message_timer > 0) {
		self->m_message_timer -= FlxG_elapsed;
		if (self->m_message_timer <= 0) {
			self->m_message_timer = 0;
			if (!any_is_null(List_get(self->m_message_queue, 0))) {
				LevHUD_showMessage((LevHUD *)self, any_coerce_str(List_shift(AS3_NN(As3List *, self->m_message_queue))));
			} else if (AS3_NN(FlxText *, self->m_hud_message)->visible) {
				AS3_NN(FlxText *, self->m_hud_message)->visible = false;
			}
		}
	}
	if (AS3_NN(LevHUDSprite *, self->m_boss_hp_bar)->visible && (FlxSprite_get_alpha((FlxSprite *)self->m_boss_hp_overlay) > 0)) {
		FlxSprite_set_alpha((FlxSprite *)self->m_boss_hp_overlay, (FlxSprite_get_alpha((FlxSprite *)self->m_boss_hp_overlay) - 0.05));
	}
	SUPER(FlxLayer_update((FlxLayer *)self));
}

void LevHUD_showMessage(LevHUD *self, const char *param1)
{
	AS3_SELF(self);
	AS3_NN(FlxText *, self->m_hud_message)->visible = true;
	AS3_STORE_FIELD(const char *, self, self->m_message_text, param1);
	V_FlxText_setText(self->m_hud_message, self->m_message_text, false);
	self->m_message_timer = self->TIME_MESSAGE;
}

void LevHUD_startupText(LevHUD *self, int32_t param1, int32_t param2)
{
	const char *_t1;
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->m_save_dots, "");
	if (param2 == 1) {
		AS3_STORE_FIELD(const char *, self, self->m_save_string, "Loading");
	} else {
		AS3_STORE_FIELD(const char *, self, self->m_save_string, "");
	}
	AS3_STORE_FIELD(LevHUDText *, self, self->m_start_text_1, (_t1 = AS3_CAT("DAY ", as3_num_str(param1)), LevHUDText_new(360, 100, 320, 32, _t1, 16777215, NULL, 32, "left", 0, false)));
	AS3_STORE_FIELD(LevHUDText *, self, self->m_start_text_2, LevHUDText_new((-20), 140, 200, 32, "Search for gems", 16777215, NULL, 16, "right", 0, false));
	AS3_STORE_FIELD(LevHUDText *, self, self->m_start_text_3, LevHUDText_new((Number)(((int64_t)160 - 40)), (Number)(((int64_t)200 - 12)), 90, 12, self->m_save_string, 16777215, NULL, 12, "left", 0, false));
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_start_text_1);
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_start_text_2);
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_start_text_3);
	self->m_startup_count = 250;
	self->m_start_sound = false;
}

void LevHUD_updateBossHealth(LevHUD *self, int32_t param1, int32_t param2)
{
	AS3_SELF(self);
	(AS3_NN(LevHUDSprite *, self->m_boss_hp_bar)->scale)->x = (((Number)1 / param2) * param1);
	(AS3_NN(LevHUDSprite *, self->m_boss_hp_overlay)->scale)->x = (((Number)1 / param2) * param1);
	LevHUD_flashBossHealth((LevHUD *)self);
}

void LevHUD_loadhints(LevHUD *self, As3List *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(As3List *, self, self->m_hints, List_slice(AS3_NN(As3List *, param1), 0, 16777215));
}

void LevHUD_set_boss_mode(LevHUD *self, bool param1)
{
	LevHUDExp *_loc2_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	_loc2_ = NULL;
	self->m_boss_mode == param1;
	AS3_NN(LevHUDSprite *, self->m_hud_bg)->visible = !param1;
	AS3_NN(LevHUDText *, self->m_hud_gems)->visible = !param1;
	AS3_NN(LevHUDText *, self->m_hud_codex_per)->visible = !param1;
	AS3_NN(LevHUDText *, self->m_hud_time)->visible = !param1;
	AS3_NN(LevHUDSprite *, self->m_boss_hp_bg)->visible = param1;
	AS3_NN(LevHUDSprite *, self->m_boss_hp_bar)->visible = param1;
	AS3_NN(LevHUDSprite *, self->m_boss_hp_bar_bg)->visible = param1;
	AS3_NN(LevHUDSprite *, self->m_boss_hp_overlay)->visible = param1;
	if (param1) {
		(AS3_NN(LevHUDSprite *, self->m_boss_hp_bar)->scale)->x = 1;
	}
	for (_l1 = any_values(any_obj(self->m_exp_icons)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc2_ = ((LevHUDExp *)List_getObj(_l1, _i1));
		AS3_NN(LevHUDExp *, _loc2_)->visible = !param1;
	}
}

void LevHUD_cutsceneText(LevHUD *self, const char *param1, Any param2)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(LevHUDSprite *, self, self->cs_bg, LevHUDSprite_new(NULL, 0, 0, false, false, 320, 240, 4278190080u));
	AS3_STORE_FIELD(LevHUDText *, self, self->cs_txt1, LevHUDText_new((-120), 120, 320, 12, param1, 4294967295u, NULL, 8, "left", 0, false));
	AS3_STORE_FIELD(LevHUDText *, self, self->cs_txt2, LevHUDText_new(320, 122, 720, 80, param1, 1146443093, NULL, 32, "left", 0, false));
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->cs_bg);
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->cs_txt2);
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->cs_txt1);
	AS3_STORE_WB_ANY(self->m_callback, param2);
	self->m_cutscene_text_timer = self->TIME_TEXT;
}

void LevHUD_setTimeColour(LevHUD *self, int32_t param1)
{
	AS3_SELF(self);
	FlxText_setColor((FlxText *)self->m_hud_time, AS3_UINT(param1));
}

void LevHUD_updateGems(LevHUD *self, int32_t param1)
{
	AS3_SELF(self);
	V_FlxText_setText(self->m_hud_gems, as3_num_str(param1), false);
}

void LevHUD_static_init(void)
{
}
