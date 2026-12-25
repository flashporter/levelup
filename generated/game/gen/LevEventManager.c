/* com/titch/LevelUp/backend/LevEventManager.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

LevPlayer *LevEventManager_PC;
Any LevEventManager_entity_index = {.tag = ANY_T_NULL};
Any LevEventManager_variable_index = {.tag = ANY_T_NULL};

static const GameVT LevEventManager_gvt = {
	.FlxCore_render = (void *)FlxCore_render,
	.FlxCore_update = (void *)LevEventManager_update,
	.FlxCore_overlapsPoint = (void *)FlxCore_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxCore_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxCore_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxCore_hitCeiling,
	.FlxCore_hitWall = (void *)FlxCore_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
};
static const As3GcRef LevEventManager_gcRefs[] = {
	{(uint16_t)offsetof(LevEventManager, scrollFactor), 0},
	{(uint16_t)offsetof(LevEventManager, image_object), 0},
	{(uint16_t)offsetof(LevEventManager, m_event_data), 0},
	{(uint16_t)offsetof(LevEventManager, m_data_stack), 0},
	{(uint16_t)offsetof(LevEventManager, m_callback), 1},
	{(uint16_t)offsetof(LevEventManager, m_scene_name), 0},
};
const As3Class LevEventManager_class = {
	"LevEventManager", &FlxCore_class, NULL,
	.gvt = &LevEventManager_gvt,
	.gcRefs = LevEventManager_gcRefs,
	.gcRefCount = 6,
	.qualified = "com.titch.LevelUp.backend::LevEventManager",
};

LevEventManager *LevEventManager_new(As3List *param1, Any param2)
{
	LevEventManager *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevEventManager_class;
	self->_flickerTimer = NAN;
	self->x = NAN;
	self->y = NAN;
	self->m_wait_timer = NAN;
	AS3_STORE_WB_ANY(self->m_callback, ANY_NULL);
	LevEventManager_ctor(self, param1, param2);
	return self;
}

void LevEventManager_ctor(LevEventManager *self, As3List *param1, Any param2)
{
	LevEventManager *_t1;
	SUPER(FlxCore_ctor((FlxCore *)self));
	LevEventManager_entity_index = any_obj(Dict_new());
	_t1 = self, AS3_STORE_FIELD(As3List *, AS3_NN(LevEventManager *, _t1), AS3_NN(LevEventManager *, _t1)->m_data_stack, List_new());
	AS3_STORE_FIELD(As3List *, self, self->m_event_data, param1);
	AS3_STORE_WB_ANY(self->m_callback, param2);
}

void LevEventManager_registerEntity(LevEntity *param1)
{
	dyn_index_set_in(&LevEventManager_class, LevEventManager_entity_index, any_str(LevEntity_get_id(param1)), any_obj(param1));
}

void LevEventManager_registerPC(LevPlayer *param1)
{
	LevEventManager_PC = param1;
}

void LevEventManager_event_fork_value(LevEventManager *self, const char *param1)
{
	As3List *_loc2_ = NULL;
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc3_ = 0;
	_loc2_ = as3_str_split(AS3_NN(const char *, param1), ".", 3);
	if ((int64_t)(List_length(AS3_NN(As3List *, _loc2_))) == (int64_t)1) {
		_loc3_ = AS3_INT(any_to_num(dyn_index_in(&LevEventManager_class, LevEventManager_entity_index, List_get(_loc2_, 0))));
	} else if ((int64_t)(List_length(AS3_NN(As3List *, _loc2_))) == (int64_t)2) {
		_loc3_ = AS3_INT(any_to_num(dyn_index_in(&LevEventManager_class, dyn_index_in(&LevEventManager_class, LevEventManager_entity_index, List_get(_loc2_, 0)), List_get(_loc2_, 1))));
	} else if ((int64_t)(List_length(AS3_NN(As3List *, _loc2_))) == (int64_t)3) {
		_loc3_ = AS3_INT(any_to_num(dyn_index_in(&LevEventManager_class, dyn_index_in(&LevEventManager_class, dyn_index_in(&LevEventManager_class, LevEventManager_entity_index, List_get(_loc2_, 0)), List_get(_loc2_, 1)), List_get(_loc2_, 3))));
	}
	LevEventManager_loadBranch((LevEventManager *)self, _loc3_);
}

void LevEventManager_event_fade(LevEventManager *self, int32_t param1, Number param2)
{
	AS3_SELF(self);
	FlxG_fade(AS3_UINT(param1), param2, any_fn(self, (void *)LevEventManager_event_resume), true);
}

void LevEventManager_event_stop(LevEventManager *self)
{
	AS3_SELF(self);
}

void LevEventManager_queueEvent(LevEventManager *self, const char *param1, int32_t param2)
{
	As3Xml *_loc3_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	_loc3_ = NULL;
	if (self->m_event_data == NULL) {
		As3_traceOn ? as3_trace("error, no data") : (void)0;
	}
	for (_l1 = self->m_event_data, _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc3_ = any_to_xml(List_get(_l1, _i1));
		if (as3_streq(Xml_attr(_loc3_, "name"), param1) && (Xml_child(_loc3_, as3_num_str(param2)) != NULL)) {
			List_push(AS3_NN(As3List *, self->m_data_stack), any_obj(LevEvent_new(XmlList_child(Xml_child(_loc3_, as3_num_str(param2)), "*"))));
		}
	}
}

void LevEventManager_event_flash(LevEventManager *self, uint32_t param1, Number param2, bool param3, bool param4)
{
	AS3_SELF(self);
	if (param4) {
		FlxG_flash(param1, param2, any_fn(self, (void *)LevEventManager_run), param3);
	} else {
		FlxG_flash(param1, param2, any_obj(NULL), param3);
		LevEventManager_run((LevEventManager *)self);
	}
}

void LevEventManager_event_fork_level(LevEventManager *self, const char *param1)
{
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc2_ = 0;
	LevEventManager_loadBranch((LevEventManager *)self, (int32_t)(uint32_t)(((int64_t)(LevPlayer_getLevel((LevPlayer *)LevEventManager_PC, param1)) - 1)));
}

void LevEventManager_event_gems(LevEventManager *self, int32_t param1)
{
	AS3_SELF(self);
	LevPlayer_set_gems(LevEventManager_PC, (int32_t)(uint32_t)(((int64_t)(LevPlayer_get_gems(LevEventManager_PC)) + param1)));
}

void LevEventManager_event_save(LevEventManager *self)
{
	AS3_SELF(self);
	LevGameState_saveGame((LevGameState *)((LevGameState *)as3_cast((void *)FlxG_state, &LevGameState_class)));
	LevEventManager_run((LevEventManager *)self);
}

void LevEventManager_run(LevEventManager *self)
{
	As3Xml *_loc5_ = NULL;
	As3Xml *_loc6_ = NULL;
	As3Xml *_loc1_ = NULL;
	const char *_loc2_ = NULL;
	As3List *_loc3_ = NULL;
	Any _loc4_ = ANY_UNDEF;
	int _s1;
	const char *_t2;
	uint32_t _i3;
	As3List *_l3;
	As3List *_t4;
	As3List *_t5;
	uint32_t _i6;
	As3List *_l6;
	AS3_SELF(self);
	_loc5_ = NULL;
	_loc6_ = NULL;
	if (self->m_wait_timer > 0) {
		return;
	}
	_loc1_ = LevEventManager_get_next_line(self);
	_loc2_ = Xml_name(_loc1_);
	_loc3_ = List_new();
	_loc4_ = any_obj(self);
	if (any_is_null(dyn_index_in(&LevEventManager_class, any_obj(self), any_str(AS3_CAT("event_", _loc2_))))) {
		_loc4_ = any_obj(FlxG_state);
	}
	_t2 = _loc2_;
	_s1 = as3_streq(_t2, "speak") ? 0 : as3_streq(_t2, "emote") ? 1 : as3_streq(_t2, "function") ? 2 : as3_streq(_t2, "anim") ? 3 : as3_streq(_t2, "set") ? 4 : as3_streq(_t2, "choice") ? 5 : as3_streq(_t2, "camera") ? 6 : 7;
	switch (_s1) {
	case 0:
	case 1:
	case 2:
	case 3:
	case 4:
		_loc3_ = as3_str_split(AS3_NN(const char *, Xml_toString(_loc1_)), ":", 2);
		break;
	case 5:
		for (_l3 = Xml_children(_loc1_), _i3 = 0; _l3 != NULL && _i3 < _l3->length; _i3++) {
			if (!list_has_item(_l3, _i3))
				continue;
			_loc5_ = any_to_xml(List_get(_l3, _i3));
			List_push(AS3_NN(As3List *, _loc3_), any_str(Xml_name(_loc5_)));
		}
		break;
	case 6:
		_t4 = _loc3_, _t5 = Xml_children(_loc1_), List_set(_t4, 0, any_obj(_t5));
	case 7:
		for (_l6 = Xml_attributes(_loc1_), _i6 = 0; _l6 != NULL && _i6 < _l6->length; _i6++) {
			if (!list_has_item(_l6, _i6))
				continue;
			_loc6_ = any_to_xml(List_get(_l6, _i6));
			List_push(AS3_NN(As3List *, _loc3_), any_obj(_loc6_));
		}
		;
	}
	_loc2_ = AS3_CAT("event_", _loc2_);
	if (!any_is_null(dyn_index_in(&LevEventManager_class, _loc4_, any_str(_loc2_)))) {
		dyn_callv_site(&_dx1, &LevEventManager_class, dyn_index_in(&LevEventManager_class, _loc4_, any_str(_loc2_)), "apply", 2, (Any[]){_loc4_, any_obj(_loc3_)});
	}
}

void LevEventManager_event_emote(LevEventManager *self, const char *param1, const char *param2)
{
	LevEmote *_loc3_ = NULL;
	LevEntity *_loc4_ = NULL;
	AS3_SELF(self);
	_loc3_ = LevEmote_new();
	_loc4_ = AS3_ANY_TO(LevEntity *, dyn_index_in(&LevEventManager_class, LevEventManager_entity_index, any_str(param1)), &LevEntity_class);
	FlxSprite_play((FlxSprite *)_loc3_, param2, false);
	AS3_NN(LevEmote *, _loc3_)->x = (AS3_NN(LevEntity *, _loc4_)->x - (AS3_NN(LevEntity *, _loc4_)->offset)->x);
	AS3_NN(LevEmote *, _loc3_)->y = (AS3_NN(LevEntity *, _loc4_)->y - 16);
	FlxState_add((FlxState *)FlxG_state, (FlxCore *)_loc3_);
	LevEventManager_run((LevEventManager *)self);
}

void LevEventManager_event_resume(LevEventManager *self)
{
	AS3_SELF(self);
	LevEventManager_run((LevEventManager *)self);
}

void LevEventManager_event_anim(LevEventManager *self, const char *param1, const char *param2)
{
	AS3_SELF(self);
	FlxSprite_play((FlxSprite *)((FlxSprite *)any_cast(dyn_index_in(&LevEventManager_class, LevEventManager_entity_index, any_str(param1)), &FlxSprite_class)), param2, false);
	LevEventManager_run((LevEventManager *)self);
}

void LevEventManager_event_level(LevEventManager *self, int32_t param1, int32_t param2)
{
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc3_ = 0;
	LevPlayer_changeLevel((LevPlayer *)LevEventManager_PC, param1, param2);
}

void LevEventManager_event_break(LevEventManager *self)
{
	AS3_SELF(self);
	List_shift(AS3_NN(As3List *, self->m_data_stack));
	if (any_eq(List_get(self->m_data_stack, 0), ANY_UNDEF)) {
		LevEventManager_event_end((LevEventManager *)self);
	}
}

void LevEventManager_event_close(LevEventManager *self)
{
	AS3_SELF(self);
	LevHUDEvent_close((LevHUDEvent *)(LevHUD_get_events(AS3_NN(LevPlayer *, LevEventManager_PC)->hud)));
	LevEventManager_run((LevEventManager *)self);
}

void LevEventManager_loadBranch(LevEventManager *self, int32_t param1)
{
	AS3_SELF(self);
	if ((int32_t)AS3_NN(As3List *, LevEvent_branch((LevEvent *)(LevEventManager_get_script(self)), param1))->length != 0) {
		List_unshift(AS3_NN(As3List *, self->m_data_stack), any_obj(LevEvent_new(XmlList_child(LevEvent_branch((LevEvent *)(LevEventManager_get_script(self)), param1), "*"))));
	}
	LevEventManager_run((LevEventManager *)self);
}

void LevEventManager_event_day_start(LevEventManager *self)
{
	AS3_SELF(self);
	LevHUD_startupText((LevHUD *)(AS3_NN(LevPlayer *, LevEventManager_PC)->hud), (int32_t)(uint32_t)(((int64_t)(LevPlayer_get_age(LevEventManager_PC)) + 1)), 0);
	LevEventManager_run((LevEventManager *)self);
}

void LevEventManager_event_sound(LevEventManager *self, const char *param1)
{
	AS3_SELF(self);
	if (!any_is_null(dyn_index_in(&LevEventManager_class, any_class(&Library_class), any_str(param1)))) {
		FlxG_play(any_to_classref(dyn_index_in(&LevEventManager_class, any_class(&Library_class), any_str(param1))), 1);
	}
	LevEventManager_run((LevEventManager *)self);
}

void LevEventManager_event_text(LevEventManager *self, const char *param1)
{
	AS3_SELF(self);
	LevHUD_cutsceneText((LevHUD *)(AS3_NN(LevPlayer *, LevEventManager_PC)->hud), param1, any_fn(self, (void *)LevEventManager_run));
}

void LevEventManager_event_case(LevEventManager *self, const char *param1, const char *param2, const char *param3)
{
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	bool _loc6_ = false;
	RegExp *_loc7_ = NULL;
	As3List *_loc8_ = NULL;
	int _s1;
	const char *_t2;
	AS3_SELF(self);
	As3_traceOn ? as3_trace("calling if") : (void)0;
	_loc4_ = 0;
	_loc5_ = 0;
	_loc6_ = false;
	_loc7_ = RegExp_new(any_str("\\w"), any_str(""));
	_loc8_ = List_new();
	if (RegExp_test((RegExp *)_loc7_, param1)) {
		_loc8_ = as3_str_split(AS3_NN(const char *, param1), ".", 2);
		_loc4_ = AS3_INT(any_to_num(dyn_index_in(&LevEventManager_class, dyn_index_in(&LevEventManager_class, LevEventManager_entity_index, List_get(_loc8_, 0)), List_get(_loc8_, 1))));
	} else {
		_loc4_ = AS3_INT(as3_str_num(param1));
	}
	AS3_NN(RegExp *, _loc7_)->lastIndex = 0;
	if (as3_streq(param3, "false")) {
		param3 = "0";
	}
	if (as3_streq(param3, "true")) {
		param3 = "1";
	}
	_loc5_ = AS3_INT(as3_str_num(param3));
	_t2 = param2;
	_s1 = as3_streq(_t2, "equal to") ? 0 : as3_streq(_t2, "==") ? 1 : as3_streq(_t2, "not equal") ? 2 : as3_streq(_t2, "!=") ? 3 : as3_streq(_t2, "greater than") ? 4 : as3_streq(_t2, ">") ? 5 : as3_streq(_t2, "less than") ? 6 : as3_streq(_t2, "<") ? 7 : as3_streq(_t2, "greater or equal to") ? 8 : as3_streq(_t2, ">=") ? 9 : as3_streq(_t2, "less or equal to") ? 10 : as3_streq(_t2, "<=") ? 11 : -1;
	switch (_s1) {
	case 0:
	case 1:
		_loc6_ = (_loc4_ == _loc5_);
	case 2:
	case 3:
		_loc6_ = (_loc4_ != _loc5_);
	case 4:
	case 5:
		_loc6_ = (_loc4_ > _loc5_);
	case 6:
	case 7:
		_loc6_ = (_loc4_ < _loc5_);
	case 8:
	case 9:
		_loc6_ = (_loc4_ >= _loc5_);
		break;
	case 10:
	case 11:
		_loc6_ = (_loc4_ <= _loc5_);
		;
	}
	if (_loc6_) {
		LevEventManager_loadBranch((LevEventManager *)self, 0);
	} else {
		LevEventManager_loadBranch((LevEventManager *)self, 1);
	}
}

void LevEventManager_event_end(LevEventManager *self)
{
	LevEventManager *_t1;
	AS3_SELF(self);
	if (!any_is_null(List_get(self->m_data_stack, 0))) {
		_t1 = self, AS3_STORE_FIELD(As3List *, AS3_NN(LevEventManager *, _t1), AS3_NN(LevEventManager *, _t1)->m_data_stack, List_new());
	}
	LevEventManager_post_event((LevEventManager *)self);
}

void LevEventManager_event_control(LevEventManager *self, int32_t param1)
{
	AS3_SELF(self);
	if (param1 == 1) {
		LevPlayer_enableControl((LevPlayer *)LevEventManager_PC);
	} else {
		LevPlayer_disableControl((LevPlayer *)LevEventManager_PC);
	}
	LevEventManager_run((LevEventManager *)self);
}

void LevEventManager_post_event(LevEventManager *self)
{
	AS3_SELF(self);
	LevPlayer_endEvent((LevPlayer *)LevEventManager_PC);
	V_FlxCore_kill(AS3_NN(LevGameState *, ((LevGameState *)as3_cast((void *)FlxG_state, &LevGameState_class)))->camera);
}

void LevEventManager_event_set(LevEventManager *self, const char *param1, Number param2)
{
	As3List *_loc3_ = NULL;
	AS3_SELF(self);
	_loc3_ = List_new();
	_loc3_ = as3_str_split(AS3_NN(const char *, param1), ".", 2);
	dyn_index_set_in(&LevEventManager_class, dyn_index_in(&LevEventManager_class, LevEventManager_entity_index, List_get(_loc3_, 0)), List_get(_loc3_, 1), any_add(dyn_index_in(&LevEventManager_class, dyn_index_in(&LevEventManager_class, LevEventManager_entity_index, List_get(_loc3_, 0)), List_get(_loc3_, 1)), any_num(param2)));
}

As3Xml *LevEventManager_get_next_line(LevEventManager *self)
{
	AS3_SELF(self);
	return LevEvent_get_current_line(LevEventManager_get_script(self));
	return NULL;
}

void LevEventManager_event_codex(LevEventManager *self, const char *param1)
{
	AS3_SELF(self);
	LevCodex_add((LevCodex *)(AS3_NN(LevPlayer *, LevEventManager_PC)->codex), param1, false);
}

void LevEventManager_loadBlock(LevEventManager *self, int32_t param1)
{
	AS3_SELF(self);
	List_unshift(AS3_NN(As3List *, self->m_data_stack), any_obj(LevEvent_new(LevEvent_get_block(LevEventManager_get_script(self)))));
	LevEventManager_run((LevEventManager *)self);
}

void LevEventManager_update(LevEventManager *self)
{
	const char *_t1;
	AS3_SELF(self);
	if (self->m_wait_timer > 0) {
		self->m_wait_timer -= FlxG_elapsed;
		_t1 = as3_str_substr(AS3_NN(const char *, as3_num_str(self->m_wait_timer)), 0, 4), (As3_traceOn ? as3_trace(_t1) : (void)0);
		if (self->m_wait_timer < 0) {
			self->m_wait_timer = 0;
			LevEventManager_run((LevEventManager *)self);
		}
	}
	SUPER(FlxCore_update((FlxCore *)self));
}

LevEvent *LevEventManager_get_script(LevEventManager *self)
{
	AS3_SELF(self);
	return AS3_ITEM_TO(LevEvent *, List_get(self->m_data_stack, 0), List_getObj(self->m_data_stack, 0), &LevEvent_class);
	return NULL;
}

void LevEventManager_event_music(LevEventManager *self, const char *param1)
{
	AS3_SELF(self);
	FlxG_stopMusic();
	(LevGameState_inited ? (void)0 : LevGameState_static_init()), LevGameState_stopMusic();
	if (!any_is_null(dyn_index_in(&LevEventManager_class, any_class(&Library_class), any_str(param1)))) {
		(LevGameState_inited ? (void)0 : LevGameState_static_init()), LevGameState_playMusic(any_to_classref(dyn_index_in(&LevEventManager_class, any_class(&Library_class), any_str(param1))));
	}
	LevEventManager_run((LevEventManager *)self);
}

void LevEventManager_loadScript(LevEventManager *self, const char *param1, int32_t param2)
{
	As3Xml *_loc3_ = NULL;
	const char *_t1;
	uint32_t _i2;
	As3List *_l2;
	AS3_SELF(self);
	_loc3_ = NULL;
	if (self->m_event_data == NULL) {
		As3_traceOn ? as3_trace("error, no data") : (void)0;
	}
	_t1 = AS3_CAT("Loading Script: ", param1, " Event No.", as3_num_str(param2)), (As3_traceOn ? as3_trace(_t1) : (void)0);
	for (_l2 = self->m_event_data, _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
		if (!list_has_item(_l2, _i2))
			continue;
		_loc3_ = any_to_xml(List_get(_l2, _i2));
		if (as3_streq(Xml_attr(_loc3_, "name"), param1) && (Xml_child(_loc3_, as3_num_str(param2)) != NULL)) {
			AS3_STORE_FIELD(const char *, self, self->m_scene_name, param1);
			List_unshift(AS3_NN(As3List *, self->m_data_stack), any_obj(LevEvent_new(XmlList_child(Xml_child(_loc3_, as3_num_str(param2)), "*"))));
			LevPlayer_startEvent((LevPlayer *)LevEventManager_PC);
			LevEventManager_run((LevEventManager *)self);
		}
	}
}

void LevEventManager_event_emit(LevEventManager *self, const char *param1, uint32_t param2, uint32_t param3, Number param4, Number param5, Number param6, Number param7, Number param8, Number param9, Number param10, Number param11, Number param12, const char *param13, uint32_t param14, bool param15)
{
	FlxSprite *_loc16_ = NULL;
	FlxEmitter *_loc17_ = NULL;
	AS3_SELF(self);
	_loc16_ = AS3_ANY_TO(FlxSprite *, dyn_index_in(&LevEventManager_class, LevEventManager_entity_index, any_str(param1)), &FlxSprite_class);
	_loc17_ = FlxEmitter_new(AS3_NN(FlxSprite *, _loc16_)->x, AS3_NN(FlxSprite *, _loc16_)->y, param2, param3, NULL, param4, param5, param6, param7, param8, param9, param10, param11, param12, any_to_classref(dyn_index_in(&LevEventManager_class, any_class(&Library_class), any_str(param13))), param14, param15, NULL);
}

void LevEventManager_event_end_game(LevEventManager *self)
{
	AS3_SELF(self);
	AS3_NN(LevGameState *, ((LevGameState *)as3_cast((void *)FlxG_state, &LevGameState_class)))->story_complete = true;
	LevHUDMainMenu_openSubMenu((LevHUDMainMenu *)(LevHUD_get_menu(AS3_NN(LevPlayer *, LevEventManager_PC)->hud)), 0);
	LevEventManager_run((LevEventManager *)self);
}

void LevEventManager_event_function(LevEventManager *self, const char *param1, const char *param2)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx2, &LevEventManager_class, dyn_index_in(&LevEventManager_class, dyn_index_in(&LevEventManager_class, LevEventManager_entity_index, any_str(param1)), any_str(param2)), "apply", 0, NULL);
	if (!as3_streq(param1, "Comp")) {
		LevEventManager_run((LevEventManager *)self);
	}
}

void LevEventManager_event_reload(LevEventManager *self)
{
	AS3_SELF(self);
	LevGameState_loadGame((LevGameState *)((LevGameState *)as3_cast((void *)FlxG_state, &LevGameState_class)));
	LevEventManager_run((LevEventManager *)self);
}

void LevEventManager_event_advance(LevEventManager *self, const char *param1, int32_t param2)
{
	AS3_SELF(self);
	LevEntity_advance((LevEntity *)((LevEntity *)any_cast(dyn_index_in(&LevEventManager_class, LevEventManager_entity_index, any_str(param1)), &LevEntity_class)), param2);
}

void LevEventManager_event_end_game_done(LevEventManager *self)
{
	AS3_SELF(self);
	LevHUDMainMenu_closeSubMenu((LevHUDMainMenu *)(LevHUD_get_menu(AS3_NN(LevPlayer *, LevEventManager_PC)->hud)), 0);
	LevEventManager_run((LevEventManager *)self);
}

void LevEventManager_event_allow_level(LevEventManager *self)
{
	AS3_SELF(self);
	AS3_NN(LevPlayer *, LevEventManager_PC)->canLevel = true;
	LevEventManager_run((LevEventManager *)self);
}

void LevEventManager_event_restart(LevEventManager *self)
{
	AS3_SELF(self);
	FlxG_switchState(&LevGameState_class);
	LevEventManager_run((LevEventManager *)self);
}

void LevEventManager_event_skill(LevEventManager *self, const char *param1)
{
	AS3_SELF(self);
	LevPlayer_learnSkill((LevPlayer *)LevEventManager_PC, param1);
}

void LevEventManager_event_speak(LevEventManager *self, As3List *rest)
{
	As3List *face_id = NULL;
	As3List *name = NULL;
	As3List *$args = NULL;
	As3List *NPC = NULL;
	As3List *_t1;
	uint32_t _t2;
	As3Xml *_t3;
	As3List *_t4;
	As3List *_t5;
	uint32_t _t6;
	As3Xml *_t7;
	As3List *_t8;
	const char *_t9;
	AS3_SELF(self);
	face_id = NULL;
	name = NULL;
	$args = rest;
	NPC = (*((Library_inited ? (void)0 : Library_static_init()), &Library_npc_list));
	if ((int64_t)(List_length(AS3_NN(As3List *, $args))) == (int64_t)1) {
		LevHUDEvent_setDialog((LevHUDEvent *)(LevHUD_get_events(AS3_NN(LevPlayer *, LevEventManager_PC)->hud)), any_coerce_str(List_get($args, 0)), "");
	} else if ((int64_t)(List_length(AS3_NN(As3List *, $args))) == (int64_t)2) {
		_t1 = (*((Library_inited ? (void)0 : Library_static_init()), &Library_npc_list));
		_t4 = List_new();
		for (_t2 = 0; _t1 != NULL && _t2 < _t1->length; _t2++) {
			_t3 = (As3Xml *)any_to_obj(List_get(_t1, (int32_t)_t2));
			if (_t3 != NULL && any_eq(any_obj(Xml_child(_t3, "ID")), List_get($args, 0)))
				List_push(_t4, any_obj(_t3));
		}
		face_id = XmlList_child(_t4, "FACE");
		_t5 = (*((Library_inited ? (void)0 : Library_static_init()), &Library_npc_list));
		_t8 = List_new();
		for (_t6 = 0; _t5 != NULL && _t6 < _t5->length; _t6++) {
			_t7 = (As3Xml *)any_to_obj(List_get(_t5, (int32_t)_t6));
			if (_t7 != NULL && any_eq(any_obj(Xml_child(_t7, "ID")), List_get($args, 0)))
				List_push(_t8, any_obj(_t7));
		}
		name = XmlList_child(_t8, "NAME");
		_t9 = AS3_CAT(XmlList_toString(name), ":", any_String(List_get($args, 1))), LevHUDEvent_setDialog((LevHUDEvent *)(LevHUD_get_events(AS3_NN(LevPlayer *, LevEventManager_PC)->hud)), _t9, XmlList_toString(face_id));
	}
}

void LevEventManager_event_camera(LevEventManager *self, As3List *param1)
{
	int32_t _loc2_ = 0;
	As3Xml *_loc3_ = NULL;
	As3List *_loc4_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	LevCam *_t2;
	Number _t3;
	Number _t4;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc3_ = NULL;
	_loc4_ = NULL;
	for (_l1 = param1, _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc3_ = any_to_xml(List_get(_l1, _i1));
		_loc4_ = as3_str_split(AS3_NN(const char *, any_String(any_obj(_loc3_))), ",", 0x7fffffff);
		_t2 = AS3_NN(LevGameState *, ((LevGameState *)as3_cast((void *)FlxG_state, &LevGameState_class)))->camera, LevCam_addNode((LevCam *)_t2, (_t3 = ((Number)(AS3_INT(List_getNum(_loc4_, 0))) * 16), _t4 = ((Number)(AS3_INT(List_getNum(_loc4_, 1))) * 16), LevCamNode_new(_t3, _t4, List_getNum(_loc4_, 2), List_getNum(_loc4_, 3))));
	}
	LevCam_start((LevCam *)(AS3_NN(LevGameState *, ((LevGameState *)as3_cast((void *)FlxG_state, &LevGameState_class)))->camera));
	LevEventManager_run((LevEventManager *)self);
}

void LevEventManager_event_sleep(LevEventManager *self)
{
	AS3_SELF(self);
	LevGameState_sleep((LevGameState *)((LevGameState *)as3_cast((void *)FlxG_state, &LevGameState_class)));
	LevEventManager_run((LevEventManager *)self);
}

void LevEventManager_event_choice(LevEventManager *self, As3List *rest)
{
	AS3_SELF(self);
	LevHUDEvent_setChoice((LevHUDEvent *)(LevHUD_get_events(AS3_NN(LevPlayer *, LevEventManager_PC)->hud)), rest);
}

void LevEventManager_event_image(LevEventManager *self, const char *param1)
{
	const void *_loc2_ = NULL;
	LevEventManager *_t1;
	Point *_t2;
	AS3_SELF(self);
	if (self->image_object != NULL) {
		V_FlxCore_kill(self->image_object);
	}
	if (as3_streq(param1, "none")) {
		LevPlayer_refreshSkills((LevPlayer *)LevEventManager_PC);
		LevEventManager_run((LevEventManager *)self);
		return;
	}
	_loc2_ = any_to_classref(dyn_index_in(&LevEventManager_class, any_class(&Library_class), any_str(param1)));
	_t1 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(LevEventManager *, _t1), AS3_NN(LevEventManager *, _t1)->image_object, FlxSprite_new(_loc2_, 0, 0, false, false, 0, 0, 0));
	_t2 = AS3_NN(FlxSprite *, self->image_object)->scrollFactor, _t2->x = ((AS3_NN(FlxSprite *, self->image_object)->scrollFactor)->y = 0);
	FlxLayer_add((FlxLayer *)(AS3_NN(LevPlayer *, LevEventManager_PC)->hud), (FlxCore *)self->image_object);
	AS3_NN(LevRadar *, AS3_NN(LevPlayer *, LevEventManager_PC)->radar_object)->exists = false;
	LevEventManager_run((LevEventManager *)self);
}

void LevEventManager_event_quake(LevEventManager *self, Number param1, Number param2)
{
	AS3_SELF(self);
	FlxG_quake(param1, param2);
	LevEventManager_run((LevEventManager *)self);
}

void LevEventManager_event_wait(LevEventManager *self, Number param1)
{
	AS3_SELF(self);
	self->m_wait_timer = param1;
}

void LevEventManager_event_start(LevEventManager *self, const char *param1, int32_t param2)
{
	LevEventManager *_t1;
	AS3_SELF(self);
	_t1 = self, AS3_STORE_FIELD(As3List *, AS3_NN(LevEventManager *, _t1), AS3_NN(LevEventManager *, _t1)->m_data_stack, List_new());
	LevEventManager_loadScript((LevEventManager *)self, param1, param2);
}

void LevEventManager_static_init(void)
{
}
