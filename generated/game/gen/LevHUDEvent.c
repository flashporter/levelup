/* com/titch/LevelUp/gui/LevHUDEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevHUDEvent_gvt = {
	.FlxCore_render = (void *)FlxLayer_render,
	.FlxCore_update = (void *)LevHUDEvent_update,
	.FlxCore_overlapsPoint = (void *)FlxCore_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxCore_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxCore_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxCore_hitCeiling,
	.FlxCore_hitWall = (void *)FlxCore_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
};
static const As3GcRef LevHUDEvent_gcRefs[] = {
	{(uint16_t)offsetof(LevHUDEvent, scrollFactor), 0},
	{(uint16_t)offsetof(LevHUDEvent, _children), 0},
	{(uint16_t)offsetof(LevHUDEvent, m_choice_string), 0},
	{(uint16_t)offsetof(LevHUDEvent, m_string), 0},
	{(uint16_t)offsetof(LevHUDEvent, m_choice_pointer), 0},
	{(uint16_t)offsetof(LevHUDEvent, m_text), 0},
	{(uint16_t)offsetof(LevHUDEvent, m_choice_text), 0},
	{(uint16_t)offsetof(LevHUDEvent, m_face_pic), 0},
	{(uint16_t)offsetof(LevHUDEvent, m_choice_bg), 0},
	{(uint16_t)offsetof(LevHUDEvent, m_bg), 0},
	{(uint16_t)offsetof(LevHUDEvent, m_next_indicator), 0},
};
const As3Class LevHUDEvent_class = {
	"LevHUDEvent", &FlxLayer_class, (void *(*)(void))LevHUDEvent_new,
	.gvt = &LevHUDEvent_gvt,
	.gcRefs = LevHUDEvent_gcRefs,
	.gcRefCount = 11,
	.qualified = "com.titch.LevelUp.gui::LevHUDEvent",
};

LevHUDEvent *LevHUDEvent_new(void)
{
	LevHUDEvent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevHUDEvent_class;
	self->_flickerTimer = NAN;
	self->x = NAN;
	self->y = NAN;
	self->m_blip_timer = NAN;
	self->WIDTH = 304;
	self->HEIGHT = 54;
	self->m_use_face = false;
	self->m_allTextVisible = false;
	self->X = 8;
	self->Y = 170;
	LevHUDEvent_ctor(self);
	return self;
}

void LevHUDEvent_ctor(LevHUDEvent *self)
{
	AS3_STORE_FIELD(const char *, self, self->m_choice_string, NativeText_lang("LevHUDEvent.m_choice_string#1", "Yes / No"));
	SUPER(FlxLayer_ctor((FlxLayer *)self));
	self->visible = false;
}

void LevHUDEvent_updateText(LevHUDEvent *self)
{
	const char *_t1;
	AS3_SELF(self);
	self->m_blip_timer -= FlxG_elapsed;
	if (FlxG_justPressed(FlxG_B) && !self->m_allTextVisible) {
		self->m_cur_char = (int32_t)(uint32_t)(((int64_t)(as3_strlen(AS3_NN(const char *, self->m_string))) - 1));
	}
	if (self->m_cur_char <= as3_strlen(AS3_NN(const char *, self->m_string))) {
		++self->m_cur_char;
		_t1 = as3_str_substr(AS3_NN(const char *, self->m_string), 0, self->m_cur_char), V_FlxText_setText(self->m_text, _t1, true);
		if (self->m_blip_timer <= 0) {
			FlxG_play((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_talk_blip_)), 0.5);
			self->m_blip_timer = 0.1;
		}
	} else {
		self->m_allTextVisible = true;
		FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_next_indicator);
	}
}

void LevHUDEvent_setChoice(LevHUDEvent *self, As3List *param1)
{
	const char *_loc2_ = NULL;
	int32_t _loc4_ = 0;
	int32_t _loc6_ = 0;
	int32_t _loc7_ = 0;
	int32_t _loc8_ = 0;
	int32_t _loc9_ = 0;
	int32_t _loc10_ = 0;
	int32_t _loc3_ = 0;
	const char *_loc5_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	LevHUDEvent *_t2;
	LevHUDEvent *_t3;
	LevHUDEvent *_t4;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc4_ = 0;
	_loc6_ = 0;
	_loc7_ = 0;
	_loc8_ = 0;
	_loc9_ = 0;
	_loc10_ = 0;
	_loc3_ = 0;
	_loc5_ = "";
	for (_l1 = list_values(param1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc2_ = any_coerce_str(List_get(_l1, _i1));
		_loc4_ = as3_strlen(AS3_NN(const char *, _loc2_));
		_loc5_ = AS3_CAT(_loc5_, AS3_CAT(_loc2_, "\n"));
		if (_loc4_ > _loc3_) {
			_loc3_ = _loc4_;
		}
	}
	_loc6_ = 4;
	_loc7_ = AS3_INT((((Number)(List_length(AS3_NN(As3List *, param1))) * 14) + _loc6_));
	_loc8_ = AS3_INT((((Number)_loc3_ * 7) + _loc6_));
	_loc9_ = AS3_INT(((Number)(((int64_t)320 - _loc8_)) / 2));
	_loc10_ = AS3_INT(((Number)(((int64_t)200 - _loc7_)) / 2));
	self->m_choice_pos = 0;
	_t2 = self, AS3_STORE_FIELD(LevHUDSprite *, AS3_NN(LevHUDEvent *, _t2), AS3_NN(LevHUDEvent *, _t2)->m_choice_bg, LevHUDSprite_new(NULL, _loc9_, _loc10_, false, false, AS3_UINT(_loc8_), (uint32_t)(((int64_t)_loc7_ - 6)), 1711289207));
	_t3 = self, AS3_STORE_FIELD(LevHUDText *, AS3_NN(LevHUDEvent *, _t3), AS3_NN(LevHUDEvent *, _t3)->m_choice_text, LevHUDText_new((Number)(((int64_t)_loc9_ + 2)), (Number)(((int64_t)_loc10_ + 2)), (uint32_t)(((int64_t)_loc8_ - _loc6_)), (uint32_t)(((int64_t)_loc7_ - _loc6_)), _loc5_, 16777215, NULL, 8, "left", 0, false));
	_t4 = self, AS3_STORE_FIELD(LevHUDSprite *, AS3_NN(LevHUDEvent *, _t4), AS3_NN(LevHUDEvent *, _t4)->m_choice_pointer, LevHUDSprite_new((*((Library_inited ? (void)0 : Library_static_init()), &Library_img_hud_pointer_)), (int32_t)(uint32_t)(((int64_t)_loc9_ - 15)), (int32_t)(uint32_t)(((int64_t)_loc10_ + 4)), true, false, 0, 0, 0));
	FlxSprite_addAnimation((FlxSprite *)self->m_choice_pointer, "idle", LIST_NUMS(0, 1, 2, 1), 12, true);
	FlxSprite_play((FlxSprite *)self->m_choice_pointer, "idle", false);
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_choice_bg);
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_choice_text);
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_choice_pointer);
	self->m_isChoice = true;
}

void LevHUDEvent_closeChoice(LevHUDEvent *self)
{
	AS3_SELF(self);
	V_FlxCore_kill(self->m_choice_bg);
	V_FlxCore_kill(self->m_choice_text);
	V_FlxCore_kill(self->m_choice_pointer);
	self->m_isChoice = false;
}

void LevHUDEvent_update(LevHUDEvent *self)
{
	bool _loc1_ = false;
	AS3_SELF(self);
	_loc1_ = false;
	if (!self->visible) {
		return;
	}
	if (FlxG_justPressed(FlxG_A) && self->visible) {
		if (!self->m_allTextVisible) {
			self->m_cur_char = (int32_t)(uint32_t)(((int64_t)(as3_strlen(AS3_NN(const char *, self->m_string))) - 1));
			return;
		}
		if (!self->m_isChoice) {
			LevEventManager_run((LevEventManager *)(LevGameState_get_event_queue(((LevGameState *)as3_cast((void *)FlxG_state, &LevGameState_class)))));
		} else {
			LevEventManager_loadBranch((LevEventManager *)(LevGameState_get_event_queue(((LevGameState *)as3_cast((void *)FlxG_state, &LevGameState_class)))), self->m_choice_pos);
			LevHUDEvent_closeChoice((LevHUDEvent *)self);
		}
	}
	if (self->m_isChoice) {
		if (FlxG_justPressed(FlxG_DOWN)) {
			++self->m_choice_pos;
			_loc1_ = true;
		}
		if (FlxG_justPressed(FlxG_UP)) {
			--self->m_choice_pos;
			_loc1_ = true;
		}
		if (self->m_choice_pos < 0) {
			self->m_choice_pos = 1;
		} else if (self->m_choice_pos > 1) {
			self->m_choice_pos = 0;
		}
		if (_loc1_) {
			AS3_NN(LevHUDSprite *, self->m_choice_pointer)->y = (AS3_NN(LevHUDText *, self->m_choice_text)->y + ((Number)self->m_choice_pos * 8));
		}
	}
	if ((self->m_anim_timer >= 0) && (self->m_anim_timer != 10)) {
		if (self->m_anim_timer < 10) {
			++self->m_anim_timer;
			(AS3_NN(LevHUDSprite *, self->m_bg)->scale)->x = (self->m_anim_timer * 0.1);
			(AS3_NN(LevHUDSprite *, self->m_bg)->scale)->y = (self->m_anim_timer * 0.1);
		} else if (self->m_anim_timer <= 19) {
			++self->m_anim_timer;
			(AS3_NN(LevHUDSprite *, self->m_bg)->scale)->x = (1 - ((((int64_t)self->m_anim_timer - 10)) * 0.1));
			(AS3_NN(LevHUDSprite *, self->m_bg)->scale)->y = (1 - ((((int64_t)self->m_anim_timer - 10)) * 0.1));
		}
		if (self->m_anim_timer == 20) {
			V_FlxCore_kill(self->m_bg);
			self->visible = false;
		}
	} else if (!self->m_allTextVisible) {
		if (!self->m_decos_visible) {
			FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_face_pic);
			FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_text);
			self->m_decos_visible = true;
		}
		LevHUDEvent_updateText((LevHUDEvent *)self);
	} else {
		++self->m_flash_timer;
		if (self->m_flash_timer >= 10) {
			AS3_NN(LevHUDSprite *, self->m_next_indicator)->visible = !(AS3_NN(LevHUDSprite *, self->m_next_indicator)->visible);
			self->m_flash_timer = 0;
		}
	}
	SUPER(FlxLayer_update((FlxLayer *)self));
}

void LevHUDEvent_setDialog(LevHUDEvent *self, const char *param1, const char *param2)
{
	int32_t _loc3_ = 0;
	int32_t _loc5_ = 0;
	int32_t _loc4_ = 0;
	AS3_SELF(self);
	_loc3_ = 0;
	_loc5_ = 0;
	if (!self->visible) {
		LevHUDEvent_open((LevHUDEvent *)self, param1, param2);
	}
	self->m_allTextVisible = false;
	_loc4_ = 1;
	self->m_cur_char = 0;
	V_FlxText_setText(self->m_text, "", false);
	self->m_blip_timer = 0;
	AS3_NN(LevHUDText *, self->m_text)->x = (Number)(((int64_t)self->X + 52));
	AS3_NN(LevHUDText *, self->m_text)->width = (uint32_t)(((int64_t)self->WIDTH - 52));
	AS3_NN(LevFaces *, self->m_face_pic)->visible = true;
	_loc3_ = 44;
	if (as3_streq(param2, "")) {
		AS3_NN(LevFaces *, self->m_face_pic)->visible = false;
		AS3_NN(LevHUDText *, self->m_text)->x = (Number)(((int64_t)self->X + 1));
		AS3_NN(LevHUDText *, self->m_text)->width = (uint32_t)(((int64_t)self->WIDTH - 4));
	}
	LevFaces_setFace((LevFaces *)self->m_face_pic, param2);
	AS3_STORE_FIELD(const char *, self, self->m_string, param1);
}

void LevHUDEvent_open(LevHUDEvent *self, const char *param1, const char *param2)
{
	LevHUDEvent *_t1;
	LevHUDEvent *_t2;
	LevHUDEvent *_t3;
	LevHUDEvent *_t4;
	AS3_SELF(self);
	self->m_in_use = true;
	self->m_anim_timer = 0;
	_t1 = self, AS3_STORE_FIELD(LevHUDText *, AS3_NN(LevHUDEvent *, _t1), AS3_NN(LevHUDEvent *, _t1)->m_text, LevHUDText_new((Number)(((int64_t)self->X + 1)), (Number)(((int64_t)self->Y + 1)), (uint32_t)(((int64_t)self->WIDTH - 48)), (uint32_t)(((int64_t)self->HEIGHT - 2)), param1, 16777215, NULL, 8, "left", 0, false));
	_t2 = self, AS3_STORE_FIELD(LevHUDSprite *, AS3_NN(LevHUDEvent *, _t2), AS3_NN(LevHUDEvent *, _t2)->m_bg, LevHUDSprite_new(NULL, self->X, self->Y, false, false, AS3_UINT(self->WIDTH), AS3_UINT(self->HEIGHT), 2281714551u));
	_t3 = self, AS3_STORE_FIELD(LevFaces *, AS3_NN(LevHUDEvent *, _t3), AS3_NN(LevHUDEvent *, _t3)->m_face_pic, LevFaces_new());
	_t4 = self, AS3_STORE_FIELD(LevHUDSprite *, AS3_NN(LevHUDEvent *, _t4), AS3_NN(LevHUDEvent *, _t4)->m_next_indicator, LevHUDSprite_new((*((Library_inited ? (void)0 : Library_static_init()), &Library_img_key_x_)), (int32_t)(uint32_t)(((int64_t)((int64_t)self->X + self->WIDTH) - 16)), (int32_t)(uint32_t)(((int64_t)((int64_t)self->Y + self->HEIGHT) - 16)), false, false, 0, 0, 0));
	self->visible = true;
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_bg);
	LevHUDEvent_setDialog((LevHUDEvent *)self, param1, param2);
}

void LevHUDEvent_close(LevHUDEvent *self)
{
	AS3_SELF(self);
	if (self->m_in_use == false) {
		return;
	}
	self->m_in_use = false;
	self->m_decos_visible = false;
	self->m_anim_timer = 11;
	AS3_STORE_FIELD(const char *, self, self->m_string, "");
	V_FlxText_setText(self->m_text, "", false);
	self->m_allTextVisible = false;
	self->m_cur_char = 0;
	V_FlxCore_kill(self->m_text);
	V_FlxCore_kill(self->m_face_pic);
	V_FlxCore_kill(self->m_next_indicator);
}

void LevHUDEvent_static_init(void)
{
}
