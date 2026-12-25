/* com/titch/GatherUpDemo/enemies/GathOiler.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT GathOiler_gvt = {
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
	.GathSprite_anim_callback = (void *)GathOiler_anim_callback,
	.GathSprite_triggerAnim = (void *)GathSprite_triggerAnim,
};
static const As3GcRef GathOiler_gcRefs[] = {
	{(uint16_t)offsetof(GathOiler, scrollFactor), 0},
	{(uint16_t)offsetof(GathOiler, acceleration), 0},
	{(uint16_t)offsetof(GathOiler, _animations), 0},
	{(uint16_t)offsetof(GathOiler, offset), 0},
	{(uint16_t)offsetof(GathOiler, _callback), 1},
	{(uint16_t)offsetof(GathOiler, _curAnim), 0},
	{(uint16_t)offsetof(GathOiler, drag), 0},
	{(uint16_t)offsetof(GathOiler, _pZero), 0},
	{(uint16_t)offsetof(GathOiler, pixels), 0},
	{(uint16_t)offsetof(GathOiler, scale), 0},
	{(uint16_t)offsetof(GathOiler, _pixels), 0},
	{(uint16_t)offsetof(GathOiler, velocity), 0},
	{(uint16_t)offsetof(GathOiler, maxVelocity), 0},
	{(uint16_t)offsetof(GathOiler, _p), 0},
	{(uint16_t)offsetof(GathOiler, _r), 0},
	{(uint16_t)offsetof(GathOiler, m_scene_id), 0},
	{(uint16_t)offsetof(GathOiler, m_id), 0},
	{(uint16_t)offsetof(GathOiler, m_finished_callback), 1},
	{(uint16_t)offsetof(GathOiler, level), 0},
	{(uint16_t)offsetof(GathOiler, m_spoils), 0},
	{(uint16_t)offsetof(GathOiler, m_info), 0},
};
const As3Class GathOiler_class = {
	"GathOiler", &GathEnemyPatrol_class, NULL,
	.gvt = &GathOiler_gvt,
	.gcRefs = GathOiler_gcRefs,
	.gcRefCount = 21,
	.qualified = "com.titch.GatherUpDemo.enemies::GathOiler",
};

GathOiler *GathOiler_new(int32_t param1, int32_t param2)
{
	GathOiler *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GathOiler_class;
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
	GathOiler_ctor(self, param1, param2);
	return self;
}

void GathOiler_ctor(GathOiler *self, int32_t param1, int32_t param2)
{
	SUPER(GathEnemyPatrol_ctor((GathEnemyPatrol *)self, (*((data_Library_inited ? (void)0 : data_Library_static_init()), &data_Library_img_enemy_oiler)), param1, param2, true, true, 48, 16));
	self->m_dam_colour = (Number)(4278190131u);
	FlxSprite_addAnimation((FlxSprite *)self, "walking", LIST_NUMS(0, 1, 2, 3, 4, 5, 6), 8, true);
	FlxSprite_play((FlxSprite *)self, "walking", false);
	self->offset->y = (-2);
	self->drag->x = 700;
	FlxArray_add((FlxArray *)self->m_spoils, any_obj(GathExpPickup_new()));
	FlxArray_add((FlxArray *)self->m_spoils, any_obj(GathExpPickup_new()));
	FlxArray_add((FlxArray *)self->m_spoils, any_obj(GathExpPickup_new()));
	FlxArray_add((FlxArray *)self->m_spoils, any_obj(GathExpPickup_new()));
	FlxArray_add((FlxArray *)self->m_spoils, any_obj(GathExpPickup_new()));
	FlxArray_add((FlxArray *)self->m_spoils, any_obj(GathExpPickup_new()));
}

void GathOiler_anim_callback(GathOiler *self, const char *param1, int32_t param2, int32_t param3)
{
	Point *_t1;
	AS3_SELF(self);
	if (param2 == 5) {
		_t1 = self->velocity, _t1->x = (170 * ((((Number)(int32_t)(FlxSprite_get_facing((FlxSprite *)self)) * 2) - 1)));
	}
}

void GathOiler_static_init(void)
{
}
