/* com/titch/LevelUp/backend/LevCodex.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevCodex_gvt = {
	.FlxCore_render = (void *)FlxCore_render,
	.FlxCore_update = (void *)FlxCore_update,
	.FlxCore_overlapsPoint = (void *)FlxCore_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxCore_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxCore_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxCore_hitCeiling,
	.FlxCore_hitWall = (void *)FlxCore_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
};
static const As3GcRef LevCodex_gcRefs[] = {
	{(uint16_t)offsetof(LevCodex, scrollFactor), 0},
	{(uint16_t)offsetof(LevCodex, m_index), 0},
	{(uint16_t)offsetof(LevCodex, m_hud), 0},
};
const As3Class LevCodex_class = {
	"LevCodex", &FlxCore_class, NULL,
	.gvt = &LevCodex_gvt,
	.gcRefs = LevCodex_gcRefs,
	.gcRefCount = 3,
	.qualified = "com.titch.LevelUp.backend::LevCodex",
};

LevCodex *LevCodex_new(LevHUD *param1)
{
	LevCodex *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevCodex_class;
	self->_flickerTimer = NAN;
	self->x = NAN;
	self->y = NAN;
	self->LIST_LENGTH = 10;
	self->m_per = NAN;
	LevCodex_ctor(self, param1);
	return self;
}

void LevCodex_ctor(LevCodex *self, LevHUD *param1)
{
	LevCodex *_t1;
	SUPER(FlxCore_ctor((FlxCore *)self));
	AS3_STORE_FIELD(LevHUD *, self, self->m_hud, param1);
	_t1 = self, AS3_STORE_FIELD(As3List *, AS3_NN(LevCodex *, _t1), AS3_NN(LevCodex *, _t1)->m_index, List_newLength(Xml_childCount(((Library_inited ? (void)0 : Library_static_init()), Library_get_codex_data()), "*")));
	self->m_length = (int32_t)(List_length(AS3_NN(As3List *, self->m_index)));
}

void LevCodex_add(LevCodex *self, const char *param1, bool param2)
{
	As3Xml *_loc4_ = NULL;
	As3List *_loc3_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	As3List *_t2;
	int32_t _t3;
	As3List *_t4;
	int32_t _t5;
	AS3_SELF(self);
	_loc4_ = NULL;
	_loc3_ = Xml_children(((Library_inited ? (void)0 : Library_static_init()), Library_get_codex_data()));
	for (_l1 = _loc3_, _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc4_ = any_to_xml(List_get(_l1, _i1));
		if (any_eq(any_obj(Xml_child(_loc4_, "id")), any_str(param1))) {
			if (any_is_null((_t2 = self->m_index, _t3 = Xml_childIndex(_loc4_), List_get(_t2, _t3)))) {
				_t4 = self->m_index, _t5 = Xml_childIndex(_loc4_), List_set(_t4, _t5, any_bool(true));
				if (!as3_streq(param1, "InternetAwareness")) {
					++self->m_collected;
				}
				if (!param2) {
					LevHUD_addMessage((LevHUD *)self->m_hud, AS3_CAT(NativeText_lang("LevCodex.add#2", "Added "), XmlList_toString(Xml_child(_loc4_, "name")), NativeText_lang("LevCodex.add#3", " to CODEX")));
				}
				self->m_per = (((Number)100 / self->m_length) * self->m_collected);
				LevAchievements_set_stat_codex_items(AS3_NN(LevPlayer *, LevGameState_get_player(((LevGameState *)as3_cast((void *)FlxG_state, &LevGameState_class))))->m_achivements, self->m_collected);
				LevPlayer_updatePercentage((LevPlayer *)(LevGameState_get_player(((LevGameState *)as3_cast((void *)FlxG_state, &LevGameState_class)))));
				if (as3_streq(param1, "LEARNING")) {
					LevHUD_hintMessage((LevHUD *)self->m_hud, 12);
				}
				if (as3_streq(param1, "SLEEP")) {
					LevHUD_hintMessage((LevHUD *)self->m_hud, 13);
				}
			}
		}
	}
}

const char *LevCodex_getText(LevCodex *self, int32_t param1)
{
	const char *_loc2_ = NULL;
	As3List *_t1;
	int64_t _t2;
	AS3_SELF(self);
	_loc2_ = "";
	if (((int64_t)param1 <= (int64_t)(List_length(AS3_NN(As3List *, self->m_index)))) && any_to_bool(List_getN(self->m_index, (Number)(((int64_t)param1 - 1))))) {
		_loc2_ = XmlList_toString(Xml_child((_t1 = Xml_children(((Library_inited ? (void)0 : Library_static_init()), Library_get_codex_data())), _t2 = ((int64_t)param1 - 1), ((As3Xml *)any_to_obj(List_get(_t1, (int32_t)(uint32_t)(_t2))))), "description"));
	}
	return _loc2_;
	return NULL;
}

void LevCodex_load(LevCodex *self, As3List *param1, int32_t param2)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(As3List *, self, self->m_index, param1);
	self->m_collected = param2;
	LevAchievements_set_stat_codex_items(AS3_NN(LevPlayer *, LevGameState_get_player(((LevGameState *)as3_cast((void *)FlxG_state, &LevGameState_class))))->m_achivements, self->m_collected);
}

void LevCodex_addIndex(LevCodex *self, int32_t param1)
{
	As3List *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = Xml_children(((Library_inited ? (void)0 : Library_static_init()), Library_get_codex_data()));
	if (!(any_to_bool(List_get(self->m_index, param1)))) {
		List_set(self->m_index, param1, any_bool(true));
		++self->m_collected;
		LevHUD_addMessage((LevHUD *)self->m_hud, AS3_CAT(NativeText_lang("LevCodex.addIndex#1", "Added "), XmlList_toString(Xml_child(((As3Xml *)any_to_obj(List_get(_loc2_, param1))), "name")), NativeText_lang("LevCodex.addIndex#2", " to CODEX")));
		self->m_per = (((Number)100 / self->m_length) * self->m_collected);
	}
}

As3List *LevCodex_get_index(LevCodex *self)
{
	AS3_SELF(self);
	return self->m_index;
	return NULL;
}

const char *LevCodex_getList(LevCodex *self, int32_t param1, int32_t param2)
{
	const char *_loc3_ = NULL;
	int32_t _loc4_ = 0;
	As3StrOwn _loc3__own = {0};
	AS3_SELF(self);
	_loc3_ = "";
	_loc4_ = (int32_t)(uint32_t)(((int64_t)param1 - 1));
	while ((_loc4_ < ((int64_t)param1 + param2)) && (_loc4_ < ((int64_t)self->m_length + param2))) {
		if (_loc4_ > ((int64_t)self->m_length - 1)) {
			_loc3_ = AS3_CAT_OWN(&_loc3__own, _loc3_, "");
		} else if (any_to_bool(List_get(self->m_index, _loc4_))) {
			_loc3_ = AS3_CAT_OWN(&_loc3__own, _loc3_, AS3_CAT(as3_num_str(((int64_t)_loc4_ + 1)), ". ", XmlList_toString(Xml_child(Xml_childAt(((Library_inited ? (void)0 : Library_static_init()), Library_get_codex_data()), "*", _loc4_), "name"))));
		} else if (_loc4_ < self->m_length) {
			_loc3_ = AS3_CAT_OWN(&_loc3__own, _loc3_, AS3_CAT(as3_num_str(((int64_t)_loc4_ + 1)), ". ", "?\?\?\?\?\?"));
		}
		_loc3_ = AS3_CAT_OWN(&_loc3__own, _loc3_, "\n");
		_loc4_++;
	}
	return _loc3_;
	return NULL;
}

bool LevCodex_isInCodex(LevCodex *self, const char *param1)
{
	As3Xml *_loc3_ = NULL;
	As3List *_loc2_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	As3List *_t2;
	int32_t _t3;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc2_ = Xml_children(((Library_inited ? (void)0 : Library_static_init()), Library_get_codex_data()));
	for (_l1 = _loc2_, _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc3_ = any_to_xml(List_get(_l1, _i1));
		if (any_eq(any_obj(Xml_child(_loc3_, "id")), any_str(param1))) {
			return any_to_bool((_t2 = self->m_index, _t3 = Xml_childIndex(_loc3_), List_get(_t2, _t3)));
		}
	}
	return false;
	return false;
}

Number LevCodex_get_per(LevCodex *self)
{
	AS3_SELF(self);
	return self->m_per;
	return NAN;
}

int32_t LevCodex_get_count(LevCodex *self)
{
	AS3_SELF(self);
	return self->m_collected;
	return 0;
}

As3List *LevCodex_getSkills(LevCodex *self)
{
	AS3_SELF(self);
	return LIST(List_get(self->m_index, 11), List_get(self->m_index, 12), List_get(self->m_index, 13), List_get(self->m_index, 14), List_get(self->m_index, 15));
	return NULL;
}

void LevCodex_static_init(void)
{
}
