/* com/titch/GatherUpDemo/enemies/GathEnemyPatrol.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t GathEnemyPatrol_P_MID = 0;
int32_t GathEnemyPatrol_P_LEFT = 1;
int32_t GathEnemyPatrol_P_RIGHT = (-1);

static const GameVT GathEnemyPatrol_gvt = {
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_update = (void *)GathEnemyPatrol_update,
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
static const As3GcRef GathEnemyPatrol_gcRefs[] = {
	{(uint16_t)offsetof(GathEnemyPatrol, scrollFactor), 0},
	{(uint16_t)offsetof(GathEnemyPatrol, acceleration), 0},
	{(uint16_t)offsetof(GathEnemyPatrol, _animations), 0},
	{(uint16_t)offsetof(GathEnemyPatrol, offset), 0},
	{(uint16_t)offsetof(GathEnemyPatrol, _callback), 1},
	{(uint16_t)offsetof(GathEnemyPatrol, _curAnim), 0},
	{(uint16_t)offsetof(GathEnemyPatrol, drag), 0},
	{(uint16_t)offsetof(GathEnemyPatrol, _pZero), 0},
	{(uint16_t)offsetof(GathEnemyPatrol, pixels), 0},
	{(uint16_t)offsetof(GathEnemyPatrol, scale), 0},
	{(uint16_t)offsetof(GathEnemyPatrol, _pixels), 0},
	{(uint16_t)offsetof(GathEnemyPatrol, velocity), 0},
	{(uint16_t)offsetof(GathEnemyPatrol, maxVelocity), 0},
	{(uint16_t)offsetof(GathEnemyPatrol, _p), 0},
	{(uint16_t)offsetof(GathEnemyPatrol, _r), 0},
	{(uint16_t)offsetof(GathEnemyPatrol, m_scene_id), 0},
	{(uint16_t)offsetof(GathEnemyPatrol, m_id), 0},
	{(uint16_t)offsetof(GathEnemyPatrol, m_finished_callback), 1},
	{(uint16_t)offsetof(GathEnemyPatrol, level), 0},
	{(uint16_t)offsetof(GathEnemyPatrol, m_spoils), 0},
	{(uint16_t)offsetof(GathEnemyPatrol, m_info), 0},
};
const As3Class GathEnemyPatrol_class = {
	"GathEnemyPatrol", &GathEnemy_class, NULL,
	.gvt = &GathEnemyPatrol_gvt,
	.gcRefs = GathEnemyPatrol_gcRefs,
	.gcRefCount = 21,
	.qualified = "com.titch.GatherUpDemo.enemies::GathEnemyPatrol",
};

GathEnemyPatrol *GathEnemyPatrol_new(const void *param1, int32_t param2, int32_t param3, bool param4, bool param5, uint32_t param6, uint32_t param7)
{
	GathEnemyPatrol *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GathEnemyPatrol_class;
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
	self->m_patrol_tiles = 3;
	self->m_patrol_left_end = 0;
	self->m_patrol_right_end = 0;
	GathEnemyPatrol_ctor(self, param1, param2, param3, param4, param5, param6, param7);
	return self;
}

void GathEnemyPatrol_ctor(GathEnemyPatrol *self, const void *param1, int32_t param2, int32_t param3, bool param4, bool param5, uint32_t param6, uint32_t param7)
{
	self->m_partol_dir = GathEnemyPatrol_P_MID;
	SUPER(GathEnemy_ctor((GathEnemy *)self, param1, param2, param3, param4, param5, param6, param7, 0));
	GathEnemyPatrol_setPatrol((GathEnemyPatrol *)self, self->m_patrol_tiles);
	self->m_dir == FlxSprite_LEFT;
}

void GathEnemyPatrol_update(GathEnemyPatrol *self)
{
	AS3_SELF(self);
	if ((self->x >= self->m_patrol_right_end) && (FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_RIGHT)) {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
		self->acceleration->x *= (-1);
	}
	if ((self->x <= self->m_patrol_left_end) && (FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_LEFT)) {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
		self->acceleration->x *= (-1);
	}
	SUPER(GathEnemy_update((GathEnemy *)self));
}

void GathEnemyPatrol_setPatrol(GathEnemyPatrol *self, int32_t param1)
{
	AS3_SELF(self);
	if (self->m_partol_dir == 1) {
		self->m_patrol_right_end = AS3_INT(self->x);
		self->m_patrol_left_end = AS3_INT((self->x - ((Number)param1 * 16)));
	} else if (self->m_partol_dir == (-1)) {
		self->m_patrol_right_end = AS3_INT((self->x + ((Number)param1 * 16)));
		self->m_patrol_left_end = AS3_INT((self->x - 16));
	} else {
		self->m_patrol_right_end = AS3_INT((self->x + ((Number)(((int64_t)1 + param1)) * 16)));
		self->m_patrol_left_end = AS3_INT((self->x - ((Number)(((int64_t)1 + param1)) * 16)));
	}
}

void GathEnemyPatrol_turn(GathEnemyPatrol *self)
{
	AS3_SELF(self);
	FlxSprite_set_facing((FlxSprite *)self, self->m_dir);
	self->velocity->x = 0;
	self->acceleration->x *= (-1);
}

void GathEnemyPatrol_static_init(void)
{
}
