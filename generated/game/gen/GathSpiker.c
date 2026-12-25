/* com/titch/GatherUpDemo/enemies/GathSpiker.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT GathSpiker_gvt = {
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_update = (void *)GathEnemy_update,
	.FlxCore_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxCore_kill = (void *)GathEnemy_kill,
	.FlxCore_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxSprite_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxSprite_hitCeiling,
	.FlxCore_hitWall = (void *)FlxSprite_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
	.FlxSprite_hurt = (void *)GathSpiker_hurt,
	.GathEnemy_attack = (void *)GathSpiker_attack,
	.GathSprite_anim_callback = (void *)GathSprite_anim_callback,
	.GathSprite_triggerAnim = (void *)GathSprite_triggerAnim,
};
static const As3GcRef GathSpiker_gcRefs[] = {
	{(uint16_t)offsetof(GathSpiker, scrollFactor), 0},
	{(uint16_t)offsetof(GathSpiker, acceleration), 0},
	{(uint16_t)offsetof(GathSpiker, _animations), 0},
	{(uint16_t)offsetof(GathSpiker, offset), 0},
	{(uint16_t)offsetof(GathSpiker, _callback), 1},
	{(uint16_t)offsetof(GathSpiker, _curAnim), 0},
	{(uint16_t)offsetof(GathSpiker, drag), 0},
	{(uint16_t)offsetof(GathSpiker, _pZero), 0},
	{(uint16_t)offsetof(GathSpiker, pixels), 0},
	{(uint16_t)offsetof(GathSpiker, scale), 0},
	{(uint16_t)offsetof(GathSpiker, _pixels), 0},
	{(uint16_t)offsetof(GathSpiker, velocity), 0},
	{(uint16_t)offsetof(GathSpiker, maxVelocity), 0},
	{(uint16_t)offsetof(GathSpiker, _p), 0},
	{(uint16_t)offsetof(GathSpiker, _r), 0},
	{(uint16_t)offsetof(GathSpiker, m_scene_id), 0},
	{(uint16_t)offsetof(GathSpiker, m_id), 0},
	{(uint16_t)offsetof(GathSpiker, m_finished_callback), 1},
	{(uint16_t)offsetof(GathSpiker, level), 0},
	{(uint16_t)offsetof(GathSpiker, m_spoils), 0},
	{(uint16_t)offsetof(GathSpiker, m_info), 0},
};
const As3Class GathSpiker_class = {
	"GathSpiker", &GathEnemy_class, NULL,
	.gvt = &GathSpiker_gvt,
	.gcRefs = GathSpiker_gcRefs,
	.gcRefCount = 21,
	.qualified = "com.titch.GatherUpDemo.enemies::GathSpiker",
};

GathSpiker *GathSpiker_new(int32_t param1, int32_t param2)
{
	GathSpiker *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GathSpiker_class;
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
	GathSpiker_ctor(self, param1, param2);
	return self;
}

void GathSpiker_ctor(GathSpiker *self, int32_t param1, int32_t param2)
{
	self->m_health_max = 50;
	SUPER(GathEnemy_ctor((GathEnemy *)self, (*((data_Library_inited ? (void)0 : data_Library_static_init()), &data_Library_img_enemy_spiker)), param1, param2, true, false, 32, 21, 0));
	self->m_dam_colour = (Number)(4284900966u);
	self->width = 28;
	self->offset->x = 6;
	self->offset->y = 4;
	FlxSprite_addAnimation((FlxSprite *)self, "idle", LIST_NUMS(0, 1, 2), 4, true);
	FlxSprite_play((FlxSprite *)self, "idle", false);
	FlxArray_add((FlxArray *)self->m_spoils, any_obj(GathExpPickup_new()));
	FlxArray_add((FlxArray *)self->m_spoils, any_obj(GathExpPickup_new()));
	FlxArray_add((FlxArray *)self->m_spoils, any_obj(GathExpPickup_new()));
}

void GathSpiker_attack(GathSpiker *self)
{
	FlxArray *_loc1_ = NULL;
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	SUPER(GathEnemy_attack((GathEnemy *)self));
	FlxG_play((*((data_Library_inited ? (void)0 : data_Library_static_init()), &data_Library_snd_shoot_spike)), 1);
	_loc1_ = FlxArray_new();
	_loc2_ = 0;
	while (_loc2_ <= 7) {
		List_push(AS3_NN(As3List *, ((As3List *)_loc1_)), any_obj(GathShotSpike_new(AS3_INT(self->x), AS3_INT(self->y), ((Number)_loc2_ * 20))));
		_loc2_++;
	}
	GathGameState_spawnProjectile((GathGameState *)self->level, _loc1_);
}

void GathSpiker_hurt(GathSpiker *self, Number param1)
{
	AS3_SELF(self);
	self->attacking = true;
	SUPER(GathEnemy_hurt((GathEnemy *)self, param1));
}

void GathSpiker_static_init(void)
{
}
