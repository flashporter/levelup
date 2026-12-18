/* com/titch/GatherUpDemo/backend/GathEventManager.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */

GathPlayer *GathEventManager_PC;
Any GathEventManager_entity_index = {.tag = ANY_T_NULL};
Any GathEventManager_variable_index = {.tag = ANY_T_NULL};

static const GameVT GathEventManager_gvt = {
	.FlxCore_render = (void *)FlxCore_render,
	.FlxCore_update = (void *)GathEventManager_update,
	.FlxCore_overlapsPoint = (void *)FlxCore_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxCore_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxCore_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxCore_hitCeiling,
	.FlxCore_hitWall = (void *)FlxCore_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
};
static const As3GcRef GathEventManager_gcRefs[] = {
	{(uint16_t)offsetof(GathEventManager, scrollFactor), 0},
	{(uint16_t)offsetof(GathEventManager, image_object), 0},
	{(uint16_t)offsetof(GathEventManager, m_event_data), 0},
	{(uint16_t)offsetof(GathEventManager, m_data_stack), 0},
	{(uint16_t)offsetof(GathEventManager, m_callback), 1},
	{(uint16_t)offsetof(GathEventManager, NPC_LIST), 0},
	{(uint16_t)offsetof(GathEventManager, m_scene_name), 0},
};
const As3Class GathEventManager_class = {
	"GathEventManager", &FlxCore_class, NULL,
	.gvt = &GathEventManager_gvt,
	.gcRefs = GathEventManager_gcRefs,
	.gcRefCount = 7,
};

GathEventManager *GathEventManager_new(const void *param1, Any param2)
{
	GathEventManager *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GathEventManager_class;
	self->_flickerTimer = NAN;
	self->x = NAN;
	self->y = NAN;
	self->m_wait_timer = NAN;
	AS3_STORE_WB_ANY(self->m_callback, ANY_NULL);
	GathEventManager_ctor(self, param1, param2);
	return self;
}

void GathEventManager_ctor(GathEventManager *self, const void *param1, Any param2)
{
	GathEventManager *_t1;
	GathEventManager *_t2;
	GathEventManager *_t3;
	SUPER(FlxCore_ctor((FlxCore *)self));
	GathEventManager_entity_index = any_obj(Dict_new());
	_t1 = self, AS3_STORE_FIELD(As3List *, AS3_NN(GathEventManager *, _t1), AS3_NN(GathEventManager *, _t1)->m_data_stack, List_new());
	_t2 = self, AS3_STORE_FIELD(As3List *, AS3_NN(GathEventManager *, _t2), AS3_NN(GathEventManager *, _t2)->m_event_data, XmlList_child(Xml_child(GathEventManager_toXML(param1), "scenes"), "*"));
	AS3_STORE_WB_ANY(self->m_callback, param2);
	_t3 = self, AS3_STORE_FIELD(As3List *, AS3_NN(GathEventManager *, _t3), AS3_NN(GathEventManager *, _t3)->NPC_LIST, XmlList_child(Xml_child(GathEventManager_toXML(param1), "npcs"), "*"));
}

void GathEventManager_registerEntity(GathSprite *param1, const char *param2)
{
	if (as3_streq(GathSprite_get_id(param1), "") && as3_streq(param2, "")) {
		FlxG_log("Register Entity Failed, No ID tag");
		return;
	}
	if (!as3_streq(param2, "")) {
		GathSprite_set_id(param1, param2);
	}
	dyn_index_set_in(&GathEventManager_class, GathEventManager_entity_index, any_str(GathSprite_get_id(param1)), any_obj(param1));
	FlxG_log(AS3_CAT("Registered ", GathSprite_get_id(param1)));
}

void GathEventManager_registerPC(GathPlayer *param1)
{
	GathEventManager_PC = param1;
}

As3Xml *GathEventManager_toXML(const void *param1)
{
	As3Bytes *_loc2_ = NULL;
	_loc2_ = (As3Bytes *)as3_as(any_to_inst(as3_newv(param1, 0, NULL)), &As3Bytes_class);
	dyn_set_site(&_dx1, &GathEventManager_class, any_class(as3_builtin_class("XML")), "prettyPrinting", any_bool(false));
	dyn_set_site(&_dx2, &GathEventManager_class, any_class(as3_builtin_class("XML")), "ignoreWhitespace", any_bool(true));
	return Xml_parseStrict(As3Bytes_readUTFBytes(_loc2_, AS3_NN(As3Bytes *, _loc2_)->length));
	return NULL;
}

void GathEventManager_event_fade(GathEventManager *self, int32_t param1, Number param2)
{
	AS3_SELF(self);
	FlxG_fade(AS3_UINT(param1), param2, any_fn(self, (void *)GathEventManager_event_resume), true);
}

void GathEventManager_event_stop(GathEventManager *self)
{
	AS3_SELF(self);
}

void GathEventManager_queueEvent(GathEventManager *self, const char *param1, int32_t param2)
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
			List_push(AS3_NN(As3List *, self->m_data_stack), any_obj(GathEvent_new(XmlList_child(Xml_child(_loc3_, as3_num_str(param2)), "*"))));
		}
	}
}

void GathEventManager_event_flash(GathEventManager *self, uint32_t param1, Number param2, bool param3, bool param4)
{
	AS3_SELF(self);
	if (param4) {
		FlxG_flash(param1, param2, any_fn(self, (void *)GathEventManager_run), param3);
	} else {
		FlxG_flash(param1, param2, any_obj(NULL), param3);
		GathEventManager_run((GathEventManager *)self);
	}
}

void GathEventManager_event_save(GathEventManager *self)
{
	AS3_SELF(self);
	GathEventManager_run((GathEventManager *)self);
}

void GathEventManager_run(GathEventManager *self)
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
	if (GathEventManager_get_script(self) == NULL) {
		return;
	}
	_loc1_ = GathEventManager_get_next_line(self);
	FlxG_log(Xml_toXMLString(_loc1_));
	_loc2_ = Xml_name(_loc1_);
	_loc3_ = List_new();
	_loc4_ = any_obj(self);
	if (any_is_null(dyn_index_in(&GathEventManager_class, any_obj(self), any_str(AS3_CAT("event_", _loc2_))))) {
		_loc4_ = any_obj(FlxG_state);
	}
	_t2 = _loc2_;
	_s1 = as3_streq(_t2, "speak") ? 0 : as3_streq(_t2, "emote") ? 1 : as3_streq(_t2, "function") ? 2 : as3_streq(_t2, "set") ? 3 : as3_streq(_t2, "anim") ? 4 : as3_streq(_t2, "choice") ? 5 : as3_streq(_t2, "camera") ? 6 : 7;
	switch (_s1) {
	case 0:
	case 1:
	case 2:
	case 3:
		_loc3_ = as3_str_split(AS3_NN(const char *, Xml_toString(_loc1_)), ":", 2);
		break;
	case 4:
		_loc3_ = as3_str_split(AS3_NN(const char *, Xml_toString(_loc1_)), ":", 3);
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
	if (!any_is_null(dyn_index_in(&GathEventManager_class, _loc4_, any_str(_loc2_)))) {
		dyn_callv_site(&_dx3, &GathEventManager_class, dyn_index_in(&GathEventManager_class, _loc4_, any_str(_loc2_)), "apply", 2, (Any[]){_loc4_, any_obj(_loc3_)});
	}
}

void GathEventManager_event_emote(GathEventManager *self, const char *param1, const char *param2)
{
	GathEmote *_loc3_ = NULL;
	GathSprite *_loc4_ = NULL;
	AS3_SELF(self);
	_loc3_ = GathEmote_new();
	_loc4_ = AS3_ANY_TO(GathSprite *, dyn_index_in(&GathEventManager_class, GathEventManager_entity_index, any_str(param1)), &GathSprite_class);
	FlxSprite_play((FlxSprite *)_loc3_, param2, false);
	AS3_NN(GathEmote *, _loc3_)->x = AS3_NN(GathSprite *, _loc4_)->x;
	AS3_NN(GathEmote *, _loc3_)->y = (AS3_NN(GathSprite *, _loc4_)->y - 16);
	FlxState_add((FlxState *)FlxG_state, (FlxCore *)_loc3_);
	GathEventManager_run((GathEventManager *)self);
}

void GathEventManager_event_resume(GathEventManager *self)
{
	AS3_SELF(self);
	GathEventManager_run((GathEventManager *)self);
}

void GathEventManager_event_anim(GathEventManager *self, As3List *rest)
{
	AS3_SELF(self);
	As3_traceOn ? as3_trace(as3_num_str(List_length(AS3_NN(As3List *, rest)))) : (void)0;
	if ((int64_t)(List_length(AS3_NN(As3List *, rest))) == (int64_t)3) {
		V_GathSprite_triggerAnim(((GathSprite *)any_cast(dyn_index_in(&GathEventManager_class, GathEventManager_entity_index, List_get(rest, 0)), &GathSprite_class)), any_coerce_str(List_get(rest, 1)), "");
	} else if ((int64_t)(List_length(AS3_NN(As3List *, rest))) == (int64_t)4) {
		V_GathSprite_triggerAnim(((GathSprite *)any_cast(dyn_index_in(&GathEventManager_class, GathEventManager_entity_index, List_get(rest, 0)), &GathSprite_class)), any_coerce_str(List_get(rest, 1)), any_coerce_str(List_get(rest, 2)));
	} else {
		FlxG_log("ERROR, wrong num of args");
	}
	GathEventManager_run((GathEventManager *)self);
}

void GathEventManager_event_break(GathEventManager *self)
{
	AS3_SELF(self);
	List_shift(AS3_NN(As3List *, self->m_data_stack));
	if (any_eq(List_get(self->m_data_stack, 0), ANY_UNDEF)) {
		GathEventManager_event_end((GathEventManager *)self);
	}
}

void GathEventManager_event_close(GathEventManager *self)
{
	AS3_SELF(self);
	GathHUDEvent_close((GathHUDEvent *)(AS3_NN(GathHUD *, AS3_NN(GathPlayer *, GathEventManager_PC)->hud)->events));
	GathEventManager_run((GathEventManager *)self);
}

void GathEventManager_loadBranch(GathEventManager *self, int32_t param1)
{
	AS3_SELF(self);
	if (GathEvent_branch((GathEvent *)(GathEventManager_get_script(self)), param1) != NULL) {
		List_unshift(AS3_NN(As3List *, self->m_data_stack), any_obj(GathEvent_new(XmlList_child(GathEvent_branch((GathEvent *)(GathEventManager_get_script(self)), param1), "*"))));
	}
	GathEventManager_run((GathEventManager *)self);
}

void GathEventManager_event_sound(GathEventManager *self, const char *param1)
{
	AS3_SELF(self);
	if (!any_is_null(dyn_index_in(&GathEventManager_class, any_class(&data_Library_class), any_str(param1)))) {
		FlxG_play(any_to_classref(dyn_index_in(&GathEventManager_class, any_class(&data_Library_class), any_str(param1))), 1);
	}
	GathEventManager_run((GathEventManager *)self);
}

void GathEventManager_event_text(GathEventManager *self, const char *param1)
{
	AS3_SELF(self);
	GathHUD_cutsceneText((GathHUD *)(AS3_NN(GathPlayer *, GathEventManager_PC)->hud), param1, any_fn(self, (void *)GathEventManager_run));
}

void GathEventManager_event_case(GathEventManager *self, const char *param1, const char *param2, const char *param3)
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
		FlxG_log(AS3_CAT("first value is dynamic ", param1));
		_loc8_ = as3_str_split(AS3_NN(const char *, param1), ".", 2);
		_loc4_ = AS3_INT(any_to_num(dyn_index_in(&GathEventManager_class, dyn_index_in(&GathEventManager_class, GathEventManager_entity_index, List_get(_loc8_, 0)), List_get(_loc8_, 1))));
	} else {
		FlxG_log(AS3_CAT("first value is fixed ", param1));
		_loc4_ = AS3_INT(as3_str_num(param1));
	}
	AS3_NN(RegExp *, _loc7_)->lastIndex = 0;
	if (as3_streq(param3, "false")) {
		param3 = "0";
	}
	if (as3_streq(param3, "true")) {
		param3 = "1";
	}
	FlxG_log(AS3_CAT("second value is fixed ", param3));
	_loc5_ = AS3_INT(as3_str_num(param3));
	FlxG_log(AS3_CAT("is ", as3_num_str(_loc4_), " ", param2, " ", as3_num_str(_loc5_)));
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
		FlxG_log("yes");
		GathEventManager_loadBranch((GathEventManager *)self, 0);
	} else {
		FlxG_log("no");
		GathEventManager_loadBranch((GathEventManager *)self, 1);
	}
}

void GathEventManager_event_end(GathEventManager *self)
{
	GathEventManager *_t1;
	AS3_SELF(self);
	if (!any_is_null(List_get(self->m_data_stack, 0))) {
		_t1 = self, AS3_STORE_FIELD(As3List *, AS3_NN(GathEventManager *, _t1), AS3_NN(GathEventManager *, _t1)->m_data_stack, List_new());
	}
	FlxG_log("post event end");
	if ((AS3_NN(GathHUD *, AS3_NN(GathPlayer *, GathEventManager_PC)->hud)->events != NULL) && AS3_NN(GathHUDEvent *, AS3_NN(GathHUD *, AS3_NN(GathPlayer *, GathEventManager_PC)->hud)->events)->visible) {
		GathEventManager_event_close((GathEventManager *)self);
	}
	GathEventManager_post_event((GathEventManager *)self);
}

void GathEventManager_post_event(GathEventManager *self)
{
	AS3_SELF(self);
	GathPlayer_eventEnd((GathPlayer *)GathEventManager_PC);
}

void GathEventManager_event_set(GathEventManager *self, const char *param1, Number param2)
{
	As3List *_loc3_ = NULL;
	AS3_SELF(self);
	_loc3_ = List_new();
	_loc3_ = as3_str_split(AS3_NN(const char *, param1), ".", 2);
	dyn_index_set_in(&GathEventManager_class, dyn_index_in(&GathEventManager_class, GathEventManager_entity_index, List_get(_loc3_, 0)), List_get(_loc3_, 1), any_add(dyn_index_in(&GathEventManager_class, dyn_index_in(&GathEventManager_class, GathEventManager_entity_index, List_get(_loc3_, 0)), List_get(_loc3_, 1)), any_num(param2)));
}

void GathEventManager_event_control(GathEventManager *self, int32_t param1)
{
	AS3_SELF(self);
	if (param1 == 1) {
		GathPlayer_enableControl((GathPlayer *)GathEventManager_PC);
	} else {
		GathPlayer_disableControl((GathPlayer *)GathEventManager_PC);
	}
	GathEventManager_run((GathEventManager *)self);
}

As3Xml *GathEventManager_get_next_line(GathEventManager *self)
{
	AS3_SELF(self);
	return GathEvent_get_current_line(GathEventManager_get_script(self));
	return NULL;
}

void GathEventManager_loadBlock(GathEventManager *self, int32_t param1)
{
	AS3_SELF(self);
	List_unshift(AS3_NN(As3List *, self->m_data_stack), any_obj(GathEvent_new(GathEvent_get_block(GathEventManager_get_script(self)))));
	GathEventManager_run((GathEventManager *)self);
}

void GathEventManager_update(GathEventManager *self)
{
	const char *_t1;
	AS3_SELF(self);
	if (self->m_wait_timer > 0) {
		self->m_wait_timer -= FlxG_elapsed;
		_t1 = as3_str_substr(AS3_NN(const char *, as3_num_str(self->m_wait_timer)), 0, 4), (As3_traceOn ? as3_trace(_t1) : (void)0);
		if (self->m_wait_timer < 0) {
			self->m_wait_timer = 0;
			GathEventManager_run((GathEventManager *)self);
		}
	}
	SUPER(FlxCore_update((FlxCore *)self));
}

GathEvent *GathEventManager_get_script(GathEventManager *self)
{
	AS3_SELF(self);
	return AS3_ITEM_TO(GathEvent *, List_get(self->m_data_stack, 0), List_getObj(self->m_data_stack, 0), &GathEvent_class);
	return NULL;
}

void GathEventManager_event_music(GathEventManager *self, const char *param1)
{
	AS3_SELF(self);
	FlxG_stopMusic();
	if (!any_is_null(dyn_index_in(&GathEventManager_class, any_class(&data_Library_class), any_str(param1)))) {
		FlxG_setMusic(any_to_classref(dyn_index_in(&GathEventManager_class, any_class(&data_Library_class), any_str(param1))), 1, true);
	}
	GathEventManager_run((GathEventManager *)self);
}

void GathEventManager_loadScript(GathEventManager *self, const char *param1, int32_t param2)
{
	As3Xml *_loc3_ = NULL;
	const char *_t1;
	uint32_t _i2;
	As3List *_l2;
	const char *_t7;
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
		if (as3_streq(Xml_attr(_loc3_, "name"), param1) && (Xml_childAt(_loc3_, "*", param2) != NULL)) {
			List_unshift(AS3_NN(As3List *, self->m_data_stack), any_obj(GathEvent_new(Xml_child(Xml_childAt(_loc3_, "*", param2), "*"))));
			if ((int32_t)AS3_NN(As3List *, Xml_attributes(_loc3_))->length == 1) {
				GathPlayer_disableControl((GathPlayer *)GathEventManager_PC);
			}
			GathEventManager_run((GathEventManager *)self);
			return;
		}
	}
	_t7 = AS3_CAT("No Script: ", param1, " Event No.", as3_num_str(param2)), (As3_traceOn ? as3_trace(_t7) : (void)0);
}

void GathEventManager_event_function(GathEventManager *self, As3List *rest)
{
	AS3_SELF(self);
	if ((int64_t)(List_length(AS3_NN(As3List *, rest))) == (int64_t)2) {
		dyn_callv_site(&_dx4, &GathEventManager_class, dyn_index_in(&GathEventManager_class, dyn_index_in(&GathEventManager_class, GathEventManager_entity_index, List_get(rest, 0)), List_get(rest, 1)), "apply", 0, NULL);
	} else if ((int64_t)(List_length(AS3_NN(As3List *, rest))) == (int64_t)1) {
		dyn_callv_site(&_dx5, &GathEventManager_class, dyn_index_in(&GathEventManager_class, any_obj((AS3_AS((void *)FlxG_state, GathGameState))), List_get(rest, 0)), "apply", 0, NULL);
	} else {
		FlxG_log("Evt Manager Error: event_function() too many arguements");
	}
	GathEventManager_run((GathEventManager *)self);
}

void GathEventManager_event_reload(GathEventManager *self)
{
	AS3_SELF(self);
	GathEventManager_run((GathEventManager *)self);
}

void GathEventManager_event_advance(GathEventManager *self, const char *param1, int32_t param2)
{
	AS3_SELF(self);
	GathSprite_advance((GathSprite *)((GathSprite *)any_cast(dyn_index_in(&GathEventManager_class, GathEventManager_entity_index, any_str(param1)), &GathSprite_class)), param2);
}

void GathEventManager_event_choice(GathEventManager *self, As3List *rest)
{
	AS3_SELF(self);
	GathHUDEvent_setChoice((GathHUDEvent *)(AS3_NN(GathHUD *, AS3_NN(GathPlayer *, GathEventManager_PC)->hud)->events), rest);
}

void GathEventManager_event_restart(GathEventManager *self)
{
	AS3_SELF(self);
	GathEventManager_run((GathEventManager *)self);
}

void GathEventManager_event_skill(GathEventManager *self, const char *param1)
{
	AS3_SELF(self);
	GathPlayer_learnSkill((GathPlayer *)GathEventManager_PC, param1);
}

void GathEventManager_event_speak(GathEventManager *self, As3List *rest)
{
	As3List *face_id = NULL;
	As3List *name = NULL;
	As3List *$args = NULL;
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
	if ((int64_t)(List_length(AS3_NN(As3List *, $args))) == (int64_t)1) {
		GathHUDEvent_setDialog((GathHUDEvent *)(AS3_NN(GathHUD *, AS3_NN(GathPlayer *, GathEventManager_PC)->hud)->events), any_coerce_str(List_get($args, 0)), "");
	} else if ((int64_t)(List_length(AS3_NN(As3List *, $args))) == (int64_t)2) {
		_t1 = self->NPC_LIST;
		_t4 = List_new();
		for (_t2 = 0; _t1 != NULL && _t2 < _t1->length; _t2++) {
			_t3 = (As3Xml *)any_to_obj(List_get(_t1, (int32_t)_t2));
			if (_t3 != NULL && any_eq(any_obj(Xml_child(_t3, "ID")), List_get($args, 0)))
				List_push(_t4, any_obj(_t3));
		}
		face_id = XmlList_child(_t4, "FACE");
		_t5 = self->NPC_LIST;
		_t8 = List_new();
		for (_t6 = 0; _t5 != NULL && _t6 < _t5->length; _t6++) {
			_t7 = (As3Xml *)any_to_obj(List_get(_t5, (int32_t)_t6));
			if (_t7 != NULL && any_eq(any_obj(Xml_child(_t7, "ID")), List_get($args, 0)))
				List_push(_t8, any_obj(_t7));
		}
		name = XmlList_child(_t8, "NAME");
		_t9 = AS3_CAT(XmlList_toString(name), ":", any_String(List_get($args, 1))), GathHUDEvent_setDialog((GathHUDEvent *)(AS3_NN(GathHUD *, AS3_NN(GathPlayer *, GathEventManager_PC)->hud)->events), _t9, XmlList_toString(face_id));
	}
}

void GathEventManager_event_quake(GathEventManager *self, Number param1, Number param2)
{
	AS3_SELF(self);
	FlxG_quake(param1, param2);
	GathEventManager_run((GathEventManager *)self);
}

void GathEventManager_event_image(GathEventManager *self, const char *param1)
{
	const void *_loc2_ = NULL;
	GathEventManager *_t1;
	Point *_t2;
	AS3_SELF(self);
	if (self->image_object != NULL) {
		V_FlxCore_kill(self->image_object);
	}
	if (as3_streq(param1, "none")) {
		GathEventManager_run((GathEventManager *)self);
		return;
	}
	_loc2_ = any_to_classref(dyn_index_in(&GathEventManager_class, any_class(&data_Library_class), any_str(param1)));
	_t1 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(GathEventManager *, _t1), AS3_NN(GathEventManager *, _t1)->image_object, FlxSprite_new(_loc2_, 0, 0, false, false, 0, 0, 0));
	_t2 = AS3_NN(FlxSprite *, self->image_object)->scrollFactor, _t2->x = ((AS3_NN(FlxSprite *, self->image_object)->scrollFactor)->y = 0);
	FlxLayer_add((FlxLayer *)(AS3_NN(GathPlayer *, GathEventManager_PC)->hud), (FlxCore *)self->image_object);
	GathEventManager_run((GathEventManager *)self);
}

void GathEventManager_event_fork_value(GathEventManager *self, const char *param1)
{
	As3List *_loc2_ = NULL;
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc3_ = 0;
	_loc2_ = as3_str_split(AS3_NN(const char *, param1), ".", 3);
	if ((int64_t)(List_length(AS3_NN(As3List *, _loc2_))) == (int64_t)1) {
		_loc3_ = AS3_INT(any_to_num(dyn_index_in(&GathEventManager_class, GathEventManager_entity_index, List_get(_loc2_, 0))));
	} else if ((int64_t)(List_length(AS3_NN(As3List *, _loc2_))) == (int64_t)2) {
		_loc3_ = AS3_INT(any_to_num(dyn_index_in(&GathEventManager_class, dyn_index_in(&GathEventManager_class, GathEventManager_entity_index, List_get(_loc2_, 0)), List_get(_loc2_, 1))));
	} else if ((int64_t)(List_length(AS3_NN(As3List *, _loc2_))) == (int64_t)3) {
		_loc3_ = AS3_INT(any_to_num(dyn_index_in(&GathEventManager_class, dyn_index_in(&GathEventManager_class, dyn_index_in(&GathEventManager_class, GathEventManager_entity_index, List_get(_loc2_, 0)), List_get(_loc2_, 1)), List_get(_loc2_, 3))));
	}
	GathEventManager_loadBranch((GathEventManager *)self, _loc3_);
}

void GathEventManager_event_wait(GathEventManager *self, Number param1)
{
	AS3_SELF(self);
	self->m_wait_timer = param1;
}

void GathEventManager_event_start(GathEventManager *self, const char *param1, int32_t param2)
{
	GathEventManager *_t1;
	AS3_SELF(self);
	_t1 = self, AS3_STORE_FIELD(As3List *, AS3_NN(GathEventManager *, _t1), AS3_NN(GathEventManager *, _t1)->m_data_stack, List_new());
	GathEventManager_loadScript((GathEventManager *)self, param1, param2);
}

void GathEventManager_static_init(void)
{
}
