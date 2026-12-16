/* com/titch/LevelUp/backend/LevAchievements.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */
static As3DynSite _dx9; /* a dynamic access's site */
static As3DynSite _dx10; /* a dynamic access's site */
static As3DynSite _dx11; /* a dynamic access's site */
static As3DynSite _dx12; /* a dynamic access's site */
static As3DynSite _dx13; /* a dynamic access's site */
static As3DynSite _dx14; /* a dynamic access's site */

static const GameVT LevAchievements_gvt = {
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_update = (void *)FlxSprite_update,
	.FlxCore_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxSprite_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxSprite_hitCeiling,
	.FlxCore_hitWall = (void *)FlxSprite_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
	.FlxSprite_hurt = (void *)FlxSprite_hurt,
	.LevEntity_preDialogEvent = (void *)LevEntity_preDialogEvent,
	.LevEntity_setEvent = (void *)LevEntity_setEvent,
	.LevSprite_trigger = (void *)LevSprite_trigger,
};
static const As3GcRef LevAchievements_gcRefs[] = {
	{(uint16_t)offsetof(LevAchievements, scrollFactor), 0},
	{(uint16_t)offsetof(LevAchievements, acceleration), 0},
	{(uint16_t)offsetof(LevAchievements, _animations), 0},
	{(uint16_t)offsetof(LevAchievements, offset), 0},
	{(uint16_t)offsetof(LevAchievements, _callback), 1},
	{(uint16_t)offsetof(LevAchievements, _curAnim), 0},
	{(uint16_t)offsetof(LevAchievements, drag), 0},
	{(uint16_t)offsetof(LevAchievements, _pZero), 0},
	{(uint16_t)offsetof(LevAchievements, pixels), 0},
	{(uint16_t)offsetof(LevAchievements, scale), 0},
	{(uint16_t)offsetof(LevAchievements, _pixels), 0},
	{(uint16_t)offsetof(LevAchievements, velocity), 0},
	{(uint16_t)offsetof(LevAchievements, maxVelocity), 0},
	{(uint16_t)offsetof(LevAchievements, _p), 0},
	{(uint16_t)offsetof(LevAchievements, _r), 0},
	{(uint16_t)offsetof(LevAchievements, m_name), 0},
	{(uint16_t)offsetof(LevAchievements, m_scene_id), 0},
	{(uint16_t)offsetof(LevAchievements, m_id), 0},
	{(uint16_t)offsetof(LevAchievements, m_portal_descriptions), 0},
	{(uint16_t)offsetof(LevAchievements, portal_data), 0},
	{(uint16_t)offsetof(LevAchievements, m_portal_strings), 0},
	{(uint16_t)offsetof(LevAchievements, m_portal_titles), 0},
	{(uint16_t)offsetof(LevAchievements, portal_save), 0},
};
const As3Class LevAchievements_class = {
	"LevAchievements", &LevEntity_class, (void *(*)(void))LevAchievements_new,
	.gvt = &LevAchievements_gvt,
	.gcRefs = LevAchievements_gcRefs,
	.gcRefCount = 23,
};

LevAchievements *LevAchievements_new(void)
{
	LevAchievements *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevAchievements_class;
	self->_flickerTimer = NAN;
	self->x = NAN;
	self->y = NAN;
	self->angularAcceleration = NAN;
	self->_alpha = NAN;
	AS3_STORE_WB_ANY(self->_callback, ANY_NULL);
	self->angularDrag = NAN;
	self->angle = NAN;
	self->thrust = NAN;
	self->maxThrust = NAN;
	self->maxAngular = NAN;
	self->angularVelocity = NAN;
	self->health = NAN;
	self->_frameTimer = NAN;
	AS3_STORE_FIELD(const char *, self, self->m_scene_id, " Init");
	self->m_event_id = 0;
	self->m_stat_postboxes = 0;
	self->RanThroughTheLevelQuickly = false;
	self->m_init_api = false;
	self->restore = false;
	self->m_stat_heal_session = 0;
	self->MaxLevel = false;
	self->DamagePerSecond = false;
	self->stat_total_hits = 0;
	self->stat_won = 0;
	self->stat_lost = 0;
	self->StayedAirbourne = false;
	self->m_stat_giant_gems = 0;
	self->m_stat_everything_done = false;
	self->m_stat_gems = 0;
	self->HealedInASession = false;
	self->m_first_400 = false;
	self->stat_total_damage = 0;
	self->stat_game_days = 0;
	self->m_tallied_gems = 0;
	self->m_stat_air_time = 0;
	self->Collect450GemsOneDay = false;
	self->stat_total_deaths = 0;
	self->m_stat_codex_items = 0;
	self->stat_total_healed = 0;
	self->m_stat_best_gems = 0;
	self->m_stat_chain_hits = 0;
	LevAchievements_ctor(self);
	return self;
}

void LevAchievements_ctor(LevAchievements *self)
{
	Any _t1;
	Any _t2;
	Any _t3;
	Any _t4;
	Any _t5;
	Any _t6;
	Any _t7;
	Any _t8;
	Any _t9;
	Any _t10;
	Any _t11;
	Any _t12;
	Any _t13;
	Any _t14;
	Any _t15;
	Any _t16;
	Any _t17;
	Any _t18;
	Any _t19;
	Any _t20;
	Any _t21;
	Any _t22;
	Any _t23;
	Any _t24;
	Any _t25;
	Any _t26;
	AS3_STORE_FIELD(As3List *, self, self->m_portal_descriptions, (_t1 = any_str(NativeText_lang("LevAchievements.m_portal_descriptions#1", "Beat the game on Day 0")), _t2 = any_str(NativeText_lang("LevAchievements.m_portal_descriptions#2", "Defeated Shadow with 1 LOVE level")), _t3 = any_str(NativeText_lang("LevAchievements.m_portal_descriptions#3", "Collected all 660 small gems")), _t4 = any_str(NativeText_lang("LevAchievements.m_portal_descriptions#4", "Filled out every CODEX entry")), _t5 = any_str(NativeText_lang("LevAchievements.m_portal_descriptions#5", "Collect all 5 huge gems")), _t6 = any_str(NativeText_lang("LevAchievements.m_portal_descriptions#6", "Got every level type up to 5")), _t7 = any_str(NativeText_lang("LevAchievements.m_portal_descriptions#7", "Collected 100 gems")), _t8 = any_str(NativeText_lang("LevAchievements.m_portal_descriptions#8", "Collected 400 gems")), _t9 = any_str(NativeText_lang("LevAchievements.m_portal_descriptions#9", "Finished the dashing course in 25 seconds")), _t10 = any_str(NativeText_lang("LevAchievements.m_portal_descriptions#10", "Unlocked every checkpoint")), _t11 = any_str(NativeText_lang("LevAchievements.m_portal_descriptions#11", "Learned every skill")), _t12 = any_str(NativeText_lang("LevAchievements.m_portal_descriptions#12", "Got 100% completion rating")), _t13 = any_str(NativeText_lang("LevAchievements.m_portal_descriptions#13", "Played up to Day 7")), LIST(_t1, _t2, _t3, _t4, _t5, _t6, _t7, _t8, _t9, _t10, _t11, _t12, _t13, any_str(NativeText_lang("LevAchievements.m_portal_descriptions#14", "Beat the game")))));
	AS3_STORE_FIELD(As3List *, self, self->portal_data, LIST(any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false)));
	AS3_STORE_FIELD(As3List *, self, self->m_portal_strings, LIST(any_str("DAY_0"), any_str("NO_LOVE"), any_str("ALL_GEMS"), any_str("ALL_CODEX"), any_str("ALL_HUGE"), any_str("ALL_LEVELS"), any_str("100_GEMS"), any_str("400_GEMS"), any_str("RACE"), any_str("ALL_CHECK"), any_str("ALL_SKILLS"), any_str("100"), any_str("7_DAYS"), any_str("GAME_END")));
	self->m_stat_race_time = INFINITY;
	AS3_STORE_FIELD(As3List *, self, self->m_portal_titles, (_t14 = any_str(NativeText_lang("LevAchievements.m_portal_titles#1", "Insomniac")), _t15 = any_str(NativeText_lang("LevAchievements.m_portal_titles#2", "Heartbreaker")), _t16 = any_str(NativeText_lang("LevAchievements.m_portal_titles#3", "Gem Addict")), _t17 = any_str(NativeText_lang("LevAchievements.m_portal_titles#4", "Fountain of Knowledge")), _t18 = any_str(NativeText_lang("LevAchievements.m_portal_titles#5", "Gem Connoisseur")), _t19 = any_str(NativeText_lang("LevAchievements.m_portal_titles#6", "Grinding Maniac")), _t20 = any_str(NativeText_lang("LevAchievements.m_portal_titles#7", "Gem Collector")), _t21 = any_str(NativeText_lang("LevAchievements.m_portal_titles#8", "Gem Hoarder")), _t22 = any_str(NativeText_lang("LevAchievements.m_portal_titles#9", "Dashing Course Legend")), _t23 = any_str(NativeText_lang("LevAchievements.m_portal_titles#10", "Moving the Mail")), _t24 = any_str(NativeText_lang("LevAchievements.m_portal_titles#11", "Mad Skills")), _t25 = any_str(NativeText_lang("LevAchievements.m_portal_titles#12", "Obsessive")), _t26 = any_str(NativeText_lang("LevAchievements.m_portal_titles#13", "Time Waster")), LIST(_t14, _t15, _t16, _t17, _t18, _t19, _t20, _t21, _t22, _t23, _t24, _t25, _t26, any_str(NativeText_lang("LevAchievements.m_portal_titles#14", "Have a nice flashback")))));
	SUPER(LevEntity_ctor((LevEntity *)self, "Achievement", NULL, (-200), (-200), false, false, 1, 1, 0));
	LevEventManager_registerEntity((LevEntity *)self);
}

int32_t LevAchievements_get_stat_postboxes(LevAchievements *self)
{
	AS3_SELF(self);
	return self->m_stat_postboxes;
	return 0;
}

void LevAchievements_load(LevAchievements *self, As3List *param1)
{
	AS3_SELF(self);
	LevAchievements_set_stat_gems(self, AS3_INT(any_to_num(List_get(param1, 0))));
	LevAchievements_set_stat_giant_gems(self, AS3_INT(any_to_num(List_get(param1, 1))));
	LevAchievements_set_stat_postboxes(self, AS3_INT(any_to_num(List_get(param1, 2))));
	LevAchievements_set_stat_codex_items(self, AS3_INT(any_to_num(List_get(param1, 3))));
	self->m_stat_best_gems = AS3_INT(any_to_num(List_get(param1, 4)));
	self->m_stat_heal_session = AS3_INT(any_to_num(List_get(param1, 5)));
	self->m_stat_chain_hits = AS3_INT(any_to_num(List_get(param1, 6)));
	self->m_stat_air_time = any_to_num(List_get(param1, 7));
	self->m_stat_race_time = any_to_num(List_get(param1, 8));
	self->stat_total_hits = AS3_INT(any_to_num(List_get(param1, 9)));
	self->stat_total_damage = AS3_INT(any_to_num(List_get(param1, 10)));
	self->stat_total_deaths = AS3_INT(any_to_num(List_get(param1, 11)));
	self->stat_total_healed = AS3_INT(any_to_num(List_get(param1, 12)));
	self->stat_game_days = AS3_INT(any_to_num(List_get(param1, 13)));
	self->stat_lost = AS3_INT(any_to_num(List_get(param1, 14)));
	self->stat_won = AS3_INT(any_to_num(List_get(param1, 15)));
	self->RanThroughTheLevelQuickly = any_to_bool(List_get(param1, 16));
	self->StayedAirbourne = any_to_bool(List_get(param1, 17));
	self->DamagePerSecond = any_to_bool(List_get(param1, 18));
	self->HealedInASession = any_to_bool(List_get(param1, 19));
	self->Collect450GemsOneDay = any_to_bool(List_get(param1, 20));
	self->MaxLevel = any_to_bool(List_get(param1, 21));
	LevAchievements_set_stat_everything_done(self, any_to_bool(List_get(param1, 22)));
}

void LevAchievements_restoreMedals(LevAchievements *self)
{
	As3List *_loc2_ = NULL;
	Number _loc3_ = NAN;
	NewgroundsAPIMedal *_loc4_ = NULL;
	int32_t _loc1_ = 0;
	LevAchievements *_t1;
	LevAchievements *_t2;
	const char *_t3;
	const char *_t4;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc3_ = 0;
	_loc4_ = NULL;
	self->restore = true;
	_t1 = self, AS3_STORE_FIELD(SharedObject *, AS3_NN(LevAchievements *, _t1), AS3_NN(LevAchievements *, _t1)->portal_save, ((SharedObject_inited ? (void)0 : SharedObject_static_init()), SharedObject_getLocal("LevUpMedals", NULL, false)));
	_t2 = self, AS3_STORE_FIELD(As3List *, AS3_NN(LevAchievements *, _t2), AS3_NN(LevAchievements *, _t2)->portal_data, ((As3List *)any_to_obj(dyn_callv_site(&_dx2, &LevAchievements_class, dyn_get_site(&_dx1, &LevAchievements_class, AS3_NN(SharedObject *, self->portal_save)->data, "stats"), "slice", 0, NULL))));
	if (self->portal_data == NULL) {
		return;
	}
	SharedObject_close((SharedObject *)self->portal_save);
	_loc1_ = (int32_t)(uint32_t)(((int64_t)(AS3_NN(As3List *, self->portal_data)->length) - 1));
	if (dyn_bool_site(&_dx3, &LevAchievements_class, AS3_NN(FlxKong *, FlxG_kong)->kongregate, "stats")) {
		_loc2_ = List_new();
		_loc3_ = _loc1_;
		while (_loc3_ >= 0) {
			if (any_to_bool(List_get(self->portal_data, AS3_INT(_loc3_)))) {
				List_push(AS3_NN(As3List *, _loc2_), any_obj(Dict_of(2, "name", List_get(self->m_portal_titles, AS3_INT(_loc3_)), "value", any_num(1))));
				FlxG_log(AS3_CAT(any_to_str(List_get(self->m_portal_titles, AS3_INT(_loc3_))), " resent:", any_String(List_get(self->portal_data, AS3_INT(_loc3_)))));
				_t3 = any_String(List_get(self->m_portal_strings, AS3_INT(_loc3_))), _t4 = any_String(List_get(self->m_portal_titles, AS3_INT(_loc3_))), LevAchievements_addMedalPopup((LevAchievements *)self, _t3, _t4, any_String(List_get(self->m_portal_descriptions, AS3_INT(_loc3_))));
			}
			_loc3_--;
		}
		dyn_callv_site(&_dx5, &LevAchievements_class, dyn_get_site(&_dx4, &LevAchievements_class, AS3_NN(FlxKong *, FlxG_kong)->kongregate, "stats"), "submitArray", 1, (Any[]){any_obj(_loc2_)});
	}
	if (((NewgroundsAPI_inited ? (void)0 : NewgroundsAPI_static_init()), NewgroundsAPI_isNewgrounds()) && false) {
		_loc3_ = _loc1_;
		while (_loc3_ >= 0) {
			_loc4_ = ((NewgroundsAPI_inited ? (void)0 : NewgroundsAPI_static_init()), NewgroundsAPI_getMedalByName(any_coerce_str(List_get(self->m_portal_titles, AS3_INT(_loc3_)))));
			if (any_to_bool(List_get(self->portal_data, AS3_INT(_loc3_)))) {
				(NewgroundsAPI_inited ? (void)0 : NewgroundsAPI_static_init()), NewgroundsAPI_unlockMedal(_loc4_, false);
			}
			_loc3_--;
		}
	}
}

int32_t LevAchievements_get_stat_gems(LevAchievements *self)
{
	AS3_SELF(self);
	return self->m_stat_gems;
	return 0;
}

void LevAchievements_set_stat_heal_session(LevAchievements *self, int32_t param1)
{
	AS3_SELF(self);
	if (param1 > self->m_stat_heal_session) {
		self->m_stat_heal_session = param1;
	}
	if (!self->HealedInASession && (self->m_stat_heal_session >= 15)) {
		self->HealedInASession = true;
	}
}

void LevAchievements_init(LevAchievements *self, Event *param1)
{
	AS3_SELF(self);
}

void LevAchievements_set_stat_giant_gems(LevAchievements *self, int32_t param1)
{
	AS3_SELF(self);
	self->m_stat_giant_gems = param1;
	if (self->m_stat_giant_gems > 5) {
		self->m_stat_giant_gems = 5;
	}
	if (self->m_stat_giant_gems == 5) {
		LevAchievements_logPortalAchive((LevAchievements *)self, "ALL_HUGE");
	}
}

void LevAchievements_set_stat_codex_items(LevAchievements *self, int32_t param1)
{
	AS3_SELF(self);
	self->m_stat_codex_items = param1;
	if (self->m_stat_codex_items == 55) {
		LevAchievements_logPortalAchive((LevAchievements *)self, "ALL_CODEX");
	}
}

void LevAchievements_set_stat_gems(LevAchievements *self, int32_t param1)
{
	AS3_SELF(self);
	self->m_stat_gems = param1;
	if ((self->m_tallied_gems < 100) && (self->m_stat_gems >= 100)) {
		LevAchievements_logPortalAchive((LevAchievements *)self, "100_GEMS");
		self->m_tallied_gems = 100;
	}
	if ((self->m_tallied_gems < 400) && (self->m_stat_gems >= 400)) {
		LevAchievements_logPortalAchive((LevAchievements *)self, "400_GEMS");
		self->m_tallied_gems = 400;
	}
	if (self->m_stat_gems >= 660) {
		self->m_stat_gems = 660;
		self->m_tallied_gems = 660;
		LevAchievements_logPortalAchive((LevAchievements *)self, "ALL_GEMS");
	}
}

int32_t LevAchievements_get_stat_giant_gems(LevAchievements *self)
{
	AS3_SELF(self);
	return self->m_stat_giant_gems;
	return 0;
}

bool LevAchievements_get_stat_everything_done(LevAchievements *self)
{
	AS3_SELF(self);
	return self->m_stat_everything_done;
	return false;
}

void LevAchievements_logPortalAchive(LevAchievements *self, const char *param1)
{
	int32_t _loc2_ = 0;
	const char *_t1;
	const char *_t2;
	LevAchievements *_t3;
	Any _t4;
	AS3_SELF(self);
	_loc2_ = (-1);
	_loc2_ = List_indexOf(AS3_NN(As3List *, self->m_portal_strings), any_str(param1));
	if (_loc2_ == (-1)) {
		return;
	}
	if ((FlxG_kong != NULL) && !(any_to_bool(List_get(self->portal_data, _loc2_)))) {
		List_set(self->portal_data, _loc2_, any_bool(true));
		dyn_callv_site(&_dx7, &LevAchievements_class, dyn_get_site(&_dx6, &LevAchievements_class, AS3_NN(FlxKong *, FlxG_kong)->kongregate, "stats"), "submit", 2, (Any[]){List_get(self->m_portal_titles, _loc2_), any_num(1)});
		_t1 = any_String(List_get(self->m_portal_strings, _loc2_)), _t2 = any_String(List_get(self->m_portal_titles, _loc2_)), LevAchievements_addMedalPopup((LevAchievements *)self, _t1, _t2, any_String(List_get(self->m_portal_descriptions, _loc2_)));
	}
	_t3 = self, AS3_STORE_FIELD(SharedObject *, AS3_NN(LevAchievements *, _t3), AS3_NN(LevAchievements *, _t3)->portal_save, ((SharedObject_inited ? (void)0 : SharedObject_static_init()), SharedObject_getLocal("LevUpMedals", NULL, false)));
	_t4 = AS3_NN(SharedObject *, self->portal_save)->data, dyn_set_site(&_dx8, &LevAchievements_class, _t4, "stats", any_obj(List_slice(AS3_NN(As3List *, self->portal_data), 0, 16777215)));
	SharedObject_flush((SharedObject *)self->portal_save, 0);
}

void LevAchievements_set_stat_race_time(LevAchievements *self, Number param1)
{
	AS3_SELF(self);
	if (param1 < self->m_stat_race_time) {
		self->m_stat_race_time = param1;
		if (self->m_stat_race_time <= 25) {
			LevAchievements_logPortalAchive((LevAchievements *)self, "RACE");
		}
	}
	if (!self->RanThroughTheLevelQuickly && (self->m_stat_race_time < 60)) {
		self->RanThroughTheLevelQuickly = true;
	}
}

void LevAchievements_set_stat_best_gems(LevAchievements *self, int32_t param1)
{
	AS3_SELF(self);
	if (param1 > self->m_stat_best_gems) {
		self->m_stat_best_gems = param1;
	}
	if (!self->Collect450GemsOneDay && (self->m_stat_best_gems >= 450)) {
		self->Collect450GemsOneDay = true;
	}
}

const char *LevAchievements_generateKey(LevAchievements *self)
{
	Number _loc6_ = NAN;
	int32_t _loc12_ = 0;
	const char *_loc13_ = NULL;
	int32_t _loc14_ = 0;
	int32_t _loc15_ = 0;
	int32_t _loc16_ = 0;
	As3List *_loc1_ = NULL;
	Date *_loc2_ = NULL;
	const char *_loc3_ = NULL;
	com_gsolo_encryption_MD5 *_loc4_ = NULL;
	const char *_loc5_ = NULL;
	As3List *_loc7_ = NULL;
	As3List *_loc8_ = NULL;
	int32_t _loc9_ = 0;
	As3List *_loc10_ = NULL;
	int32_t _loc11_ = 0;
	Any _t1;
	Any _t2;
	Any _t3;
	uint32_t _i4;
	As3List *_l4;
	AS3_SELF(self);
	_loc6_ = 0;
	_loc12_ = 0;
	_loc13_ = NULL;
	_loc14_ = 0;
	_loc15_ = 0;
	_loc16_ = 0;
	_loc1_ = (_t1 = any_num((int32_t)((LevAchievements_get_stat_gems(self) >= 660))), _t2 = any_num((int32_t)((LevAchievements_get_stat_codex_items(self) >= 55))), _t3 = any_num(AS3_INT(any_to_num(List_get(self->portal_data, 5)))), LIST(_t1, _t2, _t3, any_num((int32_t)(LevAchievements_get_stat_everything_done(self)))));
	_loc2_ = Date_new(any_obj(NULL), NAN, 1, 0, 0, 0, 0);
	_loc3_ = Date_toDateString((Date *)_loc2_);
	_loc4_ = com_gsolo_encryption_MD5_new();
	_loc5_ = "";
	_loc3_ = com_gsolo_encryption_MD5_encrypt((com_gsolo_encryption_MD5 *)_loc4_, _loc3_);
	if (Date_get_date(_loc2_) <= 9) {
		_loc5_ = AS3_CAT(_loc5_, AS3_CAT("3", as3_num_str(Date_get_date(_loc2_))));
	} else {
		_loc5_ = AS3_CAT(_loc5_, as3_num_str(Date_get_date(_loc2_)));
	}
	if (Date_get_month(_loc2_) <= 9) {
		_loc5_ = AS3_CAT(_loc5_, AS3_CAT("c", as3_num_str(Date_get_month(_loc2_))));
	} else {
		_loc5_ = AS3_CAT(_loc5_, as3_num_str(Date_get_month(_loc2_)));
	}
	_loc5_ = AS3_CAT(_loc5_, as3_num_str(Date_get_fullYear(_loc2_)));
	_loc7_ = as3_str_split(AS3_NN(const char *, _loc5_), "", 0x7fffffff);
	_loc8_ = as3_str_split(AS3_NN(const char *, _loc3_), "", 0x7fffffff);
	List_set(_loc8_, 0, List_get(_loc7_, 0));
	List_set(_loc8_, 1, List_get(_loc7_, 7));
	List_set(_loc8_, 8, List_get(_loc7_, 6));
	List_set(_loc8_, 9, List_get(_loc7_, 1));
	List_set(_loc8_, 16, List_get(_loc7_, 2));
	List_set(_loc8_, 17, List_get(_loc7_, 5));
	List_set(_loc8_, 24, List_get(_loc7_, 3));
	List_set(_loc8_, 25, List_get(_loc7_, 4));
	_loc9_ = 0;
	_loc10_ = LIST(any_num(0), any_num(1), any_num(8), any_num(9), any_num(16), any_num(17), any_num(24), any_num(25));
	_loc6_ = 0;
	while (_loc6_ <= 3) {
		_loc13_ = any_coerce_str(List_get(_loc1_, AS3_INT(_loc6_)));
		_loc14_ = AS3_INT(any_to_num(any_add(List_get(_loc8_, AS3_INT((_loc6_ * 8))), List_get(_loc8_, AS3_INT(((_loc6_ * 8) + 1))))));
		_loc15_ = (int32_t)(uint32_t)(((int64_t)_loc14_ + _loc9_));
		while (true) {
			for (_l4 = _loc10_, _i4 = 0; _l4 != NULL && _i4 < _l4->length; _i4++) {
				if (!list_has_item(_l4, _i4))
					continue;
				_loc16_ = AS3_INT(any_to_num(List_get(_l4, _i4)));
				if (_loc15_ == _loc16_) {
					_loc15_++;
				}
			}
			if (_loc15_ <= 25) {
				break;
			}
			_loc15_ = 0;
		}
		List_set(_loc8_, _loc15_, any_str(_loc13_));
		List_push(AS3_NN(As3List *, _loc10_), any_num(_loc15_));
		_loc9_ = _loc15_;
		_loc6_++;
	}
	_loc3_ = List_join(AS3_NN(As3List *, _loc8_), "");
	_loc3_ = any_coerce_str(dyn_callv_site(&_dx9, &LevAchievements_class, any_str(_loc3_), "toLocaleUpperCase", 0, NULL));
	_loc11_ = (int32_t)(uint32_t)(((int64_t)(as3_strlen(AS3_NN(const char *, _loc3_))) - 1));
	_loc6_ = (int32_t)(uint32_t)(((int64_t)_loc11_ - 1));
	while (_loc6_ >= 1) {
		if ((as3_mod(_loc6_, 2) == 0) && (_loc6_ != 0)) {
			_loc3_ = AS3_CAT(as3_str_substring(AS3_NN(const char *, _loc3_), 0, _loc6_), "-", as3_str_substring(AS3_NN(const char *, _loc3_), _loc6_, 0x7fffffff));
			_loc12_++;
		}
		_loc6_--;
	}
	return _loc3_;
	return NULL;
}

void LevAchievements_set_stat_chain_hits(LevAchievements *self, int32_t param1)
{
	AS3_SELF(self);
	if (param1 > self->m_stat_chain_hits) {
		self->m_stat_chain_hits = param1;
	}
	if (!self->DamagePerSecond && (LevAchievements_get_stat_chain_hits(self) >= 4)) {
		self->DamagePerSecond = true;
	}
}

void LevAchievements_logBossTime(LevAchievements *self, int32_t param1)
{
	AS3_SELF(self);
	FlxG_log(as3_num_str(param1));
	dyn_callv_site(&_dx11, &LevAchievements_class, dyn_get_site(&_dx10, &LevAchievements_class, AS3_NN(FlxKong *, FlxG_kong)->kongregate, "stats"), "submit", 2, (Any[]){any_str("Boss Speedrun"), any_num(param1)});
}

void LevAchievements_set_stat_everything_done(LevAchievements *self, bool param1)
{
	AS3_SELF(self);
	if (param1 && !self->m_stat_everything_done) {
		self->m_stat_everything_done = param1;
		LevAchievements_logPortalAchive((LevAchievements *)self, "100");
	}
}

int32_t LevAchievements_get_stat_chain_hits(LevAchievements *self)
{
	AS3_SELF(self);
	return self->m_stat_chain_hits;
	return 0;
}

Number LevAchievements_get_stat_air_time(LevAchievements *self)
{
	AS3_SELF(self);
	return self->m_stat_air_time;
	return NAN;
}

int32_t LevAchievements_get_stat_codex_items(LevAchievements *self)
{
	AS3_SELF(self);
	return self->m_stat_codex_items;
	return 0;
}

int32_t LevAchievements_get_stat_heal_session(LevAchievements *self)
{
	AS3_SELF(self);
	return self->m_stat_heal_session;
	return 0;
}

int32_t LevAchievements_get_stat_best_gems(LevAchievements *self)
{
	AS3_SELF(self);
	return self->m_stat_best_gems;
	return 0;
}

Number LevAchievements_get_stat_race_time(LevAchievements *self)
{
	AS3_SELF(self);
	return self->m_stat_race_time;
	return NAN;
}

void LevAchievements_set_stat_postboxes(LevAchievements *self, int32_t param1)
{
	AS3_SELF(self);
	self->m_stat_postboxes = param1;
	if (self->m_stat_postboxes >= 10) {
		self->m_stat_postboxes = 10;
		LevAchievements_logPortalAchive((LevAchievements *)self, "ALL_CHECK");
	}
}

void LevAchievements_set_stat_air_time(LevAchievements *self, Number param1)
{
	AS3_SELF(self);
	if (param1 > self->m_stat_air_time) {
		self->m_stat_air_time = param1;
	}
	if (!self->StayedAirbourne && (self->m_stat_air_time > 2.6)) {
		self->StayedAirbourne = true;
	}
}

void LevAchievements_initSO(LevAchievements *self)
{
	LevAchievements *_t1;
	Any _t2;
	AS3_SELF(self);
	_t1 = self, AS3_STORE_FIELD(SharedObject *, AS3_NN(LevAchievements *, _t1), AS3_NN(LevAchievements *, _t1)->portal_save, ((SharedObject_inited ? (void)0 : SharedObject_static_init()), SharedObject_getLocal("LevUpMedals", NULL, false)));
	if (any_is_null(dyn_get_site(&_dx12, &LevAchievements_class, AS3_NN(SharedObject *, self->portal_save)->data, "stats"))) {
		_t2 = AS3_NN(SharedObject *, self->portal_save)->data, dyn_set_site(&_dx13, &LevAchievements_class, _t2, "stats", any_obj(List_slice(AS3_NN(As3List *, self->portal_data), 0, 16777215)));
	}
	SharedObject_flush((SharedObject *)self->portal_save, 0);
	V_EventDispatcher_addEventListener(FlxG_state, Event_ADDED_TO_STAGE, any_fn(self, (void *)LevAchievements_init), false, 0, false);
}

void LevAchievements_onMedalUnlocked(LevAchievements *self, NewgroundsAPIEvent *param1)
{
	int32_t _loc2_ = 0;
	const char *_loc3_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	const char *_t2;
	const char *_t3;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc3_ = NULL;
	for (_l1 = self->m_portal_titles, _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc3_ = any_coerce_str(List_get(_l1, _i1));
		if (as3_streq(_loc3_, any_to_str(dyn_get_site(&_dx14, &LevAchievements_class, NewgroundsAPIEvent_get_data(param1), "name")))) {
			_loc2_ = List_indexOf(AS3_NN(As3List *, self->m_portal_titles), any_str(_loc3_));
		}
	}
	List_set(self->portal_data, _loc2_, any_bool(true));
	_t2 = any_String(List_get(self->m_portal_strings, _loc2_)), _t3 = any_String(List_get(self->m_portal_titles, _loc2_)), LevAchievements_addMedalPopup((LevAchievements *)self, _t2, _t3, any_String(List_get(self->m_portal_descriptions, _loc2_)));
}

void LevAchievements_addMedalPopup(LevAchievements *self, const char *param1, const char *param2, const char *param3)
{
	Number _loc4_ = NAN;
	AS3_SELF(self);
	_loc4_ = (Number)(((int64_t)(DisplayObjectContainer_get_numChildren((DisplayObjectContainer *)DisplayObject_get_stage((DisplayObject *)FlxG_state))) - 3));
	if ((NewgroundsAPI_inited ? (void)0 : NewgroundsAPI_static_init()), NewgroundsAPI_isNewgrounds()) {
		_loc4_ += 1;
	}
	_loc4_ *= 100;
	DisplayObjectContainer_addChild((DisplayObjectContainer *)(DisplayObject_get_stage((DisplayObject *)FlxG_state)), (DisplayObject *)LevMedalPopup_new(param1, param2, param3, _loc4_));
}

As3List *LevAchievements_get_allStats(LevAchievements *self)
{
	AS3_SELF(self);
	return LIST(any_num(LevAchievements_get_stat_gems(self)), any_num(LevAchievements_get_stat_giant_gems(self)), any_num(LevAchievements_get_stat_postboxes(self)), any_num(LevAchievements_get_stat_codex_items(self)), any_num(self->m_stat_best_gems), any_num(self->m_stat_heal_session), any_num(self->m_stat_chain_hits), any_num(self->m_stat_air_time), any_num(self->m_stat_race_time), any_num(self->stat_total_hits), any_num(self->stat_total_damage), any_num(self->stat_total_deaths), any_num(self->stat_total_healed), any_num(self->stat_game_days), any_num(self->stat_lost), any_num(self->stat_won), any_bool(self->RanThroughTheLevelQuickly), any_bool(self->StayedAirbourne), any_bool(self->DamagePerSecond), any_bool(self->HealedInASession), any_bool(self->Collect450GemsOneDay), any_bool(self->MaxLevel), any_bool(LevAchievements_get_stat_everything_done(self)));
	return NULL;
}

void LevAchievements_static_init(void)
{
}
