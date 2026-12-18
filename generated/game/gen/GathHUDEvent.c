/* com/titch/GatherUpDemo/gui/GathHUDEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT GathHUDEvent_gvt = {
	.FlxCore_render = (void *)FlxLayer_render,
	.FlxCore_update = (void *)GathHUDEvent_update,
	.FlxCore_overlapsPoint = (void *)FlxCore_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxCore_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxCore_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxCore_hitCeiling,
	.FlxCore_hitWall = (void *)FlxCore_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
};
static const As3GcRef GathHUDEvent_gcRefs[] = {
	{(uint16_t)offsetof(GathHUDEvent, scrollFactor), 0},
	{(uint16_t)offsetof(GathHUDEvent, _children), 0},
	{(uint16_t)offsetof(GathHUDEvent, m_choice_string), 0},
	{(uint16_t)offsetof(GathHUDEvent, m_string), 0},
	{(uint16_t)offsetof(GathHUDEvent, m_choice_pointer), 0},
	{(uint16_t)offsetof(GathHUDEvent, m_choice_text), 0},
	{(uint16_t)offsetof(GathHUDEvent, m_face_pic), 0},
	{(uint16_t)offsetof(GathHUDEvent, m_choice_bg), 0},
	{(uint16_t)offsetof(GathHUDEvent, m_bg), 0},
	{(uint16_t)offsetof(GathHUDEvent, m_manager), 0},
	{(uint16_t)offsetof(GathHUDEvent, m_next_indicator), 0},
	{(uint16_t)offsetof(GathHUDEvent, m_text), 0},
};
const As3Class GathHUDEvent_class = {
	"GathHUDEvent", &FlxLayer_class, NULL,
	.gvt = &GathHUDEvent_gvt,
	.gcRefs = GathHUDEvent_gcRefs,
	.gcRefCount = 12,
};

GathHUDEvent *GathHUDEvent_new(GathEventManager *param1)
{
	GathHUDEvent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GathHUDEvent_class;
	self->_flickerTimer = NAN;
	self->x = NAN;
	self->y = NAN;
	self->m_blip_timer = NAN;
	self->WIDTH = 304;
	self->HEIGHT = 54;
	self->m_allTextVisible = false;
	self->m_use_face = false;
	self->X = 8;
	self->Y = 170;
	GathHUDEvent_ctor(self, param1);
	return self;
}

void GathHUDEvent_ctor(GathHUDEvent *self, GathEventManager *param1)
{
	AS3_STORE_FIELD(const char *, self, self->m_choice_string, NativeText_lang("GathHUDEvent.m_choice_string#1", "Yes / No"));
	SUPER(FlxLayer_ctor((FlxLayer *)self));
	AS3_STORE_FIELD(GathEventManager *, self, self->m_manager, param1);
	self->visible = false;
}

void GathHUDEvent_updateText(GathHUDEvent *self)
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
			FlxG_play((*((data_Library_inited ? (void)0 : data_Library_static_init()), &data_Library_snd_talk_blip_)), 0.5);
			self->m_blip_timer = 0.1;
		}
	} else {
		self->m_allTextVisible = true;
		FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_next_indicator);
	}
}

void GathHUDEvent_setChoice(GathHUDEvent *self, As3List *param1)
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
	GathHUDEvent *_t2;
	GathHUDEvent *_t3;
	GathHUDEvent *_t4;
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
	for (_l1 = param1, _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc2_ = any_coerce_str(List_get(_l1, _i1));
		_loc4_ = as3_strlen(AS3_NN(const char *, _loc2_));
		_loc5_ = AS3_CAT(_loc5_, AS3_CAT(_loc2_, "\n"));
		if (_loc4_ > _loc3_) {
			_loc3_ = _loc4_;
		}
	}
	self->m_choice_count = (int32_t)(List_length(AS3_NN(As3List *, param1)));
	_loc6_ = 4;
	_loc7_ = AS3_INT((((Number)(List_length(AS3_NN(As3List *, param1))) * 14) + _loc6_));
	_loc8_ = AS3_INT((((Number)_loc3_ * 7) + _loc6_));
	_loc9_ = AS3_INT(((Number)(((int64_t)320 - _loc8_)) / 2));
	_loc10_ = AS3_INT(((Number)(((int64_t)200 - _loc7_)) / 2));
	self->m_choice_pos = 0;
	_t2 = self, AS3_STORE_FIELD(GathHUDSprite *, AS3_NN(GathHUDEvent *, _t2), AS3_NN(GathHUDEvent *, _t2)->m_choice_bg, GathHUDSprite_new(NULL, _loc9_, _loc10_, false, false, AS3_UINT(_loc8_), AS3_UINT(_loc7_), 1711289207));
	_t3 = self, AS3_STORE_FIELD(GathHUDText *, AS3_NN(GathHUDEvent *, _t3), AS3_NN(GathHUDEvent *, _t3)->m_choice_text, GathHUDText_new((Number)(((int64_t)_loc9_ + 2)), (Number)(((int64_t)_loc10_ + 2)), (uint32_t)(((int64_t)_loc8_ - _loc6_)), (uint32_t)(((int64_t)_loc7_ - _loc6_)), _loc5_, 16777215, "ProFont", 9, "left", 0, false));
	_t4 = self, AS3_STORE_FIELD(GathHUDSprite *, AS3_NN(GathHUDEvent *, _t4), AS3_NN(GathHUDEvent *, _t4)->m_choice_pointer, GathHUDSprite_new((*((data_Library_inited ? (void)0 : data_Library_static_init()), &data_Library_img_hud_pointer_)), (int32_t)(uint32_t)(((int64_t)_loc9_ - 15)), (int32_t)(uint32_t)(((int64_t)_loc10_ + 4)), true, false, 0, 0, 0));
	FlxSprite_addAnimation((FlxSprite *)self->m_choice_pointer, "idle", LIST(any_num(0), any_num(1), any_num(2), any_num(1)), 12, true);
	FlxSprite_play((FlxSprite *)self->m_choice_pointer, "idle", false);
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_choice_bg);
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_choice_text);
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_choice_pointer);
	self->m_isChoice = true;
}

void GathHUDEvent_closeChoice(GathHUDEvent *self)
{
	AS3_SELF(self);
	V_FlxCore_kill(self->m_choice_bg);
	V_FlxCore_kill(self->m_choice_text);
	V_FlxCore_kill(self->m_choice_pointer);
	self->m_isChoice = false;
}

void GathHUDEvent_update(GathHUDEvent *self)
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
			GathEventManager_run((GathEventManager *)self->m_manager);
		} else {
			GathEventManager_loadBranch((GathEventManager *)self->m_manager, self->m_choice_pos);
			GathHUDEvent_closeChoice((GathHUDEvent *)self);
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
			self->m_choice_pos = self->m_choice_count;
		} else if (self->m_choice_pos >= self->m_choice_count) {
			self->m_choice_pos = 0;
		}
		if (_loc1_) {
			AS3_NN(GathHUDSprite *, self->m_choice_pointer)->y = (AS3_NN(GathHUDText *, self->m_choice_text)->y + ((Number)self->m_choice_pos * 11));
		}
	}
	if ((self->m_anim_timer >= 0) && (self->m_anim_timer != 10)) {
		if (self->m_anim_timer < 10) {
			++self->m_anim_timer;
			(AS3_NN(GathHUDSprite *, self->m_bg)->scale)->x = (self->m_anim_timer * 0.1);
			(AS3_NN(GathHUDSprite *, self->m_bg)->scale)->y = (self->m_anim_timer * 0.1);
		} else if (self->m_anim_timer <= 19) {
			++self->m_anim_timer;
			(AS3_NN(GathHUDSprite *, self->m_bg)->scale)->x = (1 - ((((int64_t)self->m_anim_timer - 10)) * 0.1));
			(AS3_NN(GathHUDSprite *, self->m_bg)->scale)->y = (1 - ((((int64_t)self->m_anim_timer - 10)) * 0.1));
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
		GathHUDEvent_updateText((GathHUDEvent *)self);
	} else if (self->m_flash_timer >= 5) {
		FlxSprite_play((FlxSprite *)self->m_next_indicator, "press", false);
	} else {
		++self->m_flash_timer;
	}
	SUPER(FlxLayer_update((FlxLayer *)self));
}

void GathHUDEvent_setDialog(GathHUDEvent *self, const char *param1, const char *param2)
{
	int32_t _loc3_ = 0;
	int32_t _loc5_ = 0;
	int32_t _loc4_ = 0;
	AS3_SELF(self);
	_loc3_ = 0;
	_loc5_ = 0;
	if (!self->visible) {
		GathHUDEvent_open((GathHUDEvent *)self, param1, param2);
	}
	self->m_flash_timer = 0;
	FlxSprite_play((FlxSprite *)self->m_next_indicator, "idle", true);
	self->m_allTextVisible = false;
	_loc4_ = 1;
	self->m_cur_char = 0;
	V_FlxText_setText(self->m_text, "", false);
	self->m_blip_timer = 0;
	AS3_NN(GathHUDText *, self->m_text)->x = (Number)(((int64_t)self->X + 52));
	AS3_NN(GathHUDText *, self->m_text)->width = (uint32_t)(((int64_t)self->WIDTH - 52));
	AS3_NN(GathFaces *, self->m_face_pic)->visible = true;
	_loc3_ = 44;
	if (as3_streq(param2, "")) {
		AS3_NN(GathFaces *, self->m_face_pic)->visible = false;
		AS3_NN(GathHUDText *, self->m_text)->x = (Number)(((int64_t)self->X + 1));
		AS3_NN(GathHUDText *, self->m_text)->width = (uint32_t)(((int64_t)self->WIDTH - 4));
	}
	GathFaces_setFace((GathFaces *)self->m_face_pic, param2);
	AS3_STORE_FIELD(const char *, self, self->m_string, param1);
	FlxG_log(param1);
}

void GathHUDEvent_open(GathHUDEvent *self, const char *param1, const char *param2)
{
	GathHUDEvent *_t1;
	GathHUDEvent *_t2;
	GathHUDEvent *_t3;
	GathHUDEvent *_t4;
	AS3_SELF(self);
	self->m_anim_timer = 0;
	_t1 = self, AS3_STORE_FIELD(GathHUDText *, AS3_NN(GathHUDEvent *, _t1), AS3_NN(GathHUDEvent *, _t1)->m_text, GathHUDText_new((Number)(((int64_t)self->X + 1)), (Number)(((int64_t)self->Y + 1)), (uint32_t)(((int64_t)self->WIDTH - 48)), (uint32_t)(((int64_t)self->HEIGHT - 2)), param1, 16777215, NULL, 8, "left", 0, false));
	_t2 = self, AS3_STORE_FIELD(GathHUDSprite *, AS3_NN(GathHUDEvent *, _t2), AS3_NN(GathHUDEvent *, _t2)->m_bg, GathHUDSprite_new(NULL, self->X, self->Y, false, false, AS3_UINT(self->WIDTH), AS3_UINT(self->HEIGHT), 2281714551u));
	_t3 = self, AS3_STORE_FIELD(GathFaces *, AS3_NN(GathHUDEvent *, _t3), AS3_NN(GathHUDEvent *, _t3)->m_face_pic, GathFaces_new());
	_t4 = self, AS3_STORE_FIELD(GathHUDSprite *, AS3_NN(GathHUDEvent *, _t4), AS3_NN(GathHUDEvent *, _t4)->m_next_indicator, GathHUDSprite_new((*((data_Library_inited ? (void)0 : data_Library_static_init()), &data_Library_img_x_icon)), (int32_t)(uint32_t)(((int64_t)((int64_t)self->X + self->WIDTH) - 16)), (int32_t)(uint32_t)(((int64_t)((int64_t)self->Y + self->HEIGHT) - 16)), true, false, 9, 15, 0));
	FlxSprite_addAnimation((FlxSprite *)self->m_next_indicator, "idle", LIST(any_num(0)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self->m_next_indicator, "press", LIST(any_num(0), any_num(1), any_num(1), any_num(2), any_num(0), any_num(0), any_num(0), any_num(0)), 12, true);
	self->visible = true;
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_bg);
	GathHUDEvent_setDialog((GathHUDEvent *)self, param1, param2);
}

void GathHUDEvent_close(GathHUDEvent *self)
{
	AS3_SELF(self);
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

void GathHUDEvent_static_init(void)
{
}
