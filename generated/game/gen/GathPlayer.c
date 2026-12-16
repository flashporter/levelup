/* com/titch/GatherUpDemo/GathPlayer.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t GathPlayer_ST_EVENT = (-1);
int32_t GathPlayer_ST_NORMAL = 0;
int32_t GathPlayer_ST_COMBAT = 1;
int32_t GathPlayer_ST_CLIMB = 2;
int32_t GathPlayer_ST_DODGE = 3;

static const GameVT GathPlayer_gvt = {
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_update = (void *)GathPlayer_update,
	.FlxCore_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxCore_hitFloor = (void *)GathPlayer_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxSprite_hitCeiling,
	.FlxCore_hitWall = (void *)GathPlayer_hitWall,
	.FlxCore_collide = (void *)GathPlayer_collide,
	.FlxSprite_hurt = (void *)GathPlayer_hurt,
	.GathSprite_anim_callback = (void *)GathPlayer_anim_callback,
	.GathSprite_triggerAnim = (void *)GathSprite_triggerAnim,
};
static const As3GcRef GathPlayer_gcRefs[] = {
	{(uint16_t)offsetof(GathPlayer, scrollFactor), 0},
	{(uint16_t)offsetof(GathPlayer, acceleration), 0},
	{(uint16_t)offsetof(GathPlayer, _animations), 0},
	{(uint16_t)offsetof(GathPlayer, offset), 0},
	{(uint16_t)offsetof(GathPlayer, _callback), 1},
	{(uint16_t)offsetof(GathPlayer, _curAnim), 0},
	{(uint16_t)offsetof(GathPlayer, drag), 0},
	{(uint16_t)offsetof(GathPlayer, _pZero), 0},
	{(uint16_t)offsetof(GathPlayer, pixels), 0},
	{(uint16_t)offsetof(GathPlayer, scale), 0},
	{(uint16_t)offsetof(GathPlayer, _pixels), 0},
	{(uint16_t)offsetof(GathPlayer, velocity), 0},
	{(uint16_t)offsetof(GathPlayer, maxVelocity), 0},
	{(uint16_t)offsetof(GathPlayer, _p), 0},
	{(uint16_t)offsetof(GathPlayer, _r), 0},
	{(uint16_t)offsetof(GathPlayer, m_scene_id), 0},
	{(uint16_t)offsetof(GathPlayer, m_id), 0},
	{(uint16_t)offsetof(GathPlayer, m_finished_callback), 1},
	{(uint16_t)offsetof(GathPlayer, grabPoint), 0},
	{(uint16_t)offsetof(GathPlayer, m_targ), 0},
	{(uint16_t)offsetof(GathPlayer, m_gun), 0},
	{(uint16_t)offsetof(GathPlayer, hud), 0},
};
const As3Class GathPlayer_class = {
	"GathPlayer", &GathSprite_class, NULL,
	.gvt = &GathPlayer_gvt,
	.gcRefs = GathPlayer_gcRefs,
	.gcRefCount = 22,
};

GathPlayer *GathPlayer_new(GathHUD *param1)
{
	GathPlayer *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GathPlayer_class;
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
	AS3_STORE_FIELD(const char *, self, self->m_id, "");
	AS3_STORE_WB_ANY(self->m_finished_callback, ANY_NULL);
	self->m_event_id = 0;
	self->m_distance = NAN;
	self->t_equip = 0;
	self->m_karma = 500;
	self->m_level = 25;
	self->m_max_dist = 15000;
	self->m_damage_chance = NAN;
	self->t_reload = 0;
	self->m_invun_timer = 0;
	self->t_dodge = 0;
	self->t_post_reload = 0;
	self->m_boost = 0;
	self->m_recoil = 0;
	self->m_max_hp = 100;
	self->m_hit_chance = NAN;
	self->t_delay = 0;
	self->m_aim = 0;
	GathPlayer_ctor(self, param1);
	return self;
}

void GathPlayer_ctor(GathPlayer *self, GathHUD *param1)
{
	GathPlayer *_t1;
	GathPlayer *_t2;
	AS3_STORE_FIELD(GathHUD *, self, self->hud, param1);
	AS3_STORE_FIELD(const char *, self, self->m_id, "Hero");
	SUPER(GathSprite_ctor((GathSprite *)self, (*((data_Library_inited ? (void)0 : data_Library_static_init()), &data_Library_char_main)), 32, 32, true, true, 32, 32, ""));
	self->width = 14;
	self->height = 26;
	self->offset->y = 3;
	self->offset->x = 9;
	FlxSprite_addAnimation((FlxSprite *)self, "idle", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(5), any_num(6), any_num(7)), 8, true);
	FlxSprite_addAnimation((FlxSprite *)self, "run", LIST(any_num(8), any_num(9), any_num(10), any_num(11), any_num(12), any_num(13), any_num(14), any_num(15), any_num(16)), 12, true);
	FlxSprite_addAnimation((FlxSprite *)self, "jump", LIST(any_num(12)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "climb", LIST(any_num(17), any_num(18), any_num(19), any_num(20), any_num(21), any_num(22)), 16, false);
	FlxSprite_addAnimation((FlxSprite *)self, "hang", LIST(any_num(17)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "combat_idle", LIST(any_num(23), any_num(24), any_num(25), any_num(26), any_num(27), any_num(28), any_num(29), any_num(30)), 12, true);
	FlxSprite_addAnimation((FlxSprite *)self, "combat_run", LIST(any_num(31), any_num(32), any_num(33), any_num(34), any_num(35), any_num(36), any_num(37), any_num(38)), 12, true);
	FlxSprite_addAnimation((FlxSprite *)self, "combat_run_reverse", LIST(any_num(39), any_num(40), any_num(41), any_num(42), any_num(43), any_num(44), any_num(45), any_num(46)), 12, true);
	FlxSprite_addAnimation((FlxSprite *)self, "backflip", LIST(any_num(47), any_num(48), any_num(49), any_num(50), any_num(51), any_num(52), any_num(53), any_num(54), any_num(55), any_num(56), any_num(57), any_num(58)), 18, false);
	self->maxVelocity->x = 200;
	self->maxVelocity->y = 600;
	self->drag->x = 500;
	self->acceleration->y = 500;
	FlxSprite_play((FlxSprite *)self, "idle", false);
	self->canJump = true;
	self->m_state = GathPlayer_ST_NORMAL;
	_t1 = self, AS3_STORE_FIELD(Point *, AS3_NN(GathPlayer *, _t1), AS3_NN(GathPlayer *, _t1)->grabPoint, Point_alloc(0, 0));
	_t2 = self, AS3_STORE_FIELD(GathPlayerGun *, AS3_NN(GathPlayer *, _t2), AS3_NN(GathPlayer *, _t2)->m_gun, GathPlayerGun_new());
	GathPlayer_switchState((GathPlayer *)self, GathPlayer_ST_COMBAT);
	self->m_hp = self->m_max_hp;
	self->m_max_karma = AS3_INT((((Number)self->m_level * self->m_level) * 10));
}

void GathPlayer_stop(GathPlayer *self)
{
	AS3_SELF(self);
	self->velocity->x = 0;
	self->acceleration->x = 0;
	self->velocity->y = 0;
}

void GathPlayer_learnSkill(GathPlayer *self, const char *param1)
{
	AS3_SELF(self);
}

void GathPlayer_set_hp(GathPlayer *self, int32_t param1)
{
	AS3_SELF(self);
	self->m_hp = param1;
	GathHUD_updateHP((GathHUD *)self->hud, self->m_hp, self->m_max_hp);
}

void GathPlayer_hurt(GathPlayer *self, Number param1)
{
	const char *_t1;
	AS3_SELF(self);
	if (self->m_isDodging) {
		if (self->m_showDodge) {
			FlxState_add((FlxState *)FlxG_state, (FlxCore *)(_t1 = NativeText_lang("GathPlayer.hurt#1", "DODGE!"), GathFloatingMessage_new(_t1, (GathSprite *)self, "white", 0, 0)));
		}
		self->m_showDodge = false;
		return;
	}
	if (self->m_invun_timer <= 0) {
		FlxG_play((*((data_Library_inited ? (void)0 : data_Library_static_init()), &data_Library_snd_player_hurt)), 1);
		GathPlayer_set_hp(self, AS3_INT((GathPlayer_get_hp(self) - param1)));
		GathPlayer_stun((GathPlayer *)self, 1);
	}
}

void GathPlayer_init(GathPlayer *self)
{
	AS3_SELF(self);
	GathHUD_updateKarma((GathHUD *)self->hud, self->m_karma, self->m_max_karma);
	GathHUD_updateHP((GathHUD *)self->hud, self->m_hp, self->m_max_hp);
	GathHUD_updateLevel((GathHUD *)self->hud, self->m_level);
}

void GathPlayer_reload(GathPlayer *self)
{
	AS3_SELF(self);
	FlxG_play((*((data_Library_inited ? (void)0 : data_Library_static_init()), &data_Library_snd_reload_handgun)), 1);
	self->m_bullets = GathPlayerGun_get_STAT_CLIP(self->m_gun);
	self->t_reload = GathPlayerGun_get_STAT_LOAD(self->m_gun);
}

void GathPlayer_disableControl(GathPlayer *self)
{
	AS3_SELF(self);
	self->m_state = GathPlayer_ST_EVENT;
	GathPlayer_stop((GathPlayer *)self);
	FlxSprite_play((FlxSprite *)self, "idle", false);
}

int32_t GathPlayer_get_karma(GathPlayer *self)
{
	AS3_SELF(self);
	return self->m_karma;
	return 0;
}

int32_t GathPlayer_get_hp(GathPlayer *self)
{
	AS3_SELF(self);
	return self->m_hp;
	return 0;
}

void GathPlayer_shoot(GathPlayer *self, GathEnemy *param1)
{
	Number _loc2_ = NAN;
	AS3_SELF(self);
	if (self->m_isDodging) {
		return;
	}
	_loc2_ = GathPlayerGun_BASE_DAMAGE((GathPlayerGun *)self->m_gun, self->m_distance);
	if (self->m_bullets == 0) {
		GathPlayer_reload((GathPlayer *)self);
	}
	if (((self->t_delay <= 0) && (self->t_equip <= 0)) && (self->t_reload <= 0)) {
		--self->m_bullets;
		FlxG_play((*((data_Library_inited ? (void)0 : data_Library_static_init()), &data_Library_snd_shoot_handgun)), 1);
		GathEnemy_takeDamage((GathEnemy *)param1, AS3_INT(_loc2_));
		FlxSprite_play((FlxSprite *)self->m_gun, "Handgun_shoot", true);
		if (self->m_recoil < 5) {
			self->m_recoil += 0.7;
		}
		if (self->m_aim > 0) {
			self->m_aim -= 0.2;
		}
		if (self->m_aim < 0) {
			self->m_aim = 0;
		}
		self->t_delay = 0.2;
	}
}

Number GathPlayer_get_max_distance(GathPlayer *self)
{
	AS3_SELF(self);
	return self->m_max_dist;
	return NAN;
}

GathPlayerGun *GathPlayer_get_gun_sprite(GathPlayer *self)
{
	AS3_SELF(self);
	return self->m_gun;
	return NULL;
}

void GathPlayer_switchState(GathPlayer *self, int32_t param1)
{
	int _s1;
	int32_t _t2;
	AS3_SELF(self);
	self->m_state = param1;
	if (self->m_targ != NULL) {
		GathTargetInfo_hide((GathTargetInfo *)(GathEnemy_get_info(self->m_targ)));
		AS3_STORE_FIELD(GathEnemy *, self, self->m_targ, NULL);
	}
	_t2 = self->m_state;
	_s1 = (_t2 == GathPlayer_ST_NORMAL) ? 0 : (_t2 == GathPlayer_ST_COMBAT) ? 1 : (_t2 == GathPlayer_ST_CLIMB) ? 2 : -1;
	switch (_s1) {
	case 0:
		self->maxVelocity->x = 200;
		AS3_NN(GathPlayerGun *, self->m_gun)->visible = false;
		self->acceleration->y = 500;
		break;
	case 1:
		self->maxVelocity->x = 120;
		self->t_equip = 0.7;
		self->m_recoil = 0;
		self->t_reload = 0;
		self->m_max_dist = AS3_INT(GathPlayerGun_get_STAT_DISTANCE(self->m_gun));
		self->m_bullets = GathPlayerGun_get_STAT_CLIP(self->m_gun);
		AS3_NN(GathPlayerGun *, self->m_gun)->x = self->x;
		AS3_NN(GathPlayerGun *, self->m_gun)->y = self->y;
		AS3_NN(GathPlayerGun *, self->m_gun)->visible = true;
		self->acceleration->y = 500;
		break;
	case 2:
		AS3_NN(GathPlayerGun *, self->m_gun)->visible = false;
		self->acceleration->y = 0;
		GathPlayer_stop((GathPlayer *)self);
		FlxSprite_play((FlxSprite *)self, "climb", false);
		;
	}
}

void GathPlayer_stun(GathPlayer *self, Number param1)
{
	AS3_SELF(self);
	self->m_invun_timer = param1;
	FlxCore_flicker((FlxCore *)self, self->m_invun_timer);
	self->velocity->x *= (-0.5);
	self->velocity->y = (-20);
}

void GathPlayer_anim_callback(GathPlayer *self, const char *param1, int32_t param2, int32_t param3)
{
	Point *_t1;
	Point *_t2;
	Number _t3;
	Point *_t4;
	AS3_SELF(self);
	if (as3_streq(param1, "hang")) {
		_t1 = self->offset, _t1->x = ((Number)16 * (int32_t)(FlxSprite_get_facing((FlxSprite *)self)));
		self->offset->y = (-9);
		if (!FlxG_kDown) {
			FlxSprite_play((FlxSprite *)self, "climb", false);
		}
	}
	if (as3_streq(param1, "climb")) {
		switch (param2) {
		case 0:
			_t2 = self->offset, _t2->x = ((Number)16 * (int32_t)(FlxSprite_get_facing((FlxSprite *)self)));
			self->offset->y = (-9);
			break;
		case 1:
			self->offset->y = (-6);
			break;
		case 2:
			self->offset->y = (-1);
			break;
		case 3:
			break;
		case 4:
			self->offset->y = 6;
			break;
		case 5:
			self->offset->y = 16;
			;
		}
		if (self->finished) {
			GathPlayer_switchState((GathPlayer *)self, GathPlayer_ST_NORMAL);
			self->offset->y = 2;
			self->offset->x = 8;
			self->width = 16;
			self->height = 28;
			self->x = (_t3 = (self->x - 1), (_t3 + ((Number)(int32_t)(FlxSprite_get_facing((FlxSprite *)self)) * 2)));
			self->y -= 12;
			self->acceleration->y = 500;
			self->velocity->y = 10;
		}
	}
	if (as3_streq(param1, "backflip")) {
		if (param2 == 2) {
			self->velocity->y = (-100);
			_t4 = self->velocity, _t4->x = (100 * ((1 - ((Number)(int32_t)(FlxSprite_get_facing((FlxSprite *)self)) * 2))));
		}
		if (self->finished) {
			GathPlayer_endDodge((GathPlayer *)self);
		}
	}
}

void GathPlayer_levelUp(GathPlayer *self)
{
	AS3_SELF(self);
	FlxG_play((*((data_Library_inited ? (void)0 : data_Library_static_init()), &data_Library_snd_level_up)), 1);
	++self->m_level;
	self->m_karma -= self->m_max_karma;
	self->m_max_karma = AS3_INT(((((Number)self->m_level * self->m_level) * 10) + 500));
	GathHUD_updateLevel((GathHUD *)self->hud, self->m_level);
}

void GathPlayer_update(GathPlayer *self)
{
	Number _loc1_ = NAN;
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
	int _s1;
	int32_t _t2;
	GathPlayer *_t3;
	AS3_SELF(self);
	_loc1_ = NAN;
	_loc2_ = NAN;
	_loc3_ = NAN;
	if (self->m_invun_timer > 0) {
		self->m_invun_timer -= FlxG_elapsed;
	}
	_t2 = self->m_state;
	_s1 = (_t2 == GathPlayer_ST_NORMAL) ? 0 : (_t2 == GathPlayer_ST_COMBAT) ? 1 : (_t2 == GathPlayer_ST_CLIMB) ? 2 : (_t2 == GathPlayer_ST_DODGE) ? 3 : -1;
	switch (_s1) {
	case 0:
		if (self->m_isDodging) {
			self->m_isDodging = false;
		}
		if ((self->velocity->y > 1) && self->canJump) {
			FlxG_play((*((data_Library_inited ? (void)0 : data_Library_static_init()), &data_Library_snd_player_jump)), 1);
			self->velocity->y = (-150);
			self->canJump = false;
		}
		if (FlxG_justPressed(FlxG_A) && (self->velocity->y == 0)) {
			GathPlayer_switchState((GathPlayer *)self, GathPlayer_ST_COMBAT);
		}
		if (FlxG_kLeft) {
			FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
			self->acceleration->x = (-250);
		} else if (FlxG_kRight) {
			FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
			self->acceleration->x = 250;
		} else {
			self->acceleration->x = 0;
		}
		if ((((self->velocity->x > 10) || (self->velocity->x < (-10)))) && (self->velocity->y == 0)) {
			self->m_aim = 0;
			FlxSprite_play((FlxSprite *)self, "run", false);
		} else if (self->velocity->y != 0) {
			FlxSprite_play((FlxSprite *)self, "jump", false);
		} else {
			FlxSprite_play((FlxSprite *)self, "idle", false);
		}
		break;
	case 1:
		_loc1_ = FlxG_elapsed;
		if (self->m_recoil > 0) {
			self->m_recoil -= (_loc1_ * 2);
		}
		if (self->t_delay > 0) {
			self->t_delay -= _loc1_;
		}
		if (self->t_equip > 0) {
			self->t_equip -= _loc1_;
		}
		if (self->t_reload > 0) {
			self->t_reload -= _loc1_;
		}
		if (self->m_aim < GathPlayerGun_get_STAT_AIM_TIME(self->m_gun)) {
			self->m_aim += (_loc1_ * 0.5);
		}
		if (self->m_targ == NULL) {
			_t3 = self, AS3_STORE_FIELD(GathEnemy *, AS3_NN(GathPlayer *, _t3), AS3_NN(GathPlayer *, _t3)->m_targ, GathGameState_getTarget((GathGameState *)(AS3_AS((void *)FlxG_state, GathGameState))));
			if (self->m_targ != NULL) {
				GathTargetInfo_show((GathTargetInfo *)(GathEnemy_get_info(self->m_targ)));
			}
			self->m_gun_dir = FlxSprite_get_facing((FlxSprite *)self);
		} else {
			if (AS3_NN(GathEnemy *, self->m_targ)->dead) {
				V_FlxCore_kill(GathEnemy_get_info(self->m_targ));
				AS3_STORE_FIELD(GathEnemy *, self, self->m_targ, NULL);
				break;
			}
			_loc2_ = (Number)(((int64_t)(GathSprite_get_x_center((GathSprite *)self)) - (GathSprite_get_x_center((GathSprite *)self->m_targ))));
			_loc3_ = (Number)(((int64_t)(GathSprite_get_y_center((GathSprite *)self)) - (GathSprite_get_y_center((GathSprite *)self->m_targ))));
			self->m_distance = ((_loc2_ * _loc2_) + (_loc3_ * _loc3_));
			if ((self->m_distance > self->m_max_dist) && (self->m_targ != NULL)) {
				As3_traceOn ? as3_trace(AS3_CAT("lost_target ", as3_obj_str(self->m_targ))) : (void)0;
				GathTargetInfo_hide((GathTargetInfo *)(GathEnemy_get_info(self->m_targ)));
				AS3_STORE_FIELD(GathEnemy *, self, self->m_targ, NULL);
			}
			if (self->m_targ != NULL) {
				GathPlayer_calcHitChance((GathPlayer *)self);
				if (self->m_hit_chance > 0) {
					GathEnemy_checkHit((GathEnemy *)self->m_targ, self->m_hit_chance);
				}
				if (FlxG_kA) {
					GathPlayer_shoot((GathPlayer *)self, self->m_targ);
				}
				self->m_gun_dir = (GathSprite_get_x_center((GathSprite *)self) < GathSprite_get_x_center((GathSprite *)self->m_targ));
			}
		}
		if (self->m_isDodging) {
			SUPER(FlxSprite_update((FlxSprite *)self));
			return;
		}
		if (((self->velocity->y > 1) && self->canJump) && !self->m_isDodging) {
			GathPlayer_switchState((GathPlayer *)self, GathPlayer_ST_NORMAL);
		}
		self->acceleration->x = 0;
		if (FlxG_kUp) {
			GathPlayer_dodge((GathPlayer *)self, !(FlxSprite_get_facing((FlxSprite *)self)));
			SUPER(FlxSprite_update((FlxSprite *)self));
			return;
		}
		if (FlxG_kLeft) {
			if (FlxG_kRight && (FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_LEFT)) {
				GathPlayer_dodge((GathPlayer *)self, false);
				SUPER(FlxSprite_update((FlxSprite *)self));
				return;
			}
			FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
			self->acceleration->x = (-150);
		}
		if (FlxG_kRight) {
			FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
			self->acceleration->x = 150;
			if (FlxG_kLeft && (FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_RIGHT)) {
				GathPlayer_dodge((GathPlayer *)self, true);
				SUPER(FlxSprite_update((FlxSprite *)self));
				return;
			}
		}
		if (FlxG_kDown) {
			GathPlayer_switchState((GathPlayer *)self, GathPlayer_ST_NORMAL);
		}
		GathPlayerGun_correctPosition((GathPlayerGun *)self->m_gun, (int32_t)(self->_curFrame), FlxSprite_get_facing((FlxSprite *)self), self->m_gun_dir);
		AS3_NN(GathPlayerGun *, self->m_gun)->x = self->x;
		AS3_NN(GathPlayerGun *, self->m_gun)->y = self->y;
		if ((self->velocity->x > 0) || (self->velocity->x < 0)) {
			GathPlayerGun_switchState((GathPlayerGun *)self->m_gun, 1);
			if (self->m_targ == NULL) {
				FlxSprite_play((FlxSprite *)self, "combat_run", false);
			} else if (GathSprite_get_x_center((GathSprite *)self) > GathSprite_get_x_center((GathSprite *)self->m_targ)) {
				if (FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_RIGHT) {
					FlxSprite_play((FlxSprite *)self, "combat_run_reverse", false);
				} else {
					FlxSprite_play((FlxSprite *)self, "combat_run", false);
				}
			} else if (FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_RIGHT) {
				FlxSprite_play((FlxSprite *)self, "combat_run", false);
			} else {
				FlxSprite_play((FlxSprite *)self, "combat_run_reverse", false);
			}
		} else {
			GathPlayerGun_switchState((GathPlayerGun *)self->m_gun, 0);
			FlxSprite_play((FlxSprite *)self, "combat_idle", false);
		}
		break;
	case 2:
		if (FlxG_kDown && ((int64_t)self->_curFrame < (int64_t)3)) {
			FlxSprite_play((FlxSprite *)self, "hang", true);
		} else {
			FlxSprite_play((FlxSprite *)self, "climb", false);
		}
		break;
	case 3:
		;
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
}

void GathPlayer_calcHitChance(GathPlayer *self)
{
	bool _loc2_ = false;
	Number _loc1_ = NAN;
	AS3_SELF(self);
	_loc2_ = false;
	_loc1_ = GathPlayerGun_BASE_CHANCE((GathPlayerGun *)self->m_gun, self->m_distance);
	if ((_loc1_ == 0) || _loc2_) {
		self->m_hit_chance = 0;
		return;
	}
	_loc1_ -= (self->m_recoil * 7);
	_loc1_ -= self->t_post_reload;
	_loc1_ -= self->t_equip;
	_loc1_ += (self->m_aim * GathPlayerGun_get_STAT_AIM_SF(self->m_gun));
	if (self->velocity->x == 0) {
		_loc1_ += 10;
	}
	if ((GathSprite_get_x_center((GathSprite *)self) > GathSprite_get_x_center((GathSprite *)self->m_targ)) == FlxSprite_get_facing((FlxSprite *)self)) {
		_loc1_ -= 15;
	}
	if (_loc1_ < 0) {
		_loc1_ = 0;
	}
	if (_loc1_ > 100) {
		_loc1_ = 100;
	}
	self->m_hit_chance = _loc1_;
}

void GathPlayer_collide(GathPlayer *self, FlxSprite *param1)
{
	AS3_SELF(self);
	if (self->m_state == GathPlayer_ST_CLIMB) {
		return;
	}
	SUPER(FlxCore_collide((FlxCore *)self, param1));
}

void GathPlayer_dodge(GathPlayer *self, bool param1)
{
	AS3_SELF(self);
	FlxG_log(as3_bool_str(param1));
	self->drag->x = 200;
	self->acceleration->x = 0;
	self->velocity->x = 0;
	AS3_NN(GathPlayerGun *, self->m_gun)->visible = false;
	self->m_isDodging = true;
	FlxSprite_play((FlxSprite *)self, "backflip", true);
	self->m_showDodge = true;
}

void GathPlayer_enableControl(GathPlayer *self)
{
	AS3_SELF(self);
	self->m_state = GathPlayer_ST_NORMAL;
}

bool GathPlayer_hitFloor(GathPlayer *self)
{
	AS3_SELF(self);
	if (self->velocity->y > 50) {
		FlxG_play((*((data_Library_inited ? (void)0 : data_Library_static_init()), &data_Library_snd_player_hit_surface)), 1);
	}
	self->velocity->y = 0;
	if (!self->canJump) {
		self->canJump = true;
	}
	return true;
	return false;
}

void GathPlayer_endDodge(GathPlayer *self)
{
	AS3_SELF(self);
	self->drag->x = 500;
	self->m_isDodging = false;
	AS3_NN(GathPlayerGun *, self->m_gun)->x = self->x;
	AS3_NN(GathPlayerGun *, self->m_gun)->y = self->y;
	AS3_NN(GathPlayerGun *, self->m_gun)->visible = true;
}

void GathPlayer_set_karma(GathPlayer *self, int32_t param1)
{
	AS3_SELF(self);
	self->m_karma = param1;
	if (self->m_karma > self->m_max_karma) {
		GathPlayer_levelUp((GathPlayer *)self);
	}
	GathHUD_updateKarma((GathHUD *)self->hud, self->m_karma, self->m_max_karma);
}

void GathPlayer_eventEnd(GathPlayer *self)
{
	AS3_SELF(self);
	GathPlayer_enableControl((GathPlayer *)self);
}

void GathPlayer_eventStart(GathPlayer *self)
{
	AS3_SELF(self);
	GathPlayer_disableControl((GathPlayer *)self);
}

bool GathPlayer_hitWall(GathPlayer *self)
{
	int32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	Number _t1;
	uint32_t _t2;
	GathPlayer *_t3;
	AS3_SELF(self);
	_loc1_ = AS3_INT((_t1 = self->x, (_t1 + (_t2 = self->width, ((Number)_t2 * (int32_t)(FlxSprite_get_facing((FlxSprite *)self)))))));
	_loc2_ = AS3_INT(self->y);
	_t3 = self, AS3_STORE_FIELD(Point *, AS3_NN(GathPlayer *, _t3), AS3_NN(GathPlayer *, _t3)->grabPoint, GathGameState_getClimbSpot((GathGameState *)((GathGameState *)as3_cast((void *)FlxG_state, &GathGameState_class)), _loc1_, _loc2_));
	if (self->grabPoint != NULL) {
		if ((self->velocity->y > 30) || (self->velocity->y < (-30))) {
			FlxG_play((*((data_Library_inited ? (void)0 : data_Library_static_init()), &data_Library_snd_player_hit_surface)), 1);
		}
		GathPlayer_stop((GathPlayer *)self);
		FlxG_log(AS3_CAT("grab: ", as3_num_str(self->grabPoint->x), ",", as3_num_str(self->grabPoint->y)));
		self->x = (self->grabPoint->x * 16);
		self->y = (((self->grabPoint->y - 1)) * 16);
		GathPlayer_switchState((GathPlayer *)self, GathPlayer_ST_CLIMB);
		return false;
	}
	return SUPER(FlxSprite_hitWall((FlxSprite *)self));
	return false;
}

void GathPlayer_static_init(void)
{
}
