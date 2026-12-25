/* com/titch/LevelUp/enemies/LevPatrolEnemy.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevPatrolEnemy_gvt = {
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_update = (void *)LevPatrolEnemy_update,
	.FlxCore_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxSprite_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxSprite_hitCeiling,
	.FlxCore_hitWall = (void *)FlxSprite_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
	.FlxSprite_hurt = (void *)FlxSprite_hurt,
	.LevEnemy_hit = (void *)LevEnemy_hit,
};
static const As3GcRef LevPatrolEnemy_gcRefs[] = {
	{(uint16_t)offsetof(LevPatrolEnemy, scrollFactor), 0},
	{(uint16_t)offsetof(LevPatrolEnemy, acceleration), 0},
	{(uint16_t)offsetof(LevPatrolEnemy, _animations), 0},
	{(uint16_t)offsetof(LevPatrolEnemy, offset), 0},
	{(uint16_t)offsetof(LevPatrolEnemy, _callback), 1},
	{(uint16_t)offsetof(LevPatrolEnemy, _curAnim), 0},
	{(uint16_t)offsetof(LevPatrolEnemy, drag), 0},
	{(uint16_t)offsetof(LevPatrolEnemy, _pZero), 0},
	{(uint16_t)offsetof(LevPatrolEnemy, pixels), 0},
	{(uint16_t)offsetof(LevPatrolEnemy, scale), 0},
	{(uint16_t)offsetof(LevPatrolEnemy, _pixels), 0},
	{(uint16_t)offsetof(LevPatrolEnemy, velocity), 0},
	{(uint16_t)offsetof(LevPatrolEnemy, maxVelocity), 0},
	{(uint16_t)offsetof(LevPatrolEnemy, _p), 0},
	{(uint16_t)offsetof(LevPatrolEnemy, _r), 0},
};
const As3Class LevPatrolEnemy_class = {
	"LevPatrolEnemy", &LevEnemy_class, NULL,
	.gvt = &LevPatrolEnemy_gvt,
	.gcRefs = LevPatrolEnemy_gcRefs,
	.gcRefCount = 15,
	.qualified = "com.titch.LevelUp.enemies::LevPatrolEnemy",
};

LevPatrolEnemy *LevPatrolEnemy_new(const void *param1, int32_t param2, int32_t param3, bool param4, bool param5, uint32_t param6, uint32_t param7, uint32_t param8)
{
	LevPatrolEnemy *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevPatrolEnemy_class;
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
	self->m_power = 5;
	self->m_left_x = 0;
	self->m_right_x = 0;
	LevPatrolEnemy_ctor(self, param1, param2, param3, param4, param5, param6, param7, param8);
	return self;
}

void LevPatrolEnemy_ctor(LevPatrolEnemy *self, const void *param1, int32_t param2, int32_t param3, bool param4, bool param5, uint32_t param6, uint32_t param7, uint32_t param8)
{
	SUPER(LevEnemy_ctor((LevEnemy *)self, param1, AS3_INT(((Number)param2 * 16)), AS3_INT(((Number)param3 * 16)), param4, true, param6, param7, 0));
	self->m_speed = 35;
	self->m_right_x = AS3_INT((self->x + self->m_distance));
	self->m_left_x = AS3_INT((self->x - self->m_distance));
}

void LevPatrolEnemy_update(LevPatrolEnemy *self)
{
	AS3_SELF(self);
	if (self->x < self->m_left_x) {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
	}
	if (self->x > self->m_right_x) {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
	}
	if (FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_LEFT) {
		self->velocity->x = (-(Number)self->m_speed);
	}
	if (FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_RIGHT) {
		self->velocity->x = self->m_speed;
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
}

void LevPatrolEnemy_static_init(void)
{
}
