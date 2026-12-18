/* com/titch/GatherUpDemo/gui/GathHUD.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

static const GameVT GathHUD_gvt = {
	.FlxCore_render = (void *)FlxLayer_render,
	.FlxCore_update = (void *)GathHUD_update,
	.FlxCore_overlapsPoint = (void *)FlxCore_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxCore_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxCore_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxCore_hitCeiling,
	.FlxCore_hitWall = (void *)FlxCore_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
};
static const As3GcRef GathHUD_gcRefs[] = {
	{(uint16_t)offsetof(GathHUD, scrollFactor), 0},
	{(uint16_t)offsetof(GathHUD, _children), 0},
	{(uint16_t)offsetof(GathHUD, m_message_objects), 0},
	{(uint16_t)offsetof(GathHUD, m_karma_bg), 0},
	{(uint16_t)offsetof(GathHUD, m_message_queue), 0},
	{(uint16_t)offsetof(GathHUD, events), 0},
	{(uint16_t)offsetof(GathHUD, cs_txt1), 0},
	{(uint16_t)offsetof(GathHUD, cs_txt2), 0},
	{(uint16_t)offsetof(GathHUD, m_level), 0},
	{(uint16_t)offsetof(GathHUD, m_gath_title), 0},
	{(uint16_t)offsetof(GathHUD, m_callback), 1},
	{(uint16_t)offsetof(GathHUD, m_hint_strings), 0},
	{(uint16_t)offsetof(GathHUD, cs_bg), 0},
	{(uint16_t)offsetof(GathHUD, m_message_text), 0},
	{(uint16_t)offsetof(GathHUD, m_karma_bar), 0},
	{(uint16_t)offsetof(GathHUD, m_hp_bar), 0},
};
const As3Class GathHUD_class = {
	"GathHUD", &FlxLayer_class, (void *(*)(void))GathHUD_new,
	.gvt = &GathHUD_gvt,
	.gcRefs = GathHUD_gcRefs,
	.gcRefCount = 16,
};

GathHUD *GathHUD_new(void)
{
	GathHUD *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GathHUD_class;
	self->_flickerTimer = NAN;
	self->x = NAN;
	self->y = NAN;
	self->MESSAGE_X = 0;
	self->MESSAGE_Y = 310;
	self->m_message_count = (-1);
	self->Y_HEALTH = 1;
	self->X_HEALTH = 1;
	self->m_message_timer = 0;
	self->m_title_timer = 0;
	AS3_STORE_WB_ANY(self->m_callback, ANY_NULL);
	self->TIME_TEXT = 2;
	self->cs_text_timer = NAN;
	self->TIME_MESSAGE = 4.2;
	GathHUD_ctor(self);
	return self;
}

void GathHUD_ctor(GathHUD *self)
{
	GathHUD *_t1;
	GathHUD *_t2;
	GathHUD *_t3;
	GathHUD *_t4;
	Number _t5;
	Number _t6;
	const char *_t7;
	GathHUD *_t8;
	GathHUD *_t9;
	GathHUD *_t10;
	AS3_STORE_FIELD(As3List *, self, self->m_hint_strings, Vector_make(List_new(), false));
	SUPER(FlxLayer_ctor((FlxLayer *)self));
	_t1 = self, AS3_STORE_FIELD(GathHUDSprite *, AS3_NN(GathHUD *, _t1), AS3_NN(GathHUD *, _t1)->m_hp_bar, GathHUDSprite_new((*((data_Library_inited ? (void)0 : data_Library_static_init()), &data_Library_img_hud_health_big)), self->X_HEALTH, self->Y_HEALTH, true, false, 50, 7, 0));
	_t2 = self, AS3_STORE_FIELD(GathHUDSprite *, AS3_NN(GathHUD *, _t2), AS3_NN(GathHUD *, _t2)->m_karma_bg, GathHUDSprite_new((*((data_Library_inited ? (void)0 : data_Library_static_init()), &data_Library_img_hud_karma_bar)), self->X_HEALTH, (int32_t)(uint32_t)(((int64_t)self->Y_HEALTH + 8)), true, false, 50, 7, 0));
	_t3 = self, AS3_STORE_FIELD(GathHUDSprite *, AS3_NN(GathHUD *, _t3), AS3_NN(GathHUD *, _t3)->m_karma_bar, GathHUDSprite_new((*((data_Library_inited ? (void)0 : data_Library_static_init()), &data_Library_img_hud_karma_mask)), (int32_t)(uint32_t)(((int64_t)self->X_HEALTH + 1)), (int32_t)(uint32_t)(((int64_t)self->Y_HEALTH + 9)), true, false, 48, 5, 0));
	FlxSprite_addAnimation((FlxSprite *)self->m_karma_bg, "idle", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5), any_num(6)), 12, true);
	FlxSprite_play((FlxSprite *)self->m_karma_bg, "idle", false);
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_hp_bar);
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_karma_bg);
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_karma_bar);
	_t4 = self, AS3_STORE_FIELD(GathHUDText *, AS3_NN(GathHUD *, _t4), AS3_NN(GathHUD *, _t4)->m_level, (_t5 = (Number)(((int64_t)self->X_HEALTH + 51)), _t6 = (Number)(((int64_t)self->Y_HEALTH + 4)), _t7 = NativeText_lang("GathHUD.GathHUD#3", "Lv."), GathHUDText_new(_t5, _t6, 32, 12, _t7, 4294967295u, NULL, 8, "left", 0, false)));
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_level);
	_t8 = self, AS3_STORE_FIELD(As3List *, AS3_NN(GathHUD *, _t8), AS3_NN(GathHUD *, _t8)->m_message_queue, List_new());
	_t9 = self, AS3_STORE_FIELD(FlxArray *, AS3_NN(GathHUD *, _t9), AS3_NN(GathHUD *, _t9)->m_message_objects, FlxArray_new());
	_t10 = self, AS3_STORE_FIELD(GathHUDEvent *, AS3_NN(GathHUD *, _t10), AS3_NN(GathHUD *, _t10)->events, GathHUDEvent_new(AS3_NN(GathGameState *, (AS3_AS((void *)FlxG_state, GathGameState)))->Event_Manager));
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->events);
}

void GathHUD_shiftMessageUp(GathHUD *self)
{
	FlxText *_loc1_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	_loc1_ = NULL;
	--self->m_shift_height_counter;
	for (_l1 = any_values(any_obj(self->m_message_objects)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc1_ = AS3_ITEM_TO(FlxText *, List_get(_l1, _i1), List_getObj(_l1, _i1), &FlxText_class);
		--AS3_NN(FlxText *, _loc1_)->y;
	}
}

void GathHUD_updateKarma(GathHUD *self, int32_t param1, Number param2)
{
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc3_ = AS3_INT((((Number)48 / param2) * param1));
	FlxG_log(as3_num_str(_loc3_));
	FlxSprite_specificFrame((FlxSprite *)self->m_karma_bar, AS3_UINT(_loc3_));
}

void GathHUD_updateHP(GathHUD *self, int32_t param1, Number param2)
{
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc3_ = AS3_INT((((Number)13 / param2) * param1));
	FlxSprite_specificFrame((FlxSprite *)self->m_hp_bar, AS3_UINT(_loc3_));
}

void GathHUD_addMessage(GathHUD *self, const char *param1)
{
	AS3_SELF(self);
	List_push(AS3_NN(As3List *, self->m_message_queue), any_str(param1));
	if (self->m_message_timer == 0) {
		self->m_message_timer = self->TIME_MESSAGE;
	}
}

void GathHUD_hideTitle(GathHUD *self)
{
	AS3_SELF(self);
	self->m_title_timer = 1;
}

void GathHUD_updateLevel(GathHUD *self, int32_t param1)
{
	AS3_SELF(self);
	V_FlxText_setText(self->m_level, AS3_CAT(NativeText_lang("GathHUD.updateLevel#1", "Lv."), as3_num_str(param1)), false);
}

void GathHUD_update(GathHUD *self)
{
	int32_t _loc1_ = 0;
	const char *_loc2_ = NULL;
	int32_t _loc3_ = 0;
	FlxText *_loc4_ = NULL;
	FlxText *_loc5_ = NULL;
	Point *_t1;
	uint32_t _i2;
	As3List *_l2;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc2_ = NULL;
	_loc3_ = 0;
	_loc4_ = NULL;
	_loc5_ = NULL;
	if ((self->m_title_timer > 0) && (self->m_gath_title != NULL)) {
		self->m_title_timer -= FlxG_elapsed;
		FlxSprite_set_alpha((FlxSprite *)self->m_gath_title, self->m_title_timer);
		if (self->m_title_timer <= 0) {
			V_FlxCore_kill(self->m_gath_title);
		}
	}
	if (as3_truthy(self->cs_text_timer)) {
		if (AS3_NN(GathHUDText *, self->cs_txt1)->x < 40) {
			AS3_NN(GathHUDText *, self->cs_txt1)->x += 2;
			AS3_NN(GathHUDText *, self->cs_txt2)->x -= 6;
		} else {
			self->cs_text_timer -= FlxG_elapsed;
			if (self->cs_text_timer <= 0) {
				self->cs_text_timer = 0;
				V_FlxCore_kill(self->cs_txt1);
				V_FlxCore_kill(self->cs_txt2);
				V_FlxCore_kill(self->cs_bg);
				dyn_callv_site(&_dx1, &GathHUD_class, self->m_callback, "apply", 0, NULL);
			}
		}
	}
	if ((int64_t)(List_length(AS3_NN(As3List *, self->m_message_queue))) > (int64_t)0) {
		As3_traceOn ? as3_trace("updating") : (void)0;
		if (self->m_message_count <= 2) {
			++self->m_message_count;
			As3_traceOn ? as3_trace(as3_num_str(self->m_message_count)) : (void)0;
			_loc1_ = (int32_t)(4294967295u);
			_loc2_ = any_String(List_shift(AS3_NN(As3List *, self->m_message_queue)));
			_loc3_ = (int32_t)(uint32_t)(((int64_t)240 - 12));
			if (as3_streq(as3_str_substr(AS3_NN(const char *, _loc2_), 0, 1), "!")) {
				_loc1_ = (int32_t)(4294967040u);
				_loc2_ = as3_str_substring(AS3_NN(const char *, _loc2_), 1, 0x7fffffff);
			}
			_loc4_ = FlxText_new(self->MESSAGE_X, _loc3_, 320, 10, _loc2_, AS3_UINT(_loc1_), NULL, 8, "center", 0);
			_t1 = AS3_NN(FlxText *, _loc4_)->scrollFactor, _t1->x = ((AS3_NN(FlxText *, _loc4_)->scrollFactor)->y = 0);
			List_unshift(AS3_NN(As3List *, ((As3List *)self->m_message_objects)), any_obj(_loc4_));
			FlxLayer_add((FlxLayer *)self, (FlxCore *)_loc4_);
			self->m_shift_height_counter = 12;
		}
	}
	if (self->m_message_count >= 0) {
		if (self->m_message_timer > 0) {
			self->m_message_timer -= FlxG_elapsed;
		}
		if (self->m_message_timer <= 0) {
			dyn_callv_site(&_dx2, &GathHUD_class, List_getN(((As3List *)self->m_message_objects), (Number)(((int64_t)(List_length(AS3_NN(As3List *, ((As3List *)self->m_message_objects)))) - 1))), "kill", 0, NULL);
			FlxArray_removeAt((FlxArray *)self->m_message_objects, (uint32_t)(((int64_t)(List_length(AS3_NN(As3List *, ((As3List *)self->m_message_objects)))) - 1)), true);
			self->m_message_count = (int32_t)(uint32_t)(((int64_t)(List_length(AS3_NN(As3List *, ((As3List *)self->m_message_objects)))) - 1));
			self->m_message_timer = self->TIME_MESSAGE;
		}
	}
	if (self->m_shift_height_counter > 0) {
		--self->m_shift_height_counter;
		for (_l2 = any_values(any_obj(self->m_message_objects)), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
			if (!list_has_item(_l2, _i2))
				continue;
			_loc5_ = AS3_ITEM_TO(FlxText *, List_get(_l2, _i2), List_getObj(_l2, _i2), &FlxText_class);
			--AS3_NN(FlxText *, _loc5_)->y;
		}
	}
	SUPER(FlxLayer_update((FlxLayer *)self));
}

void GathHUD_showTitle(GathHUD *self)
{
	GathHUD *_t1;
	AS3_SELF(self);
	_t1 = self, AS3_STORE_FIELD(GathHUDSprite *, AS3_NN(GathHUD *, _t1), AS3_NN(GathHUD *, _t1)->m_gath_title, GathHUDSprite_new((*((data_Library_inited ? (void)0 : data_Library_static_init()), &data_Library_img_gath_title)), 7, 30, false, false, 306, 57, 0));
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->m_gath_title);
}

void GathHUD_cutsceneText(GathHUD *self, const char *param1, Any param2)
{
	GathHUD *_t1;
	GathHUD *_t2;
	GathHUD *_t3;
	AS3_SELF(self);
	_t1 = self, AS3_STORE_FIELD(GathHUDSprite *, AS3_NN(GathHUD *, _t1), AS3_NN(GathHUD *, _t1)->cs_bg, GathHUDSprite_new(NULL, 0, 0, false, false, 320, 240, 4278190080u));
	_t2 = self, AS3_STORE_FIELD(GathHUDText *, AS3_NN(GathHUD *, _t2), AS3_NN(GathHUD *, _t2)->cs_txt1, GathHUDText_new((-120), 120, 320, 12, param1, 3724541951u, NULL, 8, "left", 0, false));
	_t3 = self, AS3_STORE_FIELD(GathHUDText *, AS3_NN(GathHUD *, _t3), AS3_NN(GathHUD *, _t3)->cs_txt2, GathHUDText_new(320, 122, 720, 80, param1, 1146443093, NULL, 32, "left", 0, false));
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->cs_txt2);
	FlxLayer_add((FlxLayer *)self, (FlxCore *)self->cs_txt1);
	AS3_STORE_WB_ANY(self->m_callback, param2);
	self->cs_text_timer = self->TIME_TEXT;
}

void GathHUD_static_init(void)
{
}
