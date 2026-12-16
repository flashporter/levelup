/* com/titch/LevelUp/LevBoss.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevBoss_gvt = {
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_update = (void *)LevBoss_update,
	.FlxCore_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxCore_hitFloor = (void *)LevBoss_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxSprite_hitCeiling,
	.FlxCore_hitWall = (void *)FlxSprite_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
	.FlxSprite_hurt = (void *)LevBoss_hurt,
};
static const As3GcRef LevBoss_gcRefs[] = {
	{(uint16_t)offsetof(LevBoss, scrollFactor), 0},
	{(uint16_t)offsetof(LevBoss, acceleration), 0},
	{(uint16_t)offsetof(LevBoss, _animations), 0},
	{(uint16_t)offsetof(LevBoss, offset), 0},
	{(uint16_t)offsetof(LevBoss, _callback), 1},
	{(uint16_t)offsetof(LevBoss, _curAnim), 0},
	{(uint16_t)offsetof(LevBoss, drag), 0},
	{(uint16_t)offsetof(LevBoss, _pZero), 0},
	{(uint16_t)offsetof(LevBoss, pixels), 0},
	{(uint16_t)offsetof(LevBoss, scale), 0},
	{(uint16_t)offsetof(LevBoss, _pixels), 0},
	{(uint16_t)offsetof(LevBoss, velocity), 0},
	{(uint16_t)offsetof(LevBoss, maxVelocity), 0},
	{(uint16_t)offsetof(LevBoss, _p), 0},
	{(uint16_t)offsetof(LevBoss, _r), 0},
	{(uint16_t)offsetof(LevBoss, _gibs), 0},
	{(uint16_t)offsetof(LevBoss, m_target), 0},
	{(uint16_t)offsetof(LevBoss, m_phase_timer), 0},
	{(uint16_t)offsetof(LevBoss, m_level), 0},
	{(uint16_t)offsetof(LevBoss, m_exp), 0},
	{(uint16_t)offsetof(LevBoss, m_spell_queue), 0},
};
const As3Class LevBoss_class = {
	"LevBoss", &FlxSprite_class, NULL,
	.gvt = &LevBoss_gvt,
	.gcRefs = LevBoss_gcRefs,
	.gcRefCount = 21,
};

LevBoss *LevBoss_new(LevPlayer *param1)
{
	LevBoss *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevBoss_class;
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
	self->STATE_WAIT = 0;
	self->EXP_RANGE = 3;
	self->STATE_FALL = 3;
	self->SPELL_BEAM = 0;
	self->STATE_SLASH = 2;
	self->m_tele_timer = 0;
	self->m_magic = 3;
	self->SPELL_BOULDER = 1;
	self->PHASE_SHOOT = 4;
	self->m_spell_timer = 0;
	self->STATE_RUN = 1;
	self->EXP_SLASH = 0;
	self->PHASE_COMPLETE = 0;
	self->SPELL_MINE = 2;
	self->STATE_SHOOT = 7;
	self->STATE_TELEPORT = 5;
	self->PHASE_SUMMON = 2;
	self->STATE_CAST = 4;
	self->EXP_MAGIC = 1;
	self->m_fort = 3;
	self->PHASE_START = 1;
	self->m_range = 1;
	self->PHASE_CHASE = 3;
	self->m_health_level = 4;
	self->m_canTakeDamage = true;
	self->EXP_FORTITUDE = 2;
	self->PHASE_APPEAR = 5;
	self->STATE_DAMAGE = 6;
	LevBoss_ctor(self, param1);
	return self;
}

void LevBoss_ctor(LevBoss *self, LevPlayer *param1)
{
	AS3_STORE_FIELD(As3List *, self, self->m_spell_queue, List_new());
	SUPER(FlxSprite_ctor((FlxSprite *)self, (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_boss_)), 160, 160, true, true, 48, 48, 0));
	self->width = 28;
	self->height = 32;
	self->offset->y = 15;
	self->offset->x = 2;
	self->health = 36;
	self->m_power = 11;
	FlxSprite_addAnimationCallback((FlxSprite *)self, any_fn(self, (void *)LevBoss_anim_finished));
	AS3_STORE_FIELD(LevPlayer *, self, self->m_target, param1);
	self->maxVelocity->x = 200;
	self->maxVelocity->y = 500;
	FlxSprite_addAnimation((FlxSprite *)self, "idle", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5)), 12, true);
	FlxSprite_addAnimation((FlxSprite *)self, "run", LIST(any_num(6), any_num(7), any_num(8), any_num(9), any_num(10), any_num(11)), 18, true);
	FlxSprite_addAnimation((FlxSprite *)self, "slash", LIST(any_num(14), any_num(15), any_num(16), any_num(17)), 12, false);
	FlxSprite_addAnimation((FlxSprite *)self, "jump", LIST(any_num(18), any_num(19), any_num(20), any_num(21), any_num(22), any_num(23), any_num(24), any_num(25)), 18, true);
	FlxSprite_addAnimation((FlxSprite *)self, "fall", LIST(any_num(66), any_num(67), any_num(68)), 18, true);
	FlxSprite_addAnimation((FlxSprite *)self, "land", LIST(any_num(69)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "dash", LIST(any_num(26), any_num(27), any_num(28), any_num(29), any_num(30), any_num(28), any_num(29), any_num(30), any_num(31), any_num(32)), 24, true);
	FlxSprite_addAnimation((FlxSprite *)self, "fade", LIST(any_num(33), any_num(34), any_num(35), any_num(36), any_num(37), any_num(38), any_num(39)), 24, false);
	FlxSprite_addAnimation((FlxSprite *)self, "pop", LIST(any_num(39), any_num(38), any_num(37), any_num(36), any_num(35), any_num(34), any_num(33)), 24, false);
	FlxSprite_addAnimation((FlxSprite *)self, "cast", LIST(any_num(40), any_num(41), any_num(42), any_num(43), any_num(44), any_num(45), any_num(46), any_num(47), any_num(48), any_num(49), any_num(50), any_num(51), any_num(52), any_num(53), any_num(54), any_num(55), any_num(56), any_num(57), any_num(55), any_num(56), any_num(57), any_num(58), any_num(59), any_num(60), any_num(61), any_num(62)), 6, false);
	FlxSprite_addAnimation((FlxSprite *)self, "damage", LIST(any_num(70), any_num(71), any_num(72), any_num(73), any_num(74), any_num(75), any_num(76)), 18, false);
	FlxSprite_addAnimation((FlxSprite *)self, "shoot", LIST(any_num(14), any_num(15), any_num(77), any_num(78), any_num(79), any_num(80)), 12, false);
	self->m_state = self->STATE_RUN;
	self->m_next_phase = self->PHASE_SUMMON;
	FlxSprite_play((FlxSprite *)self, "idle", false);
	self->drag->x = 300;
	self->acceleration->y = 450;
	AS3_STORE_FIELD(As3List *, self, self->m_level, LIST(any_num(1), any_num(1), any_num(1), any_num(1)));
	AS3_STORE_FIELD(As3List *, self, self->m_exp, LIST(any_num(0), any_num(0), any_num(0), any_num(0)));
	LevBoss_updateStats((LevBoss *)self);
}

int32_t LevBoss_get_power(LevBoss *self)
{
	AS3_SELF(self);
	return self->m_power;
	return 0;
}

void LevBoss_slash(LevBoss *self)
{
	AS3_SELF(self);
	if ((self->m_state != self->STATE_SLASH) || (self->m_state != self->STATE_FALL)) {
		LevBoss_gainExp((LevBoss *)self, self->EXP_SLASH);
		FlxG_play((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_boss_swing_)), 1);
		self->m_state = self->STATE_SLASH;
		self->velocity->y = (-350);
		FlxSprite_play((FlxSprite *)self, "slash", false);
	}
	self->acceleration->x *= 0.25;
}

void LevBoss_queueSpell(LevBoss *self, int32_t param1)
{
	AS3_SELF(self);
	List_push(AS3_NN(As3List *, self->m_spell_queue), any_num(param1));
	self->m_spell_timer = 100;
}

void LevBoss_shoot(LevBoss *self)
{
	AS3_SELF(self);
	if (self->m_state == self->STATE_RUN) {
		if (LevBoss_get_x_center(self) < ((int64_t)240 - 3)) {
			FlxSprite_set_facing((FlxSprite *)self, true);
			self->acceleration->x += 20;
		} else if (LevBoss_get_x_center(self) > ((int64_t)240 + 3)) {
			FlxSprite_set_facing((FlxSprite *)self, false);
			self->acceleration->x -= 20;
		} else {
			LevBoss_gainExp((LevBoss *)self, self->EXP_RANGE);
			self->velocity->x = 0;
			self->acceleration->x = 0;
			self->m_state = self->STATE_SHOOT;
			FlxSprite_play((FlxSprite *)self, "shoot", false);
		}
	}
}

int32_t LevBoss_get_y_center(LevBoss *self)
{
	AS3_SELF(self);
	return AS3_INT((self->y + 24));
	return 0;
}

void LevBoss_hurt(LevBoss *self, Number param1)
{
	LevBoss *_t1;
	LevBoss *_t2;
	AS3_SELF(self);
	if (self->health <= 0) {
		return;
	}
	if (self->m_state != self->STATE_DAMAGE) {
		FlxG_play((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_boss_hurt_)), 1);
		LevBoss_gainExp((LevBoss *)self, self->EXP_FORTITUDE);
		self->m_state = self->STATE_DAMAGE;
		FlxSprite_play((FlxSprite *)self, "damage", false);
		self->m_canTakeDamage = false;
		FlxG_flash(4278190080u, 0.7, any_obj(NULL), true);
		_t1 = self, AS3_STORE_FIELD(FlxEmitter *, AS3_NN(LevBoss *, _t1), AS3_NN(LevBoss *, _t1)->_gibs, AS3_AS((void *)FlxState_add((FlxState *)FlxG_state, (FlxCore *)FlxEmitter_new(0, 0, 0, 0, NULL, (-1.3), (-120), 120, (-120), 120, 0, 0, 0, 50, (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_spark_black_)), 50, true, NULL)), FlxEmitter));
		FlxEmitter_reset((FlxEmitter *)self->_gibs);
		AS3_NN(FlxEmitter *, self->_gibs)->x = (self->x + ((Number)self->width / 2));
		AS3_NN(FlxEmitter *, self->_gibs)->y = (self->y + ((Number)self->height / 2));
	}
	self->velocity->y = (-275);
	if (FlxSprite_get_facing((FlxSprite *)self)) {
		self->velocity->x = 120;
	} else {
		self->velocity->x = (-120);
	}
	_t2 = self, AS3_NN(LevBoss *, _t2)->m_health_level = AS3_INT(((Number)self->health / 9));
}

void LevBoss_gainExp(LevBoss *self, int32_t param1)
{
	int32_t _loc2_ = 0;
	int _s1;
	int32_t _t2;
	AS3_SELF(self);
	_loc2_ = 0;
	if (any_to_num(List_get(self->m_level, param1)) >= 5) {
		return;
	}
	_t2 = param1;
	_s1 = (_t2 == self->EXP_SLASH) ? 0 : (_t2 == self->EXP_MAGIC) ? 1 : (_t2 == self->EXP_FORTITUDE) ? 2 : (_t2 == self->EXP_RANGE) ? 3 : -1;
	switch (_s1) {
	case 0:
		List_set(self->m_exp, param1, any_add(List_get(self->m_exp, param1), any_num(450)));
		break;
	case 1:
		List_set(self->m_exp, param1, any_add(List_get(self->m_exp, param1), any_num(375)));
		break;
	case 2:
		List_set(self->m_exp, param1, any_add(List_get(self->m_exp, param1), any_num(375)));
		break;
	case 3:
		List_set(self->m_exp, param1, any_add(List_get(self->m_exp, param1), any_num(625)));
		;
	}
	_loc2_ = AS3_INT((((any_to_num(List_get(self->m_level, param1)) * any_to_num(List_get(self->m_level, param1))) * 0.65) * 1000));
	if (any_to_num(List_get(self->m_exp, param1)) > _loc2_) {
		List_set(self->m_exp, param1, any_num(0));
		LevBoss_gainLevel((LevBoss *)self, param1);
	}
}

void LevBoss_changeLevel(LevBoss *self, int32_t param1, int32_t param2)
{
	const char *_loc3_ = NULL;
	const char *_loc4_ = NULL;
	int _s1;
	int32_t _t2;
	const char *_t3;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc4_ = NULL;
	_t2 = param1;
	_s1 = (_t2 == self->EXP_SLASH) ? 0 : (_t2 == self->EXP_MAGIC) ? 1 : (_t2 == self->EXP_FORTITUDE) ? 2 : (_t2 == self->EXP_RANGE) ? 3 : -1;
	switch (_s1) {
	case 0:
		_loc3_ = NativeText_lang("LevBoss.changeLevel#1", "SLASH");
		break;
	case 1:
		_loc3_ = NativeText_lang("LevBoss.changeLevel#2", "MAGIC");
		break;
	case 2:
		_loc3_ = NativeText_lang("LevBoss.changeLevel#3", "FORTITUDE");
		break;
	case 3:
		_loc3_ = NativeText_lang("LevBoss.changeLevel#4", "RANGE");
		;
	}
	if (param2 > 0) {
		FlxG_play((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_level_)), 1);
		_loc4_ = "green";
	} else {
		FlxG_play((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_level_down_)), 1);
		_loc4_ = "red";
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
	FlxState_add((FlxState *)FlxG_state, (FlxCore *)(_t3 = AS3_CAT(_loc3_, NativeText_lang("LevBoss.changeLevel#7", "\n Lv."), any_String(List_get(self->m_level, param1))), LevFloatingMessage_new(_t3, (FlxSprite *)self, _loc4_, 0, 0)));
	LevBoss_updateStats((LevBoss *)self);
}

bool LevBoss_hitFloor(LevBoss *self)
{
	AS3_SELF(self);
	if (self->velocity->y > 30) {
		FlxG_play((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_boss_land_)), 1);
	}
	if (self->m_state == self->STATE_FALL) {
		self->acceleration->x = 0;
		self->velocity->x = 0;
		self->m_state = self->STATE_WAIT;
	}
	return SUPER(FlxSprite_hitFloor((FlxSprite *)self));
	return false;
}

void LevBoss_nextPhase(LevBoss *self, Event *param1)
{
	int _s1;
	int32_t _t2;
	AS3_SELF(self);
	Timer_reset((Timer *)self->m_phase_timer);
	Timer_start((Timer *)self->m_phase_timer);
	_t2 = self->m_cur_phase;
	_s1 = (_t2 == self->PHASE_SUMMON) ? 0 : (_t2 == self->PHASE_CHASE) ? 1 : (_t2 == self->PHASE_SHOOT) ? 2 : -1;
	switch (_s1) {
	case 0:
		self->m_next_phase = self->PHASE_CHASE;
		break;
	case 1:
		self->m_next_phase = self->PHASE_SHOOT;
		self->velocity->x /= 2;
		self->acceleration->x = 0;
		break;
	case 2:
		self->m_next_phase = self->PHASE_SUMMON;
		;
	}
}

void LevBoss_gainLevel(LevBoss *self, int32_t param1)
{
	AS3_SELF(self);
	LevBoss_changeLevel((LevBoss *)self, param1, 1);
}

void LevBoss_spawnBGEffect(LevBoss *self, int32_t param1)
{
	FlxSprite *_loc2_ = NULL;
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	const void *_t1;
	int32_t _t2;
	int32_t _t3;
	Point *_t4;
	int32_t _t5;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc3_ = ((Number)440 / param1);
	_loc4_ = param1;
	while (_loc4_ >= 0) {
		_loc2_ = (_t1 = (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_boulder_bg_)), _t2 = AS3_INT((20 + (_loc3_ * _loc4_))), _t3 = AS3_INT((480 + (Math_random() * 40))), FlxSprite_new(_t1, _t2, _t3, true, false, 16, 32, 0));
		_t4 = AS3_NN(FlxSprite *, _loc2_)->acceleration, _t4->y = (_t5 = (-150), (_t5 + (Math_random() * 20)));
		FlxSprite_addAnimation((FlxSprite *)_loc2_, "idle", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 12, true);
		FlxSprite_play((FlxSprite *)_loc2_, "idle", false);
		FlxLayer_add((FlxLayer *)(AS3_NN(LevGameState *, ((LevGameState *)as3_cast((void *)FlxG_state, &LevGameState_class)))->bg_effects), (FlxCore *)_loc2_);
		_loc4_--;
	}
}

void LevBoss_executeSpell(LevBoss *self, int32_t param1)
{
	int32_t _loc2_ = 0;
	int _s1;
	int32_t _t2;
	AS3_SELF(self);
	_loc2_ = AS3_INT((9 - ((Number)self->m_health_level * 2)));
	_t2 = param1;
	_s1 = (_t2 == self->SPELL_BOULDER) ? 0 : (_t2 == self->SPELL_BEAM) ? 1 : (_t2 == self->SPELL_MINE) ? 2 : -1;
	switch (_s1) {
	case 0:
		LevGameState_spawnBoulder((LevGameState *)((LevGameState *)as3_cast((void *)FlxG_state, &LevGameState_class)), self->m_magic, self->m_power);
		break;
	case 1:
		LevGameState_spawnBeam((LevGameState *)((LevGameState *)as3_cast((void *)FlxG_state, &LevGameState_class)), (int32_t)(uint32_t)(((int64_t)1 + self->m_magic)), self->m_power);
		break;
	case 2:
		LevGameState_spawnMine((LevGameState *)((LevGameState *)as3_cast((void *)FlxG_state, &LevGameState_class)), (int32_t)(uint32_t)(((int64_t)1 + self->m_magic)), self->m_power);
		;
	}
	self->m_spell_timer = 80;
}

int32_t LevBoss_get_fort(LevBoss *self)
{
	AS3_SELF(self);
	return self->m_fort;
	return 0;
}

void LevBoss_anim_finished(LevBoss *self, const char *param1, int32_t param2, int32_t param3)
{
	AS3_SELF(self);
	if (as3_streq(param1, "case") && (param2 == 2)) {
		FlxG_play((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_boss_swing_)), 1);
	}
	if (as3_streq(param1, "case") && (param2 == 8)) {
		FlxG_play((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_cast_init_)), 1);
	}
	if (as3_streq(param1, "cast") && (param2 == 13)) {
		FlxG_play((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_boss_summon_)), 1);
		LevBoss_spawnBGEffect((LevBoss *)self, self->m_magic);
	}
	if (as3_streq(param1, "slash") && self->finished) {
		self->m_state = self->STATE_FALL;
	}
	if (as3_streq(param1, "shoot") && (param2 == 4)) {
		FlxG_play((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_boss_shoot_)), 1);
		LevGameState_spawnShot((LevGameState *)((LevGameState *)as3_cast((void *)FlxG_state, &LevGameState_class)), self->x, self->y, self->m_health_level);
	}
	if (as3_streq(param1, "shoot") && self->finished) {
		self->m_state = self->STATE_WAIT;
		self->m_next_phase = self->PHASE_SUMMON;
		Timer_reset((Timer *)self->m_phase_timer);
		Timer_start((Timer *)self->m_phase_timer);
	}
	if (as3_streq(param1, "cast") && self->finished) {
		LevBoss_gainExp((LevBoss *)self, self->EXP_MAGIC);
		self->m_state = self->STATE_WAIT;
		self->m_next_phase = self->PHASE_CHASE;
		if (self->m_health_level <= 1) {
			LevBoss_queueSpell((LevBoss *)self, self->SPELL_BEAM);
		}
		if (self->m_health_level <= 3) {
			LevBoss_queueSpell((LevBoss *)self, self->SPELL_MINE);
		}
		LevBoss_queueSpell((LevBoss *)self, self->SPELL_BOULDER);
		if (self->m_health_level <= 2) {
			LevBoss_queueSpell((LevBoss *)self, self->SPELL_BEAM);
		}
		Timer_reset((Timer *)self->m_phase_timer);
		Timer_start((Timer *)self->m_phase_timer);
	}
	if (as3_streq(param1, "idle") && self->finished) {
		if (((self->m_cur_phase == self->PHASE_CHASE) || (self->m_cur_phase == self->PHASE_SUMMON)) || (self->m_cur_phase == self->PHASE_SHOOT)) {
			self->m_state = self->STATE_RUN;
		}
	}
	if (as3_streq(param1, "damage") && self->finished) {
		self->m_state = self->STATE_TELEPORT;
		self->velocity->x = 0;
		self->acceleration->x = 0;
		self->visible = false;
		self->m_canTakeDamage = true;
	}
	if (as3_streq(param1, "pop") && self->finished) {
		self->visible = true;
		self->m_state = self->STATE_WAIT;
	}
}

void LevBoss_update(LevBoss *self)
{
	int _s1;
	int32_t _t2;
	LevBoss *_t3;
	LevBoss *_t4;
	int _s5;
	int32_t _t6;
	AS3_SELF(self);
	if (self->health <= 0) {
		return;
	}
	if (self->y > 640) {
		self->visible = true;
		if (AS3_NN(LevPlayer *, self->m_target)->x > 240) {
			self->x = 32;
		} else {
			self->x = 430;
		}
		self->y = (Number)(((int64_t)240 - 64));
		FlxSprite_play((FlxSprite *)self, "pop", false);
	}
	_t2 = self->m_state;
	_s1 = (_t2 == self->STATE_WAIT) ? 0 : (_t2 == self->STATE_RUN) ? 1 : (_t2 == self->STATE_SLASH) ? 2 : (_t2 == self->STATE_FALL) ? 3 : -1;
	switch (_s1) {
	case 0:
		FlxSprite_play((FlxSprite *)self, "idle", false);
		break;
	case 1:
		FlxSprite_play((FlxSprite *)self, "run", false);
		break;
	case 2:
		break;
	case 3:
		if (!as3_streq(AS3_NN(FlxAnim *, self->_curAnim)->name, "jump")) {
			FlxSprite_set_facing((FlxSprite *)self, !(FlxSprite_get_facing((FlxSprite *)self)));
		}
		FlxSprite_play((FlxSprite *)self, "jump", false);
		;
	}
	if (self->m_state == self->STATE_TELEPORT) {
		++self->m_tele_timer;
		if ((self->m_tele_timer >= 30) && !self->visible) {
			self->visible = true;
			if (AS3_NN(LevPlayer *, self->m_target)->x > 240) {
				self->x = 32;
			} else {
				self->x = 430;
			}
			self->y = (Number)(((int64_t)240 - 64));
			FlxSprite_play((FlxSprite *)self, "pop", false);
		}
	}
	if (self->m_cur_phase != self->m_next_phase) {
		self->m_cur_phase = self->m_next_phase;
		_t3 = self, AS3_STORE_FIELD(Timer *, AS3_NN(LevBoss *, _t3), AS3_NN(LevBoss *, _t3)->m_phase_timer, Timer_new(100, 50));
		if (self->m_next_phase == self->PHASE_CHASE) {
			_t4 = self, AS3_STORE_FIELD(Timer *, AS3_NN(LevBoss *, _t4), AS3_NN(LevBoss *, _t4)->m_phase_timer, Timer_new(300, 50));
			Timer_start((Timer *)self->m_phase_timer);
			V_EventDispatcher_addEventListener(self->m_phase_timer, TimerEvent_TIMER_COMPLETE, any_fn(self, (void *)LevBoss_nextPhase), false, 0, false);
		}
	}
	_t6 = self->m_cur_phase;
	_s5 = (_t6 == self->PHASE_CHASE) ? 0 : (_t6 == self->PHASE_SUMMON) ? 1 : (_t6 == self->PHASE_SHOOT) ? 2 : -1;
	switch (_s5) {
	case 0:
		LevBoss_chase((LevBoss *)self);
		break;
	case 1:
		LevBoss_summon((LevBoss *)self);
		break;
	case 2:
		LevBoss_shoot((LevBoss *)self);
		;
	}
	if (!any_is_null(List_get(self->m_spell_queue, 0)) && (self->m_spell_timer > 0)) {
		--self->m_spell_timer;
		if (self->m_spell_timer == 0) {
			LevBoss_executeSpell((LevBoss *)self, AS3_INT(any_to_num(List_shift(AS3_NN(As3List *, self->m_spell_queue)))));
		}
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
}

void LevBoss_updateStats(LevBoss *self)
{
	AS3_SELF(self);
	self->m_power = AS3_INT((3 + (3 * any_to_num(List_get(self->m_level, self->EXP_SLASH)))));
	self->m_magic = AS3_INT((0.5 + (1.5 * any_to_num(List_get(self->m_level, self->EXP_MAGIC)))));
	self->m_fort = AS3_INT((7 - any_to_num(List_get(self->m_level, self->EXP_FORTITUDE))));
	self->m_range = AS3_INT(any_to_num(List_get(self->m_level, self->EXP_RANGE)));
}

void LevBoss_summon(LevBoss *self)
{
	AS3_SELF(self);
	if (self->m_state == self->STATE_RUN) {
		if (LevBoss_get_x_center(self) < ((int64_t)240 - 3)) {
			FlxSprite_set_facing((FlxSprite *)self, true);
			self->acceleration->x += 20;
		} else if (LevBoss_get_x_center(self) > ((int64_t)240 + 3)) {
			FlxSprite_set_facing((FlxSprite *)self, false);
			self->acceleration->x -= 20;
		} else {
			self->velocity->x = 0;
			self->acceleration->x = 0;
			self->m_state = self->STATE_CAST;
			FlxSprite_play((FlxSprite *)self, "cast", false);
		}
	}
}

void LevBoss_chase(LevBoss *self)
{
	int32_t _loc1_ = 0;
	AS3_SELF(self);
	_loc1_ = 0;
	if ((self->m_state == self->STATE_RUN) && (self->m_target != NULL)) {
		_loc1_ = 0;
		if (self->y > (AS3_NN(LevPlayer *, self->m_target)->y + 20)) {
			_loc1_ = 40;
		}
		if ((LevSprite_get_y_center((LevSprite *)self->m_target) > 448) && (((LevSprite_get_x_center((LevSprite *)self->m_target) < 96) || (LevSprite_get_x_center((LevSprite *)self->m_target) > ((int64_t)480 - 96))))) {
			if (any_is_null(List_get(self->m_spell_queue, 0))) {
				self->m_next_phase = self->PHASE_SHOOT;
			} else if (LevBoss_get_x_center(self) < LevSprite_get_x_center((LevSprite *)self->m_target)) {
				FlxSprite_set_facing((FlxSprite *)self, true);
				self->acceleration->x += 50;
				if (((LevBoss_get_x_center(self) > ((int64_t)(LevSprite_get_x_center((LevSprite *)self->m_target)) - 6)) && (self->velocity->y == 0)) && (LevBoss_get_y_center(self) > ((int64_t)(LevSprite_get_y_center((LevSprite *)self->m_target)) - 32))) {
					LevBoss_slash((LevBoss *)self);
				}
			} else {
				FlxSprite_set_facing((FlxSprite *)self, false);
				self->acceleration->x -= 50;
				if (((LevBoss_get_x_center(self) < ((int64_t)(LevSprite_get_x_center((LevSprite *)self->m_target)) + 6)) && (self->velocity->y == 0)) && (LevBoss_get_y_center(self) > ((int64_t)(LevSprite_get_y_center((LevSprite *)self->m_target)) - 32))) {
					LevBoss_slash((LevBoss *)self);
				}
			}
		} else if (LevBoss_get_x_center(self) < LevSprite_get_x_center((LevSprite *)self->m_target)) {
			FlxSprite_set_facing((FlxSprite *)self, true);
			self->acceleration->x += 50;
			if (((LevBoss_get_x_center(self) > ((int64_t)(LevSprite_get_x_center((LevSprite *)self->m_target)) - (((int64_t)32 + _loc1_)))) && (self->velocity->y == 0)) && (LevBoss_get_y_center(self) > ((int64_t)(LevSprite_get_y_center((LevSprite *)self->m_target)) - 32))) {
				LevBoss_slash((LevBoss *)self);
			}
		} else {
			FlxSprite_set_facing((FlxSprite *)self, false);
			self->acceleration->x -= 50;
			if (((LevBoss_get_x_center(self) < ((int64_t)(LevSprite_get_x_center((LevSprite *)self->m_target)) + (((int64_t)32 + _loc1_)))) && (self->velocity->y == 0)) && (LevBoss_get_y_center(self) > ((int64_t)(LevSprite_get_y_center((LevSprite *)self->m_target)) - 32))) {
				LevBoss_slash((LevBoss *)self);
			}
		}
	}
}

int32_t LevBoss_get_x_center(LevBoss *self)
{
	AS3_SELF(self);
	return AS3_INT((self->x + 24));
	return 0;
}

bool LevBoss_get_canTakeDamage(LevBoss *self)
{
	AS3_SELF(self);
	return self->m_canTakeDamage;
	return false;
}

void LevBoss_static_init(void)
{
}
