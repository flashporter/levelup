/* com/titch/LevelUp/LevPlayer.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevPlayer_gvt = {
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_update = (void *)LevPlayer_update,
	.FlxCore_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxCore_hitFloor = (void *)LevPlayer_hitFloor,
	.FlxCore_hitCeiling = (void *)LevPlayer_hitCeiling,
	.FlxCore_hitWall = (void *)LevPlayer_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
	.FlxSprite_hurt = (void *)LevPlayer_hurt,
	.LevEntity_preDialogEvent = (void *)LevEntity_preDialogEvent,
	.LevEntity_setEvent = (void *)LevEntity_setEvent,
	.LevSprite_trigger = (void *)LevSprite_trigger,
};
static const As3GcRef LevPlayer_gcRefs[] = {
	{(uint16_t)offsetof(LevPlayer, scrollFactor), 0},
	{(uint16_t)offsetof(LevPlayer, acceleration), 0},
	{(uint16_t)offsetof(LevPlayer, _animations), 0},
	{(uint16_t)offsetof(LevPlayer, offset), 0},
	{(uint16_t)offsetof(LevPlayer, _callback), 1},
	{(uint16_t)offsetof(LevPlayer, _curAnim), 0},
	{(uint16_t)offsetof(LevPlayer, drag), 0},
	{(uint16_t)offsetof(LevPlayer, _pZero), 0},
	{(uint16_t)offsetof(LevPlayer, pixels), 0},
	{(uint16_t)offsetof(LevPlayer, scale), 0},
	{(uint16_t)offsetof(LevPlayer, _pixels), 0},
	{(uint16_t)offsetof(LevPlayer, velocity), 0},
	{(uint16_t)offsetof(LevPlayer, maxVelocity), 0},
	{(uint16_t)offsetof(LevPlayer, _p), 0},
	{(uint16_t)offsetof(LevPlayer, _r), 0},
	{(uint16_t)offsetof(LevPlayer, m_name), 0},
	{(uint16_t)offsetof(LevPlayer, m_scene_id), 0},
	{(uint16_t)offsetof(LevPlayer, m_id), 0},
	{(uint16_t)offsetof(LevPlayer, codex), 0},
	{(uint16_t)offsetof(LevPlayer, m_death_effect), 0},
	{(uint16_t)offsetof(LevPlayer, m_respawn_sprites), 0},
	{(uint16_t)offsetof(LevPlayer, m_title_mid), 0},
	{(uint16_t)offsetof(LevPlayer, m_code), 0},
	{(uint16_t)offsetof(LevPlayer, radar_object), 0},
	{(uint16_t)offsetof(LevPlayer, m_respawn_effect), 0},
	{(uint16_t)offsetof(LevPlayer, m_achivements), 0},
	{(uint16_t)offsetof(LevPlayer, m_title_start), 0},
	{(uint16_t)offsetof(LevPlayer, hud), 0},
	{(uint16_t)offsetof(LevPlayer, m_title_end), 0},
	{(uint16_t)offsetof(LevPlayer, m_level), 0},
	{(uint16_t)offsetof(LevPlayer, m_exp), 0},
	{(uint16_t)offsetof(LevPlayer, m_level_messages), 0},
};
const As3Class LevPlayer_class = {
	"LevPlayer", &LevEntity_class, (void *(*)(void))LevPlayer_new,
	.gvt = &LevPlayer_gvt,
	.gcRefs = LevPlayer_gcRefs,
	.gcRefCount = 32,
};

LevPlayer *LevPlayer_new(void)
{
	LevPlayer *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevPlayer_class;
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
	self->m_double_tap_left = 0;
	self->m_day_age = 0;
	self->TIME_HEAL = 0.6;
	self->m_hp = 16;
	self->m_dash = false;
	self->m_idle_timer = 0;
	self->JUMP = 1;
	self->INTERACT = 6;
	self->m_invun_timer = 0;
	self->m_run_speed = 100;
	self->m_jump_pow = 250;
	self->TIME_JUMP = 0.3;
	self->m_air_time = (-1);
	self->RUN = 0;
	self->m_hasControl = true;
	self->m_drag_dist = 100;
	self->m_event_timer = 0;
	self->m_main_level = 0;
	self->m_alignment = 50;
	self->m_stun_timer = 0;
	self->FORTITUDE = 3;
	self->m_radar = false;
	self->SLEEP = 7;
	self->m_amnesia_count = (-1);
	self->m_isDamage = false;
	self->HEALING = 2;
	self->TIME_STUN = 3.5;
	self->m_amnesia_timer = NAN;
	self->m_jump_timer = NAN;
	self->m_damage_timer = 0;
	self->COLLECT = 4;
	self->m_respawn_timer = 0;
	self->LEARNING = 9;
	self->TIME_DAMAGE = 0.2;
	self->m_spring_timer = 0;
	self->m_dash_cooldown = 2;
	self->m_double_tap_right = 0;
	self->m_run_timer = NAN;
	self->m_heal_timer = NAN;
	self->m_dash_timer = 0;
	self->LOVE = 5;
	self->m_gems = 0;
	self->TIME_RESPAWN = 4;
	self->m_gems_in_a_day = 0;
	self->m_heal_mod = 0;
	self->TIME_SPRING = 0.3;
	self->TIME_DASH = 1.2;
	self->IDLE = 8;
	self->m_max_hp = 16;
	self->m_double = false;
	self->m_regen = false;
	self->m_double_allow = false;
	self->TIME_RUN = 0.2;
	self->m_invun = false;
	LevPlayer_ctor(self);
	return self;
}

void LevPlayer_ctor(LevPlayer *self)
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
	Any _t27;
	Any _t28;
	Any _t29;
	LevPlayer *_t30;
	LevPlayer *_t31;
	LevPlayer *_t32;
	LevPlayer *_t33;
	LevPlayer *_t34;
	AS3_STORE_FIELD(As3List *, self, self->m_title_mid, (_t1 = any_str(NativeText_lang("LevPlayer.m_title_mid#1", "Squarian")), _t2 = any_str(NativeText_lang("LevPlayer.m_title_mid#2", "Oblong")), _t3 = any_str(NativeText_lang("LevPlayer.m_title_mid#3", "Trapeziod")), _t4 = any_str(NativeText_lang("LevPlayer.m_title_mid#4", "Polyline")), _t5 = any_str(NativeText_lang("LevPlayer.m_title_mid#5", "Strait Edged")), _t6 = any_str(NativeText_lang("LevPlayer.m_title_mid#6", "Shapeless")), _t7 = any_str(NativeText_lang("LevPlayer.m_title_mid#7", "Bezier")), _t8 = any_str(NativeText_lang("LevPlayer.m_title_mid#8", "Eliptical")), _t9 = any_str(NativeText_lang("LevPlayer.m_title_mid#9", "Curvatious")), LIST(_t1, _t2, _t3, _t4, _t5, _t6, _t7, _t8, _t9, any_str(NativeText_lang("LevPlayer.m_title_mid#10", "Roundite")))));
	AS3_STORE_FIELD(As3List *, self, self->m_title_start, (_t10 = any_str(NativeText_lang("LevPlayer.m_title_start#1", "Indecisive")), _t11 = any_str(NativeText_lang("LevPlayer.m_title_start#2", "Speedy")), _t12 = any_str(NativeText_lang("LevPlayer.m_title_start#3", "Gracefull")), _t13 = any_str(NativeText_lang("LevPlayer.m_title_start#4", "Self Supporting")), _t14 = any_str(NativeText_lang("LevPlayer.m_title_start#5", "Invincible")), _t15 = any_str(NativeText_lang("LevPlayer.m_title_start#6", "Obsessesive")), _t16 = any_str(NativeText_lang("LevPlayer.m_title_start#7", "Loving")), _t17 = any_str(NativeText_lang("LevPlayer.m_title_start#8", "Curious")), _t18 = any_str(NativeText_lang("LevPlayer.m_title_start#9", "Lazy")), _t19 = any_str(NativeText_lang("LevPlayer.m_title_start#10", "Knowledgable")), LIST(_t10, _t11, _t12, _t13, _t14, _t15, _t16, _t17, _t18, _t19, any_str(NativeText_lang("LevPlayer.m_title_start#11", "Balanced")))));
	AS3_STORE_FIELD(As3List *, self, self->m_title_end, (_t20 = any_str(NativeText_lang("LevPlayer.m_title_end#1", "Newbie")), _t21 = any_str(NativeText_lang("LevPlayer.m_title_end#2", "Apprentice")), _t22 = any_str(NativeText_lang("LevPlayer.m_title_end#3", "Accolyte")), _t23 = any_str(NativeText_lang("LevPlayer.m_title_end#4", "Adventurer")), _t24 = any_str(NativeText_lang("LevPlayer.m_title_end#5", "Ranger")), _t25 = any_str(NativeText_lang("LevPlayer.m_title_end#6", "Journywoman")), _t26 = any_str(NativeText_lang("LevPlayer.m_title_end#7", "Explorer")), _t27 = any_str(NativeText_lang("LevPlayer.m_title_end#8", "Hero")), _t28 = any_str(NativeText_lang("LevPlayer.m_title_end#9", "Master")), _t29 = any_str(NativeText_lang("LevPlayer.m_title_end#10", "Legend")), LIST(_t20, _t21, _t22, _t23, _t24, _t25, _t26, _t27, _t28, _t29, any_str(NativeText_lang("LevPlayer.m_title_end#11", "Deity")))));
	AS3_STORE_FIELD(As3List *, self, self->m_level, List_new());
	AS3_STORE_FIELD(As3List *, self, self->m_exp, List_new());
	AS3_STORE_FIELD(As3List *, self, self->m_level_messages, List_new());
	SUPER(LevEntity_ctor((LevEntity *)self, "Girl", (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_char_)), 0, 0, true, true, 0, 0, 0));
	AS3_STORE_FIELD(const char *, self, self->m_id, "Girl");
	LevEventManager_registerPC(self);
	_t30 = self, AS3_STORE_FIELD(LevAchievements *, AS3_NN(LevPlayer *, _t30), AS3_NN(LevPlayer *, _t30)->m_achivements, LevAchievements_new());
	LevAchievements_generateKey((LevAchievements *)self->m_achivements);
	_t31 = self, AS3_STORE_FIELD(LevHUD *, AS3_NN(LevPlayer *, _t31), AS3_NN(LevPlayer *, _t31)->hud, LevHUD_new());
	_t32 = self, AS3_STORE_FIELD(LevCodex *, AS3_NN(LevPlayer *, _t32), AS3_NN(LevPlayer *, _t32)->codex, LevCodex_new(self->hud));
	AS3_STORE_FIELD(As3List *, self, self->m_exp, LIST(any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0)));
	AS3_STORE_FIELD(As3List *, self, self->m_level, LIST(any_num(1), any_num(1), any_num(1), any_num(1), any_num(1), any_num(1), any_num(1), any_num(1), any_num(1), any_num(1)));
	self->width = 16;
	self->height = 28;
	self->offset->x = 8;
	self->offset->y = 3;
	LevPlayer_updateStats((LevPlayer *)self);
	FlxSprite_addAnimation((FlxSprite *)self, "idle", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5), any_num(6)), 12, true);
	FlxSprite_addAnimation((FlxSprite *)self, "run", LIST(any_num(10), any_num(11), any_num(12), any_num(13), any_num(14), any_num(15), any_num(16), any_num(7), any_num(8), any_num(9)), 12, true);
	FlxSprite_addAnimation((FlxSprite *)self, "super_run", LIST(any_num(96), any_num(97), any_num(98), any_num(99), any_num(100), any_num(101), any_num(102), any_num(103), any_num(104), any_num(105)), 14, true);
	FlxSprite_addAnimation((FlxSprite *)self, "walk", LIST(any_num(106), any_num(107), any_num(108), any_num(109), any_num(110), any_num(111), any_num(112), any_num(113), any_num(114), any_num(115)), 10, true);
	FlxSprite_addAnimation((FlxSprite *)self, "jump", LIST(any_num(116), any_num(117), any_num(118)), 12, false);
	FlxSprite_addAnimation((FlxSprite *)self, "jump_up", LIST(any_num(116), any_num(117), any_num(118)), 12, false);
	FlxSprite_addAnimation((FlxSprite *)self, "skid_end", LIST(any_num(17), any_num(18), any_num(19), any_num(20)), 12, false);
	FlxSprite_addAnimation((FlxSprite *)self, "skid", LIST(any_num(21), any_num(22), any_num(23), any_num(24)), 12, true);
	FlxSprite_addAnimation((FlxSprite *)self, "jump_down", LIST(any_num(42), any_num(42), any_num(42), any_num(43), any_num(44), any_num(45), any_num(46), any_num(47), any_num(48), any_num(45), any_num(46), any_num(47), any_num(48), any_num(45), any_num(46), any_num(47), any_num(48), any_num(45), any_num(46), any_num(47), any_num(48), any_num(45), any_num(46), any_num(47), any_num(48), any_num(45), any_num(46), any_num(47), any_num(48)), 12, true);
	FlxSprite_addAnimation((FlxSprite *)self, "double_jump", LIST(any_num(32), any_num(33), any_num(34), any_num(36), any_num(37), any_num(38), any_num(39)), 36, true);
	FlxSprite_addAnimation((FlxSprite *)self, "hurt", LIST(any_num(25), any_num(26), any_num(27)), 12, false);
	FlxSprite_addAnimation((FlxSprite *)self, "stun", LIST(any_num(28), any_num(29), any_num(30)), 12, true);
	FlxSprite_addAnimation((FlxSprite *)self, "dash", LIST(any_num(49), any_num(50), any_num(51)), 24, true);
	FlxSprite_addAnimation((FlxSprite *)self, "dash_jump", LIST(any_num(51), any_num(52), any_num(53), any_num(54), any_num(55), any_num(56), any_num(57), any_num(58), any_num(59)), 24, true);
	FlxSprite_addAnimation((FlxSprite *)self, "ending_anim", LIST(any_num(60), any_num(61), any_num(62), any_num(63), any_num(64), any_num(65), any_num(66)), 8, false);
	FlxSprite_addAnimation((FlxSprite *)self, "idle_2", LIST(any_num(89), any_num(90), any_num(91), any_num(92), any_num(93), any_num(94), any_num(95)), 12, false);
	FlxSprite_addAnimation((FlxSprite *)self, "idle_3", LIST(any_num(82), any_num(83), any_num(84), any_num(85), any_num(86), any_num(87), any_num(85), any_num(86), any_num(87), any_num(85), any_num(86), any_num(87), any_num(83), any_num(82)), 8, false);
	FlxSprite_addAnimation((FlxSprite *)self, "idle_4", LIST(any_num(74), any_num(75), any_num(76), any_num(77), any_num(78), any_num(79), any_num(80), any_num(76), any_num(77), any_num(78), any_num(79), any_num(80), any_num(81)), 12, false);
	FlxSprite_addAnimation((FlxSprite *)self, "idle_5", LIST(any_num(67), any_num(68), any_num(69), any_num(70), any_num(71), any_num(70), any_num(69), any_num(71), any_num(72), any_num(73)), 8, false);
	FlxSprite_addAnimationCallback((FlxSprite *)self, any_fn(self, (void *)LevPlayer_anim_callback));
	_t33 = self, AS3_STORE_FIELD(FlxEmitter *, AS3_NN(LevPlayer *, _t33), AS3_NN(LevPlayer *, _t33)->m_respawn_effect, AS3_AS((void *)FlxState_add((FlxState *)FlxG_state, (FlxCore *)FlxEmitter_new(0, 0, 0, 0, NULL, (-2), (-80), 80, (-80), 80, 0, 0, 0, 10, (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_par_respawn_)), 30, true, NULL)), FlxEmitter));
	_t34 = self, AS3_STORE_FIELD(LevRadar *, AS3_NN(LevPlayer *, _t34), AS3_NN(LevPlayer *, _t34)->radar_object, LevRadar_new(AS3_AS((void *)self, LevSprite)));
}

void LevPlayer_cheats(LevPlayer *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(As3List *, self, self->m_level, LIST(any_num(5), any_num(5), any_num(5), any_num(5), any_num(5), any_num(4), any_num(1), any_num(1), any_num(1), any_num(1)));
	self->canLevel = true;
	LevPlayer_learnSkill((LevPlayer *)self, "DOUBLE");
	LevPlayer_learnSkill((LevPlayer *)self, "DASH");
	LevPlayer_learnSkill((LevPlayer *)self, "RADAR");
	self->m_gems = 400;
}

void LevPlayer_set_gems(LevPlayer *self, int32_t param1)
{
	AS3_SELF(self);
	self->m_gems = param1;
	LevHUD_updateGems((LevHUD *)self->hud, self->m_gems);
}

void LevPlayer_spring(LevPlayer *self)
{
	AS3_SELF(self);
	self->m_spring_timer = self->TIME_SPRING;
}

void LevPlayer_hurt(LevPlayer *self, Number param1)
{
	const char *_t1;
	LevPlayer *_t2;
	AS3_SELF(self);
	param1 -= AS3_INT((((any_to_num(List_get(self->m_level, self->FORTITUDE)) - 1)) * 1.5));
	if (param1 < 0) {
		param1 = 0;
	}
	if (((!self->m_isDamage && (self->m_stun_timer == 0)) && (self->m_invun_timer <= 0)) && (self->m_damage_timer == 0)) {
		LevPlayer_set_hp(self, AS3_INT((LevPlayer_get_hp(self) - param1)));
		AS3_NN(LevAchievements *, self->m_achivements)->stat_total_damage = AS3_INT((AS3_NN(LevAchievements *, self->m_achivements)->stat_total_damage + param1));
		if (self->m_hp > 0) {
			if (param1 > 0) {
				if (self->m_dash_timer <= 0) {
					self->m_isDamage = true;
					self->maxVelocity->x = 220;
					self->drag->x = 0;
					if (FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_LEFT) {
						self->velocity->y = (-100);
						self->velocity->x = 220;
					} else {
						self->velocity->y = (-100);
						self->velocity->x = (-220);
					}
				}
				FlxState_add((FlxState *)FlxG_state, (FlxCore *)LevFloatingMessage_new(AS3_CAT("-", as3_num_str(param1)), (FlxSprite *)self, "red", 0, 0));
				LevPlayer_gainExp((LevPlayer *)self, self->FORTITUDE, AS3_INT(param1));
				FlxG_play((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_damage_)), 1);
				AS3_NN(LevAchievements *, self->m_achivements)->stat_total_hits += 1;
				++self->m_chain_hits;
			} else {
				FlxState_add((FlxState *)FlxG_state, (FlxCore *)(_t1 = NativeText_lang("LevPlayer.hurt#3", "EVADE"), LevFloatingMessage_new(_t1, (FlxSprite *)self, "green", 0, 0)));
			}
			self->m_damage_timer = self->TIME_DAMAGE;
		} else {
			++AS3_NN(LevAchievements *, self->m_achivements)->stat_total_deaths;
			_t2 = self, AS3_STORE_FIELD(FlxEmitter *, AS3_NN(LevPlayer *, _t2), AS3_NN(LevPlayer *, _t2)->m_death_effect, AS3_AS((void *)FlxState_add((FlxState *)FlxG_state, (FlxCore *)FlxEmitter_new(0, 0, 0, 0, NULL, (-3), (-100), 100, (-100), 100, 0, 0, 0, 10, (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_par_respawn_)), 70, true, NULL)), FlxEmitter));
			FlxEmitter_reset((FlxEmitter *)self->m_death_effect);
			AS3_NN(FlxEmitter *, self->m_death_effect)->x = (self->x + ((Number)self->width / 2));
			AS3_NN(FlxEmitter *, self->m_death_effect)->y = (self->y + ((Number)self->height / 2));
			(LevGameState_inited ? (void)0 : LevGameState_static_init()), LevGameState_stopTime();
		}
	}
}

void LevPlayer_set_hp(LevPlayer *self, int32_t param1)
{
	AS3_SELF(self);
	if (param1 < 0) {
		param1 = 0;
	}
	self->m_hp = param1;
	LevHUD_updateHP((LevHUD *)self->hud, self->m_hp, LevPlayer_get_max_hp(self));
}

const char *LevPlayer_get_message(LevPlayer *self)
{
	AS3_SELF(self);
	return any_coerce_str(List_shift(AS3_NN(As3List *, self->m_level_messages)));
	return NULL;
}

void LevPlayer_getGem(LevPlayer *self, LevGem *param1)
{
	AS3_SELF(self);
	LevPlayer_set_gems(self, (int32_t)(uint32_t)(((int64_t)(LevPlayer_get_gems(self)) + (LevGem_get_value(param1)))));
	self->m_gems_in_a_day += LevGem_get_value(param1);
	LevAchievements_set_stat_best_gems(self->m_achivements, self->m_gems_in_a_day);
	if (!(AS3_NN(LevGem *, param1)->collected) && (LevGem_get_value(param1) == 1)) {
		LevAchievements_set_stat_gems(self->m_achivements, (int32_t)(uint32_t)(((int64_t)(+(LevAchievements_get_stat_gems(self->m_achivements))) + 1)));
		LevPlayer_updatePercentage((LevPlayer *)self);
	} else if (LevGem_get_value(param1) == 20) {
		LevAchievements_set_stat_giant_gems(self->m_achivements, (int32_t)(uint32_t)(((int64_t)(+(LevAchievements_get_stat_giant_gems(self->m_achivements))) + 1)));
		LevPlayer_updatePercentage((LevPlayer *)self);
	}
	LevPlayer_gainExp((LevPlayer *)self, self->COLLECT, 1);
}

void LevPlayer_clearDamage(LevPlayer *self)
{
	AS3_SELF(self);
	self->m_dash_timer = 0;
	self->m_stun_timer = 0;
	self->m_damage_timer = 0;
	self->m_isDamage = false;
	FlxCore_flicker((FlxCore *)self, (-1));
	LevPlayer_enableControl((LevPlayer *)self);
	LevPlayer_updateStats((LevPlayer *)self);
}

void LevPlayer_gainExp(LevPlayer *self, int32_t param1, int32_t param2)
{
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	int _s1;
	int32_t _t2;
	AS3_SELF(self);
	_loc3_ = 0;
	_loc4_ = 0;
	if (!self->canLevel) {
		return;
	}
	if (any_to_num(List_get(self->m_level, param1)) >= 5) {
		return;
	}
	_t2 = param1;
	_s1 = (_t2 == self->RUN) ? 0 : (_t2 == self->JUMP) ? 1 : (_t2 == self->HEALING) ? 2 : (_t2 == self->COLLECT) ? 3 : (_t2 == self->FORTITUDE) ? 4 : (_t2 == self->INTERACT) ? 5 : (_t2 == self->IDLE) ? 6 : -1;
	switch (_s1) {
	case 0:
		_loc4_ = AS3_INT(((Number)20 * param2));
		break;
	case 1:
		_loc4_ = 20;
		break;
	case 2:
		_loc4_ = 90;
		break;
	case 3:
		_loc4_ = 55;
		break;
	case 4:
		_loc4_ = AS3_INT(((Number)75 * param2));
		break;
	case 5:
		_loc4_ = 350;
		break;
	case 6:
		_loc4_ = 350;
		;
	}
	List_set(self->m_exp, param1, any_add(List_get(self->m_exp, param1), any_num((_loc4_ * (((any_to_num(List_get(self->m_level, self->LEARNING)) * 0.5) + 0.5))))));
	_loc3_ = AS3_INT((((any_to_num(List_get(self->m_level, param1)) * any_to_num(List_get(self->m_level, param1))) * 0.65) * 1000));
	if (any_to_num(List_get(self->m_exp, param1)) > _loc3_) {
		List_set(self->m_exp, param1, any_num(0));
		LevPlayer_gainLevel((LevPlayer *)self, param1);
	}
	if (param1 <= 4) {
		if (any_to_num(List_get(LevPlayer_get_levels(self), param1)) < 5) {
			LevHUD_updateEXP((LevHUD *)self->hud, param1, AS3_INT(any_to_num(List_get(self->m_exp, param1))), _loc3_);
		} else {
			LevHUD_updateEXP((LevHUD *)self->hud, param1, _loc3_, _loc3_);
		}
	}
}

As3List *LevPlayer_get_exp(LevPlayer *self)
{
	AS3_SELF(self);
	return self->m_exp;
	return NULL;
}

bool LevPlayer_hitFloor(LevPlayer *self)
{
	AS3_SELF(self);
	self->m_air_recover = false;
	self->m_jump_timer = self->TIME_JUMP;
	if (!self->m_isDamage) {
		LevAchievements_set_stat_air_time(self->m_achivements, self->m_air_time);
	}
	self->m_air_time = (-1);
	if (self->m_chain_hits > 0) {
		LevAchievements_set_stat_chain_hits(self->m_achivements, self->m_chain_hits);
		self->m_chain_hits = 0;
	}
	if (self->velocity->y > 30) {
		FlxG_play((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_land_)), 1);
		if (self->m_isDamage) {
			LevPlayer_stun((LevPlayer *)self, self->TIME_STUN);
		}
	}
	return SUPER(FlxSprite_hitFloor((FlxSprite *)self));
	return false;
}

void LevPlayer_updatePercentage(LevPlayer *self)
{
	Number _loc5_ = NAN;
	Number _loc1_ = NAN;
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	AS3_SELF(self);
	_loc5_ = NAN;
	_loc1_ = ((((int64_t)(LevAchievements_get_stat_codex_items(self->m_achivements)) - 2)) * 1.8867924528301887);
	_loc2_ = (LevAchievements_get_stat_gems(self->m_achivements) * 0.15151515151515152);
	_loc3_ = ((Number)(LevAchievements_get_stat_giant_gems(self->m_achivements)) * 20);
	_loc4_ = ((Number)(LevAchievements_get_stat_postboxes(self->m_achivements)) * 10);
	_loc5_ = (0.25 * ((((_loc1_ + _loc2_) + _loc3_) + _loc4_)));
	if ((any_to_num(List_get(LevPlayer_get_levels(self), self->LEARNING)) < 2) && (_loc5_ > 25)) {
		LevPlayer_gainLevel((LevPlayer *)self, self->LEARNING);
	}
	if ((any_to_num(List_get(LevPlayer_get_levels(self), self->LEARNING)) < 3) && (_loc5_ > 50)) {
		LevPlayer_gainLevel((LevPlayer *)self, self->LEARNING);
	}
	if ((any_to_num(List_get(LevPlayer_get_levels(self), self->LEARNING)) < 4) && (_loc5_ > 75)) {
		LevPlayer_gainLevel((LevPlayer *)self, self->LEARNING);
	}
	if ((any_to_num(List_get(LevPlayer_get_levels(self), self->LEARNING)) < 5) && (_loc5_ >= 100)) {
		LevPlayer_gainLevel((LevPlayer *)self, self->LEARNING);
	}
	if (_loc5_ >= 100) {
		_loc5_ = 100;
		if (!(LevAchievements_get_stat_everything_done(self->m_achivements))) {
			LevAchievements_set_stat_everything_done(self->m_achivements, true);
		}
	}
	LevHUD_updatePercentage((LevHUD *)self->hud, _loc5_);
}

void LevPlayer_endgameBadge(LevPlayer *self)
{
	AS3_SELF(self);
	if (FlxG_kong != NULL) {
		LevAchievements_logPortalAchive((LevAchievements *)self->m_achivements, "GAME_END");
	}
	FlxG_log("sent endgame");
}

void LevPlayer_enableControl(LevPlayer *self)
{
	AS3_SELF(self);
	self->m_hasControl = true;
}

const char *LevPlayer_get_title(LevPlayer *self)
{
	int32_t _loc3_ = 0;
	int32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	_loc3_ = 0;
	_loc1_ = AS3_INT(((Number)((self->m_alignment - as3_mod(self->m_alignment, 10))) / 10));
	_loc2_ = 0;
	for (_l1 = self->m_level, _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc3_ = AS3_INT(any_to_num(List_get(_l1, _i1)));
		_loc2_ += _loc3_;
	}
	_loc2_ = AS3_INT((_loc2_ * 0.2));
	if (_loc2_ > 10) {
		_loc2_ = 10;
	}
	return AS3_CAT(any_to_str(List_get(self->m_title_start, self->m_main_level)), " ", any_to_str(List_get(self->m_title_mid, _loc1_)), " ", any_to_str(List_get(self->m_title_end, _loc2_)));
	return NULL;
}

void LevPlayer_learnSkill(LevPlayer *self, const char *param1)
{
	AS3_SELF(self);
	LevCodex_add((LevCodex *)self->codex, param1, false);
	LevPlayer_refreshSkills((LevPlayer *)self);
}

void LevPlayer_killCode(LevPlayer *self)
{
	AS3_SELF(self);
	Mouse_hide();
	DisplayObjectContainer_removeChild((DisplayObjectContainer *)FlxG_state, (DisplayObject *)self->m_code);
}

void LevPlayer_endEvent(LevPlayer *self)
{
	AS3_SELF(self);
	(LevGameState_inited ? (void)0 : LevGameState_static_init()), LevGameState_startTime();
	LevHUDEvent_close((LevHUDEvent *)(LevHUD_get_events(self->hud)));
	self->in_event = false;
	self->m_event_timer = 0.5;
	LevPlayer_enableControl((LevPlayer *)self);
}

void LevPlayer_showCode(LevPlayer *self)
{
	LevPlayer *_t1;
	AS3_SELF(self);
	if (LevPlayer_get_age(self) == 0) {
		LevAchievements_logPortalAchive((LevAchievements *)self->m_achivements, "DAY_0");
	}
	if (FlxG_kong != NULL) {
		LevAchievements_logPortalAchive((LevAchievements *)self->m_achivements, "GAME_END");
	}
	Mouse_show();
	_t1 = self, AS3_STORE_FIELD(LevCarryOverCode *, AS3_NN(LevPlayer *, _t1), AS3_NN(LevPlayer *, _t1)->m_code, LevCarryOverCode_new(LevAchievements_generateKey((LevAchievements *)self->m_achivements)));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)FlxG_state, (DisplayObject *)self->m_code);
}

int32_t LevPlayer_get_wakeTime(LevPlayer *self)
{
	AS3_SELF(self);
	return AS3_INT((any_to_num((any_add(List_get(LevPlayer_get_levels(self), self->SLEEP), any_num(9)))) * 60));
	return 0;
}

void LevPlayer_anim_callback(LevPlayer *self, const char *param1, int32_t param2, int32_t param3)
{
	AS3_SELF(self);
	if (self->finished && ((((as3_streq(param1, "idle_2") || as3_streq(param1, "idle_3")) || as3_streq(param1, "idle_4")) || as3_streq(param1, "idle_5")))) {
		FlxSprite_play((FlxSprite *)self, "idle", false);
		self->m_idle_anim = false;
	}
}

void LevPlayer_stun(LevPlayer *self, Number param1)
{
	AS3_SELF(self);
	if (self->m_invun) {
		param1 *= 0.5;
	}
	self->m_stun_timer = param1;
	self->m_dash_timer = 0;
	self->acceleration->x = 0;
	self->velocity->x = 0;
}

void LevPlayer_loadSkills(LevPlayer *self, As3List *param1)
{
	AS3_SELF(self);
	self->m_double = any_to_bool(List_get(param1, 0));
	self->m_dash = any_to_bool(List_get(param1, 1));
	self->m_regen = any_to_bool(List_get(param1, 2));
	self->m_invun = any_to_bool(List_get(param1, 3));
	self->m_radar = any_to_bool(List_get(param1, 4));
	AS3_NN(LevRadar *, self->radar_object)->exists = self->m_radar;
	LevRadar_resetPosition((LevRadar *)self->radar_object);
}

void LevPlayer_update(LevPlayer *self)
{
	Number _loc1_ = NAN;
	LevPlayer *_t1;
	const char *_t2;
	Point *_t3;
	AS3_SELF(self);
	_loc1_ = FlxG_elapsed;
	if (self->m_event_timer > 0) {
		self->m_event_timer -= _loc1_;
	}
	if (self->sleep) {
		return;
	}
	if (FlxG_justPressed(FlxG_B)) {
		if ((((((!(AS3_NN(LevHUDMainMenu *, LevHUD_get_menu(self->hud))->visible) && LevPlayer_get_hasControl(self)) && (self->velocity->x == 0)) && (self->velocity->y == 0)) && (self->m_respawn_timer == 0)) && !self->in_event) && self->menu) {
			(LevGameState_inited ? (void)0 : LevGameState_static_init()), LevGameState_stopTime();
			LevPlayer_disableControl((LevPlayer *)self);
			V_LevHUDMenu_open(LevHUD_get_menu(self->hud));
		} else if (!(LevHUDMainMenu_get_inSubMenu(LevHUD_get_menu(self->hud))) && AS3_NN(LevHUDMainMenu *, LevHUD_get_menu(self->hud))->visible) {
			(LevGameState_inited ? (void)0 : LevGameState_static_init()), LevGameState_startTime();
			LevPlayer_enableControl((LevPlayer *)self);
			LevHUDMenu_close((LevHUDMenu *)(LevHUD_get_menu(self->hud)));
		}
	}
	if (!self->m_hasControl) {
		SUPER(FlxSprite_update((FlxSprite *)self));
		return;
	}
	if (self->m_invun_timer > 0) {
		self->m_invun_timer -= _loc1_;
		if (self->m_invun_timer < 0) {
			FlxCore_flicker((FlxCore *)self, (-1));
			self->m_invun_timer = 0;
		}
	}
	if (((self->m_dash_cooldown >= 0) && (self->m_stun_timer <= 0)) && (self->m_invun_timer <= 0)) {
		self->m_dash_cooldown -= FlxG_elapsed;
	}
	if (self->m_spring_timer > 0) {
		self->m_spring_timer -= _loc1_;
		self->maxVelocity->y = 500;
		self->velocity->y = (-550);
		if (self->m_spring_timer <= 0) {
			self->m_spring_timer = 0;
			LevPlayer_updateStats((LevPlayer *)self);
		}
	}
	if (self->m_damage_timer > 0) {
		self->m_damage_timer -= _loc1_;
		if (self->m_damage_timer < 0) {
			self->m_damage_timer = 0;
		}
	}
	if ((self->m_respawn_timer > 0) || (self->m_respawn_state == 3)) {
		self->m_respawn_timer -= _loc1_;
		if ((self->m_respawn_timer <= 2.5) && (self->m_respawn_state == 0)) {
			FlxG_follow((FlxCore *)self, 1);
			++self->m_respawn_state;
		}
		if ((self->m_respawn_timer <= 2.3) && (self->m_respawn_state == 1)) {
			FlxG_play((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_respawn_start_)), 1);
			++self->m_respawn_state;
		}
		if ((self->m_respawn_timer <= 0.3) && (self->m_respawn_state == 2)) {
			FlxG_play((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_respawn_)), 1);
			_t1 = self, AS3_STORE_FIELD(FlxEmitter *, AS3_NN(LevPlayer *, _t1), AS3_NN(LevPlayer *, _t1)->m_respawn_effect, AS3_AS((void *)FlxState_add((FlxState *)FlxG_state, (FlxCore *)FlxEmitter_new(0, 0, 0, 0, NULL, (-0.5), (-80), 80, (-80), 80, 0, 0, 0, 20, (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_par_respawn_)), 30, true, NULL)), FlxEmitter));
			FlxEmitter_reset((FlxEmitter *)self->m_respawn_effect);
			AS3_NN(FlxEmitter *, self->m_respawn_effect)->x = (self->x + ((Number)self->width / 2));
			AS3_NN(FlxEmitter *, self->m_respawn_effect)->y = (self->y + ((Number)self->height / 2));
			++self->m_respawn_state;
		}
		if (self->m_respawn_timer <= 0) {
			FlxState_add((FlxState *)FlxG_state, (FlxCore *)(_t2 = NativeText_lang("LevPlayer.update#1", "-60 SECONDS"), LevFloatingMessage_new(_t2, (FlxSprite *)self, "red", 0, 0)));
			LevRadar_resetPosition((LevRadar *)self->radar_object);
			FlxSprite_set_alpha((FlxSprite *)self, 1);
			LevPlayer_clearDamage((LevPlayer *)self);
			self->m_respawn_state = 0;
			self->m_respawn_timer = 0;
		}
		SUPER(FlxSprite_update((FlxSprite *)self));
		return;
	}
	if (self->m_stun_timer > 0) {
		self->m_dash_timer = 0;
		self->m_stun_timer -= _loc1_;
		if (self->m_stun_timer < 0) {
			self->m_stun_timer == 0;
		}
		if (self->m_stun_timer <= 0) {
			self->m_stun_timer = 0;
			self->m_isDamage = false;
			LevPlayer_updateStats((LevPlayer *)self);
			if (self->m_invun) {
				self->m_invun_timer = 3.5;
			} else {
				self->m_invun_timer = 1.2;
			}
			FlxCore_flicker((FlxCore *)self, self->m_invun_timer);
		}
	}
	if ((self->m_dash_timer > 0) && !self->m_isDamage) {
		self->m_dash_timer -= _loc1_;
		self->maxVelocity->x = 400;
		self->drag->x = 0;
		if (FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_LEFT) {
			self->velocity->x = (-(Number)(((int64_t)400 + self->m_run_speed)));
		} else if (FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_RIGHT) {
			self->velocity->x = (Number)(((int64_t)400 + self->m_run_speed));
		}
		if (self->m_dash_timer <= 0) {
			self->m_dash_timer = 0;
			LevPlayer_updateStats((LevPlayer *)self);
		}
	}
	if ((((FlxG_justPressed(FlxG_LEFT) && self->m_dash) && !(as3_truthy(self->velocity->y))) && (self->m_stun_timer == 0)) && !self->m_isDamage) {
		self->m_double_tap_right = 0;
		if (self->m_double_tap_left <= 0) {
			self->m_double_tap_left = 15;
		} else if ((self->m_dash_timer <= 0) && (self->m_dash_cooldown <= 0)) {
			LevPlayer_gainExp((LevPlayer *)self, self->RUN, 5);
			FlxG_play((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_dash_)), 1);
			self->m_dash_timer = self->TIME_DASH;
			self->m_dash_cooldown = 1.6;
		}
	}
	if ((((FlxG_justPressed(FlxG_RIGHT) && self->m_dash) && !(as3_truthy(self->velocity->y))) && (self->m_stun_timer == 0)) && !self->m_isDamage) {
		self->m_double_tap_left = 0;
		if (self->m_double_tap_right <= 0) {
			self->m_double_tap_right = 15;
		} else if ((self->m_dash_timer <= 0) && (self->m_dash_cooldown <= 0)) {
			LevPlayer_gainExp((LevPlayer *)self, self->RUN, 5);
			FlxG_play((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_dash_)), 1);
			self->m_dash_timer = self->TIME_DASH;
			self->m_dash_cooldown = 1.6;
		}
	}
	if (self->m_double_tap_left > 0) {
		--self->m_double_tap_left;
	}
	if (self->m_double_tap_right > 0) {
		--self->m_double_tap_right;
	}
	if (self->acceleration->x != 0) {
		if (!self->m_isDamage) {
			_t3 = self->acceleration, _t3->x = AS3_INT((self->acceleration->x * 0.3));
		}
	}
	if ((FlxG_kLeft && !self->m_isDamage) && !(as3_truthy(self->m_dash_timer))) {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
		if (self->velocity->y != 0) {
			self->acceleration->x -= (self->drag->x * 0.3);
		} else if (self->acceleration->x > 0) {
			self->acceleration->x -= (self->drag->x * 0.6);
		} else {
			self->acceleration->x -= (self->drag->x * 0.3);
		}
		if (self->m_run_timer <= 0) {
			LevPlayer_gainExp((LevPlayer *)self, self->RUN, 1);
			self->m_run_timer = self->TIME_RUN;
		}
	} else if ((FlxG_kRight && !self->m_isDamage) && !(as3_truthy(self->m_dash_timer))) {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
		if (self->velocity->y != 0) {
			self->acceleration->x += (self->drag->x * 0.3);
		} else if (self->acceleration->x < 0) {
			self->acceleration->x += (self->drag->x * 0.6);
		} else {
			self->acceleration->x += (self->drag->x * 0.3);
		}
		if (self->m_run_timer <= 0) {
			LevPlayer_gainExp((LevPlayer *)self, self->RUN, 1);
			self->m_run_timer = self->TIME_RUN;
		}
	}
	if (self->velocity->x == 0) {
		self->m_run_timer = self->TIME_RUN;
	} else if (self->velocity->y == 0) {
		self->m_run_timer -= _loc1_;
	}
	if (FlxG_justPressed(FlxG_A)) {
		self->m_idle_anim = false;
		if (!self->m_isDamage) {
			if (self->m_double_allow && (self->velocity->y != 0)) {
				self->m_double_allow = false;
				FlxG_play((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_double_jump_)), 1);
				self->velocity->y = (-(Number)self->m_jump_pow);
			} else if (!(as3_truthy(self->velocity->y)) && !self->in_event) {
				if (self->m_double) {
					self->m_double_allow = true;
				}
				self->velocity->y = (-(Number)self->m_jump_pow);
				self->m_jump_timer = self->TIME_JUMP;
				FlxG_play((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_jump_)), 1);
				self->m_air_time = 0;
			}
		} else {
			if ((FlxG_justPressed(FlxG_A) && self->m_isDamage) && (self->m_stun_timer == 0)) {
				self->velocity->y = (-((70 + (any_to_num(List_get(LevPlayer_get_levels(self), self->JUMP)) * 55))));
				self->velocity->x *= 0.3;
				self->m_invun_timer = (0.4 + (0.1 * any_to_num(List_get(LevPlayer_get_levels(self), self->JUMP))));
				self->m_air_recover = true;
				FlxCore_flicker((FlxCore *)self, self->m_invun_timer);
				self->m_isDamage = false;
				LevCodex_add((LevCodex *)self->codex, "AIR", false);
			}
			LevPlayer_updateStats((LevPlayer *)self);
		}
	}
	if ((self->m_hp < self->m_max_hp) && !self->m_isDamage) {
		if ((self->velocity->x == 0) && (self->velocity->y == 0)) {
			self->m_heal_timer -= _loc1_;
		}
		if (self->m_regen) {
			self->m_heal_timer -= (_loc1_ * 0.25);
		}
		if (self->m_heal_timer <= 0) {
			LevPlayer_gainExp((LevPlayer *)self, self->HEALING, 1);
			LevPlayer_set_hp(self, (int32_t)(uint32_t)(((int64_t)(+(LevPlayer_get_hp(self))) + 1)));
			++AS3_NN(LevAchievements *, self->m_achivements)->stat_total_healed;
			self->m_heal_timer = (self->TIME_HEAL - self->m_heal_mod);
			if (LevPlayer_get_hp(self) < 4) {
				self->m_heal_timer *= 0.75;
			}
			++self->m_heal_session;
			if (self->m_heal_timer < 0.1) {
				self->m_heal_timer = 0.1;
			}
		}
	}
	if (self->m_stun_timer > 0) {
		FlxSprite_play((FlxSprite *)self, "stun", false);
	} else if (self->m_isDamage) {
		FlxSprite_play((FlxSprite *)self, "hurt", false);
	} else if (self->m_dash_timer > 0) {
		if (self->velocity->y != 0) {
			FlxSprite_play((FlxSprite *)self, "dash_jump", false);
		} else {
			FlxSprite_play((FlxSprite *)self, "dash", false);
		}
	} else if (self->velocity->y != 0) {
		self->m_idle_anim = false;
		if (!FlxG_kA && (self->velocity->y < 0)) {
			self->velocity->y += 20;
		}
		self->m_jump_timer -= _loc1_;
		if (self->m_jump_timer <= 0) {
			LevPlayer_gainExp((LevPlayer *)self, self->JUMP, 1);
			self->m_jump_timer = (self->TIME_JUMP * 0.85);
		}
		self->m_run_timer = self->TIME_RUN;
		if ((!self->m_double_allow && self->m_double) || self->m_air_recover) {
			FlxSprite_play((FlxSprite *)self, "double_jump", false);
		} else if (self->velocity->y > 0) {
			FlxSprite_play((FlxSprite *)self, "jump_down", false);
		} else if (self->velocity->y < 0) {
			FlxSprite_play((FlxSprite *)self, "jump_up", false);
		} else {
			FlxSprite_play((FlxSprite *)self, "jump", false);
		}
	} else if ((self->velocity->x == 0) && !self->m_idle_anim) {
		FlxSprite_play((FlxSprite *)self, "idle", false);
	} else if (!self->m_idle_anim) {
		if (self->m_heal_session != 0) {
			LevAchievements_set_stat_heal_session(self->m_achivements, self->m_heal_session);
			self->m_heal_session = 0;
		}
		if (((self->velocity->x > 0) && FlxG_kRight) || ((self->velocity->x < 0) && FlxG_kLeft)) {
			if (any_to_num(List_get(self->m_level, self->RUN)) <= 1) {
				FlxSprite_play((FlxSprite *)self, "walk", false);
			} else if (any_to_num(List_get(self->m_level, self->RUN)) <= 3) {
				FlxSprite_play((FlxSprite *)self, "run", false);
			} else {
				FlxSprite_play((FlxSprite *)self, "super_run", false);
			}
		} else if ((self->velocity->x > 50) || (self->velocity->x < (-50))) {
			FlxSprite_play((FlxSprite *)self, "skid", false);
		} else {
			FlxSprite_play((FlxSprite *)self, "skid_end", false);
		}
	}
	if (((((self->velocity->x == 0) && (self->velocity->y == 0)) && (self->m_stun_timer == 0)) && LevPlayer_get_hasControl(self)) && !self->m_idle_anim) {
		self->m_idle_timer -= _loc1_;
		if (self->m_idle_timer < 0) {
			LevPlayer_gainExp((LevPlayer *)self, self->IDLE, 1);
			self->m_idle_timer = 2.5;
			if (any_to_num(List_get(LevPlayer_get_levels(self), self->IDLE)) > 1) {
				FlxSprite_play((FlxSprite *)self, AS3_CAT("idle_", any_String(List_get(LevPlayer_get_levels(self), self->IDLE))), false);
				self->m_idle_anim = true;
			}
		}
	}
	if (self->velocity->x != 0) {
		self->m_idle_anim = false;
	}
	if (self->m_amnesia_count >= 0) {
		self->m_amnesia_timer -= _loc1_;
		if (self->m_amnesia_timer <= 0) {
			if ((self->m_amnesia_count != self->LEARNING) && (self->m_amnesia_count != self->SLEEP)) {
				LevPlayer_changeLevel((LevPlayer *)self, self->m_amnesia_count, (-1));
			}
			self->m_amnesia_timer = 0.25;
			++self->m_amnesia_count;
		}
		if (self->m_amnesia_count > 9) {
			self->m_amnesia_count = (-1);
		}
	}
	if (self->m_air_time >= 0) {
		self->m_air_time += _loc1_;
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
}

void LevPlayer_refreshSkills(LevPlayer *self)
{
	AS3_SELF(self);
	LevPlayer_loadSkills((LevPlayer *)self, LevCodex_getSkills((LevCodex *)self->codex));
	if ((((self->m_double && self->m_dash) && self->m_regen) && self->m_invun) && self->m_radar) {
		LevAchievements_logPortalAchive((LevAchievements *)self->m_achivements, "ALL_SKILLS");
	}
}

int32_t LevPlayer_get_age(LevPlayer *self)
{
	AS3_SELF(self);
	return self->m_day_age;
	return 0;
}

int32_t LevPlayer_get_gems(LevPlayer *self)
{
	AS3_SELF(self);
	return self->m_gems;
	return 0;
}

void LevPlayer_amnesia(LevPlayer *self)
{
	AS3_SELF(self);
	AS3_NN(LevAchievements *, self->m_achivements)->MaxLevel = false;
	self->m_amnesia_count = 0;
	self->m_amnesia_timer = 0.25;
	AS3_STORE_FIELD(As3List *, self, self->m_exp, LIST(any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0)));
	AS3_STORE_FIELD(As3List *, self, self->m_level, LIST(any_num(1), any_num(1), any_num(1), any_num(1), any_num(1), any_num(1), any_num(1), List_get(self->m_level, 7), any_num(1), List_get(self->m_level, 9)));
	LevPlayer_clearDamage((LevPlayer *)self);
}

int32_t LevPlayer_get_hp(LevPlayer *self)
{
	AS3_SELF(self);
	return self->m_hp;
	return 0;
}

void LevPlayer_init(LevPlayer *self)
{
	AS3_SELF(self);
	LevPlayer_disableControl((LevPlayer *)self);
	if (self->m_day_age == 0) {
		self->canLevel = false;
		LevEventManager_loadScript((LevEventManager *)(LevGameState_get_event_queue(((LevGameState *)as3_cast((void *)FlxG_state, &LevGameState_class)))), "init", 0);
	} else {
		self->canLevel = true;
		LevEventManager_loadScript((LevEventManager *)(LevGameState_get_event_queue(((LevGameState *)as3_cast((void *)FlxG_state, &LevGameState_class)))), "waking", 0);
	}
	LevPlayer_resetEverything((LevPlayer *)self);
}

void LevPlayer_respawn(LevPlayer *self)
{
	AS3_SELF(self);
	FlxG_play((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_death_)), 1);
	FlxSprite_set_alpha((FlxSprite *)self, 0);
	FlxSprite_play((FlxSprite *)self, "idle", false);
	self->velocity->x = 0;
	self->velocity->y = 0;
	self->acceleration->x = 0;
	self->m_hp = self->m_max_hp;
	LevPlayer_set_hp(self, self->m_max_hp);
	self->m_dash_timer = 0;
	self->m_respawn_timer = self->TIME_RESPAWN;
	self->m_respawn_state = 0;
	(LevGameState_inited ? (void)0 : LevGameState_static_init()), LevGameState_startTime();
}

void LevPlayer_addDay(LevPlayer *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(As3List *, self, self->m_exp, LIST(any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0)));
	++AS3_NN(LevAchievements *, self->m_achivements)->stat_game_days;
	self->m_gems_in_a_day = 0;
	LevPlayer_changeLevel((LevPlayer *)self, self->SLEEP, 1);
	self->m_day_age += 1;
	if (self->m_day_age == 7) {
		LevAchievements_logPortalAchive((LevAchievements *)self->m_achivements, "7_DAYS");
	}
	self->menu = true;
}

void LevPlayer_gainLevel(LevPlayer *self, int32_t param1)
{
	Number _loc2_ = NAN;
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc2_ = 0;
	LevPlayer_changeLevel((LevPlayer *)self, param1, 1);
	_loc3_ = 0;
	_loc2_ = 4;
	while (_loc2_ >= 0) {
		_loc3_ = AS3_INT(any_to_num(any_add(any_num(_loc3_), List_get(LevPlayer_get_levels(self), AS3_INT(_loc2_)))));
		_loc2_--;
	}
	if (_loc3_ >= 25) {
		AS3_NN(LevAchievements *, self->m_achivements)->MaxLevel = true;
	}
}

void LevPlayer_startupText(LevPlayer *self, int32_t param1)
{
	AS3_SELF(self);
	AS3_NN(LevGameState *, (AS3_AS((void *)FlxG_state, LevGameState)))->allow_save = true;
	LevHUD_startupText((LevHUD *)self->hud, LevPlayer_get_age(self), param1);
}

void LevPlayer_reset(LevPlayer *self)
{
	AS3_SELF(self);
	LevHUD_updateGems((LevHUD *)self->hud, self->m_gems);
	LevHUD_updateHP((LevHUD *)self->hud, self->m_hp, LevPlayer_get_max_hp(self));
	FlxG_follow((FlxCore *)self, 1);
}

void LevPlayer_disableControl(LevPlayer *self)
{
	AS3_SELF(self);
	self->velocity->x = 0;
	self->velocity->y = 20;
	self->acceleration->x = 0;
	self->m_hasControl = false;
	FlxSprite_play((FlxSprite *)self, "idle", false);
}

void LevPlayer_updateStats(LevPlayer *self)
{
	AS3_SELF(self);
	self->m_jump_pow = AS3_INT((250 + (any_to_num(List_get(self->m_level, self->JUMP)) * 30)));
	self->m_run_speed = AS3_INT((100 + (any_to_num(List_get(self->m_level, self->RUN)) * 20)));
	self->m_max_hp = AS3_INT((12 + (any_to_num(List_get(self->m_level, self->LOVE)) * 4)));
	self->m_heal_mod = (any_to_num(List_get(self->m_level, self->HEALING)) * 0.02);
	self->m_drag_dist = AS3_INT((100 + (any_to_num(List_get(self->m_level, self->COLLECT)) * 800)));
	if (!self->m_isDamage && !(as3_truthy(self->m_dash_timer))) {
		self->maxVelocity->x = self->m_run_speed;
	}
	if (!self->m_isDamage && !(as3_truthy(self->m_dash_timer))) {
		self->drag->x = ((Number)self->m_run_speed * 4);
	}
	self->maxVelocity->y = self->m_jump_pow;
	self->acceleration->y = 635;
	LevHUD_updateMaxHP((LevHUD *)self->hud, self->m_max_hp);
	LevPlayer_set_hp(self, self->m_hp);
}

void LevPlayer_startEvent(LevPlayer *self)
{
	AS3_SELF(self);
	self->in_event = true;
	LevPlayer_disableControl((LevPlayer *)self);
}

Number LevPlayer_get_event_timer(LevPlayer *self)
{
	AS3_SELF(self);
	return self->m_event_timer;
	return NAN;
}

bool LevPlayer_get_hasControl(LevPlayer *self)
{
	AS3_SELF(self);
	return self->m_hasControl;
	return false;
}

void LevPlayer_resetEverything(LevPlayer *self)
{
	AS3_SELF(self);
	self->m_heal_timer = self->TIME_HEAL;
	self->m_respawn_timer = 0;
	self->m_isDamage = false;
	self->m_stun_timer = 0;
	self->m_damage_timer = 0;
	self->m_dash_timer = 0;
	self->m_spring_timer = 0;
	LevPlayer_updateStats((LevPlayer *)self);
}

As3List *LevPlayer_get_levels(LevPlayer *self)
{
	AS3_SELF(self);
	return self->m_level;
	return NULL;
}

As3List *LevPlayer_get_achivements(LevPlayer *self)
{
	AS3_SELF(self);
	return LevAchievements_get_allStats(self->m_achivements);
	return NULL;
}

void LevPlayer_loadData(LevPlayer *self, As3List *param1, int32_t param2, int32_t param3, As3List *param4)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(As3List *, self, self->m_exp, param4);
	self->m_gems = param2;
	AS3_STORE_FIELD(As3List *, self, self->m_level, param1);
	self->m_day_age = param3;
	self->m_double_allow = false;
	LevPlayer_updateStats((LevPlayer *)self);
}

bool LevPlayer_hitCeiling(LevPlayer *self)
{
	AS3_SELF(self);
	if (self->m_spring_timer > 0) {
		self->m_spring_timer = 0;
		LevPlayer_updateStats((LevPlayer *)self);
	}
	return SUPER(FlxSprite_hitCeiling((FlxSprite *)self));
	return false;
}

void LevPlayer_queueMessage(LevPlayer *self, const char *param1)
{
	AS3_SELF(self);
	List_push(AS3_NN(As3List *, self->m_level_messages), any_str(param1));
}

void LevPlayer_changeLevel(LevPlayer *self, int32_t param1, int32_t param2)
{
	const char *_loc3_ = NULL;
	const char *_loc4_ = NULL;
	Number _loc6_ = NAN;
	int32_t _loc5_ = 0;
	int _s1;
	int32_t _t2;
	const char *_t3;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc4_ = NULL;
	_loc6_ = 0;
	_t2 = param1;
	_s1 = (_t2 == self->RUN) ? 0 : (_t2 == self->JUMP) ? 1 : (_t2 == self->HEALING) ? 2 : (_t2 == self->COLLECT) ? 3 : (_t2 == self->FORTITUDE) ? 4 : (_t2 == self->LOVE) ? 5 : (_t2 == self->LEARNING) ? 6 : (_t2 == self->INTERACT) ? 7 : (_t2 == self->IDLE) ? 8 : (_t2 == self->SLEEP) ? 9 : -1;
	switch (_s1) {
	case 0:
		_loc3_ = NativeText_lang("LevPlayer.changeLevel#1", "RUN");
		break;
	case 1:
		_loc3_ = NativeText_lang("LevPlayer.changeLevel#2", "JUMP");
		break;
	case 2:
		_loc3_ = NativeText_lang("LevPlayer.changeLevel#3", "HEALING");
		break;
	case 3:
		_loc3_ = NativeText_lang("LevPlayer.changeLevel#4", "COLLECT");
		break;
	case 4:
		_loc3_ = NativeText_lang("LevPlayer.changeLevel#5", "FORTITUDE");
		break;
	case 5:
		_loc3_ = NativeText_lang("LevPlayer.changeLevel#6", "RELATIONSHIP");
		break;
	case 6:
		_loc3_ = NativeText_lang("LevPlayer.changeLevel#7", "LEARNING");
		break;
	case 7:
		_loc3_ = NativeText_lang("LevPlayer.changeLevel#8", "INTERACT");
		break;
	case 8:
		_loc3_ = NativeText_lang("LevPlayer.changeLevel#9", "IDLE");
		break;
	case 9:
		_loc3_ = NativeText_lang("LevPlayer.changeLevel#10", "SLEEP");
		;
	}
	if (param2 > 0) {
		FlxG_play((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_level_)), 1);
		_loc4_ = "green";
		LevCodex_add((LevCodex *)self->codex, _loc3_, false);
	} else {
		FlxG_play((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_level_down_)), 1);
		_loc4_ = "red";
		LevCodex_add((LevCodex *)self->codex, _loc3_, false);
	}
	if (any_to_num(any_add(List_get(self->m_level, param1), any_num(param2))) > 0) {
		if (any_to_num(any_add(List_get(self->m_level, param1), any_num(param2))) > 5) {
			List_set(self->m_level, param1, any_num(5));
		} else {
			List_set(self->m_level, param1, any_add(List_get(self->m_level, param1), any_num(param2)));
		}
	} else {
		List_set(self->m_level, param1, any_num(1));
	}
	if (any_to_num(List_get(self->m_level, param1)) >= 5) {
		self->m_main_level = param1;
	}
	FlxState_add((FlxState *)FlxG_state, (FlxCore *)(_t3 = AS3_CAT(_loc3_, NativeText_lang("LevPlayer.changeLevel#13", "\n Lv."), any_String(List_get(self->m_level, param1))), LevFloatingMessage_new(_t3, (FlxSprite *)self, _loc4_, 0, 0)));
	_loc5_ = 0;
	_loc6_ = 9;
	while (_loc6_ >= 0) {
		_loc5_ = AS3_INT(any_to_num(any_add(any_num(_loc5_), List_get(LevPlayer_get_levels(self), AS3_INT(_loc6_)))));
		_loc6_--;
	}
	if (_loc5_ >= 50) {
		LevAchievements_logPortalAchive((LevAchievements *)self->m_achivements, "ALL_LEVELS");
	}
	LevPlayer_updateStats((LevPlayer *)self);
}

void LevPlayer_updateExpHUD(LevPlayer *self, int32_t param1, int32_t param2, int32_t param3)
{
	AS3_SELF(self);
}

int32_t LevPlayer_get_max_hp(LevPlayer *self)
{
	AS3_SELF(self);
	return self->m_max_hp;
	return 0;
}

void LevPlayer_set_alignment(LevPlayer *self, int32_t param1)
{
	AS3_SELF(self);
	self->m_alignment = param1;
	if (self->m_alignment > 100) {
		self->m_alignment = 100;
	}
	if (self->m_alignment < 0) {
		self->m_alignment = 0;
	}
}

int32_t LevPlayer_getLevel(LevPlayer *self, const char *param1)
{
	int _s1;
	const char *_t2;
	AS3_SELF(self);
	_t2 = param1;
	_s1 = as3_streq(_t2, "RUN") ? 0 : as3_streq(_t2, "JUMP") ? 1 : as3_streq(_t2, "HEALING") ? 2 : as3_streq(_t2, "COLLECT") ? 3 : as3_streq(_t2, "FORTITUDE") ? 4 : as3_streq(_t2, "LOVE") ? 5 : as3_streq(_t2, "SLEEP") ? 6 : 7;
	switch (_s1) {
	case 0:
		return AS3_INT(any_to_num(List_get(self->m_level, self->RUN)));
	case 1:
		return AS3_INT(any_to_num(List_get(self->m_level, self->JUMP)));
	case 2:
		return AS3_INT(any_to_num(List_get(self->m_level, self->HEALING)));
	case 3:
		return AS3_INT(any_to_num(List_get(self->m_level, self->COLLECT)));
	case 4:
		return AS3_INT(any_to_num(List_get(self->m_level, self->FORTITUDE)));
	case 5:
		return AS3_INT(any_to_num(List_get(self->m_level, self->LOVE)));
	case 6:
		return AS3_INT(any_to_num(List_get(self->m_level, self->SLEEP)));
	case 7:
		return 0;
		;
	}
	return 0;
}

int32_t LevPlayer_get_drag_dist(LevPlayer *self)
{
	AS3_SELF(self);
	return self->m_drag_dist;
	return 0;
}

void LevPlayer_JokeCodexEntry(LevPlayer *self)
{
	AS3_SELF(self);
	LevCodex_add((LevCodex *)self->codex, "InternetAwareness", false);
}

int32_t LevPlayer_get_alignment(LevPlayer *self)
{
	AS3_SELF(self);
	return self->m_alignment;
	return 0;
}

bool LevPlayer_hitWall(LevPlayer *self)
{
	AS3_SELF(self);
	if (self->m_dash_timer != 0) {
		FlxG_play((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_dash_stun_)), 1);
		LevPlayer_stun((LevPlayer *)self, (self->TIME_STUN * 0.4));
		self->m_isDamage = true;
		self->m_dash_timer = 0;
	}
	return SUPER(FlxSprite_hitWall((FlxSprite *)self));
	return false;
}

void LevPlayer_static_init(void)
{
}
