/* com/titch/GatherUpDemo/enemies/GathEnemy.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT GathEnemy_gvt = {
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_update = (void *)GathEnemy_update,
	.FlxCore_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxCore_kill = (void *)GathEnemy_kill,
	.FlxCore_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxSprite_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxSprite_hitCeiling,
	.FlxCore_hitWall = (void *)FlxSprite_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
	.FlxSprite_hurt = (void *)GathEnemy_hurt,
	.GathEnemy_attack = (void *)GathEnemy_attack,
	.GathSprite_anim_callback = (void *)GathSprite_anim_callback,
	.GathSprite_triggerAnim = (void *)GathSprite_triggerAnim,
};
static const As3GcRef GathEnemy_gcRefs[] = {
	{(uint16_t)offsetof(GathEnemy, scrollFactor), 0},
	{(uint16_t)offsetof(GathEnemy, acceleration), 0},
	{(uint16_t)offsetof(GathEnemy, _animations), 0},
	{(uint16_t)offsetof(GathEnemy, offset), 0},
	{(uint16_t)offsetof(GathEnemy, _callback), 1},
	{(uint16_t)offsetof(GathEnemy, _curAnim), 0},
	{(uint16_t)offsetof(GathEnemy, drag), 0},
	{(uint16_t)offsetof(GathEnemy, _pZero), 0},
	{(uint16_t)offsetof(GathEnemy, pixels), 0},
	{(uint16_t)offsetof(GathEnemy, scale), 0},
	{(uint16_t)offsetof(GathEnemy, _pixels), 0},
	{(uint16_t)offsetof(GathEnemy, velocity), 0},
	{(uint16_t)offsetof(GathEnemy, maxVelocity), 0},
	{(uint16_t)offsetof(GathEnemy, _p), 0},
	{(uint16_t)offsetof(GathEnemy, _r), 0},
	{(uint16_t)offsetof(GathEnemy, m_scene_id), 0},
	{(uint16_t)offsetof(GathEnemy, m_id), 0},
	{(uint16_t)offsetof(GathEnemy, m_finished_callback), 1},
	{(uint16_t)offsetof(GathEnemy, level), 0},
	{(uint16_t)offsetof(GathEnemy, m_spoils), 0},
	{(uint16_t)offsetof(GathEnemy, m_info), 0},
};
const As3Class GathEnemy_class = {
	"GathEnemy", &GathSprite_class, NULL,
	.gvt = &GathEnemy_gvt,
	.gcRefs = GathEnemy_gcRefs,
	.gcRefCount = 21,
	.qualified = "com.titch.GatherUpDemo.enemies::GathEnemy",
};

GathEnemy *GathEnemy_new(const void *param1, int32_t param2, int32_t param3, bool param4, bool param5, uint32_t param6, uint32_t param7, uint32_t param8)
{
	GathEnemy *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GathEnemy_class;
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
	self->TINY = 0;
	self->m_attack_cancle = 10;
	self->m_health_max = 100;
	self->SMALL = 6;
	self->HUGE = 15;
	self->m_dam_colour = (Number)(4278190080u);
	self->m_attack_timer = 0;
	self->m_hit_chance = 0;
	self->m_power = 10;
	self->m_attack_wait = 2.5;
	self->MEDIUM = 10;
	GathEnemy_ctor(self, param1, param2, param3, param4, param5, param6, param7, param8);
	return self;
}

void GathEnemy_ctor(GathEnemy *self, const void *param1, int32_t param2, int32_t param3, bool param4, bool param5, uint32_t param6, uint32_t param7, uint32_t param8)
{
	GathEnemy *_t1;
	GathEnemy *_t2;
	SUPER(GathSprite_ctor((GathSprite *)self, param1, AS3_INT(((Number)param2 * 16)), AS3_INT(((Number)param3 * 16)), param4, param5, param6, param7, ""));
	self->health = self->m_health_max;
	self->SIZE = self->MEDIUM;
	_t1 = self, AS3_STORE_FIELD(FlxArray *, AS3_NN(GathEnemy *, _t1), AS3_NN(GathEnemy *, _t1)->m_spoils, FlxArray_new());
	_t2 = self, AS3_STORE_FIELD(GathTargetInfo *, AS3_NN(GathEnemy *, _t2), AS3_NN(GathEnemy *, _t2)->m_info, GathTargetInfo_new(self));
	GathTargetInfo_hide((GathTargetInfo *)self->m_info);
	AS3_STORE_FIELD(GathGameState *, self, self->level, AS3_AS((void *)FlxG_state, GathGameState));
}

void GathEnemy_checkHit(GathEnemy *self, Number param1)
{
	Number _loc2_ = NAN;
	AS3_SELF(self);
	_loc2_ = param1;
	_loc2_ -= ((int64_t)self->SIZE - 10);
	_loc2_ -= ((Number)(int32_t)((self->velocity->x != 0)) * 10);
	self->m_hit_chance = param1;
	GathTargetInfo_updatePer((GathTargetInfo *)(GathEnemy_get_info(self)), param1);
}

void GathEnemy_update(GathEnemy *self)
{
	AS3_SELF(self);
	if (self->attacking) {
		if (!(FlxCore_onScreen((FlxCore *)self))) {
			self->m_attack_cancle -= FlxG_elapsed;
		}
		self->m_attack_timer -= FlxG_elapsed;
		if (self->m_attack_timer <= 0) {
			V_GathEnemy_attack(self);
		}
	}
	if (self->m_attack_cancle <= 0) {
		self->attacking = false;
		self->m_attack_cancle = self->m_attack_cancle;
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
}

void GathEnemy_attack(GathEnemy *self)
{
	AS3_SELF(self);
	self->m_attack_timer = self->m_attack_wait;
}

int32_t GathEnemy_get_health_max(GathEnemy *self)
{
	AS3_SELF(self);
	return self->m_health_max;
	return 0;
}

void GathEnemy_takeDamage(GathEnemy *self, int32_t param1)
{
	const char *_t1;
	AS3_SELF(self);
	GathEnemy_damageParticles((GathEnemy *)self);
	if ((Math_random() * 100) < self->m_hit_chance) {
		V_FlxSprite_hurt(self, param1);
		GathTargetInfo_updateHealth((GathTargetInfo *)(GathEnemy_get_info(self)));
	} else {
		FlxState_add((FlxState *)self->level, (FlxCore *)(_t1 = NativeText_lang("GathEnemy.takeDamage#1", "MISS!"), GathFloatingMessage_new(_t1, (GathSprite *)self, "green", 0, 0)));
	}
}

void GathEnemy_hurt(GathEnemy *self, Number param1)
{
	const char *_t1;
	AS3_SELF(self);
	if (param1 > 0) {
		FlxG_play((*((data_Library_inited ? (void)0 : data_Library_static_init()), &data_Library_snd_hit_enemy)), 1);
		FlxState_add((FlxState *)self->level, (FlxCore *)GathFloatingMessage_new(AS3_CAT("-", as3_num_str(param1)), (GathSprite *)self, "red", 0, 0));
		SUPER(FlxSprite_hurt((FlxSprite *)self, param1));
	} else {
		FlxState_add((FlxState *)self->level, (FlxCore *)(_t1 = NativeText_lang("GathEnemy.hurt#3", "NO EFFECT"), GathFloatingMessage_new(_t1, (GathSprite *)self, "red", 0, 0)));
	}
}

void GathEnemy_kill(GathEnemy *self)
{
	GathPickup *_loc1_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	_loc1_ = NULL;
	FlxG_play((*((data_Library_inited ? (void)0 : data_Library_static_init()), &data_Library_snd_explode_enemy)), 1);
	FlxLayer_add((FlxLayer *)(AS3_NN(GathGameState *, self->level)->layer_effects), (FlxCore *)GathExplosion_new(GathSprite_get_x_center((GathSprite *)self), GathSprite_get_y_center((GathSprite *)self)));
	FlxLayer_add((FlxLayer *)(AS3_NN(GathGameState *, self->level)->layer_effects), (FlxCore *)GathExplosion_new((Number)(((int64_t)(GathSprite_get_x_center((GathSprite *)self)) + 10)), (Number)(((int64_t)(GathSprite_get_y_center((GathSprite *)self)) - 5))));
	FlxLayer_add((FlxLayer *)(AS3_NN(GathGameState *, self->level)->layer_effects), (FlxCore *)GathExplosion_new((Number)(((int64_t)(GathSprite_get_x_center((GathSprite *)self)) + 5)), (Number)(((int64_t)(GathSprite_get_y_center((GathSprite *)self)) + 10))));
	for (_l1 = any_values(any_obj(self->m_spoils)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc1_ = AS3_ITEM_TO(GathPickup *, List_get(_l1, _i1), List_getObj(_l1, _i1), &GathPickup_class);
		AS3_NN(GathPickup *, _loc1_)->x = GathSprite_get_x_center((GathSprite *)self);
		AS3_NN(GathPickup *, _loc1_)->y = GathSprite_get_y_center((GathSprite *)self);
		GathPickup_spawn((GathPickup *)_loc1_);
	}
	GathGameState_spawnPickups((GathGameState *)self->level, self->m_spoils);
	SUPER(FlxCore_kill((FlxCore *)self));
}

GathTargetInfo *GathEnemy_get_info(GathEnemy *self)
{
	AS3_SELF(self);
	return self->m_info;
	return NULL;
}

void GathEnemy_damageParticles(GathEnemy *self)
{
	Number _loc2_ = NAN;
	Number _loc1_ = NAN;
	AS3_SELF(self);
	_loc2_ = NAN;
	_loc1_ = 3;
	while (_loc1_ > 0) {
		_loc2_ = (Math_random() * 180);
		FlxLayer_add((FlxLayer *)(AS3_NN(GathGameState *, self->level)->layer_effects), (FlxCore *)GathDamageDust_new(AS3_INT(self->x), AS3_INT(self->y), _loc2_, self->m_dam_colour));
		_loc1_--;
	}
}

void GathEnemy_static_init(void)
{
}
