/* com/titch/LevelUp/hazards/LevBossBeam.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevBossBeam_gvt = {
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_update = (void *)LevBossBeam_update,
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
static const As3GcRef LevBossBeam_gcRefs[] = {
	{(uint16_t)offsetof(LevBossBeam, scrollFactor), 0},
	{(uint16_t)offsetof(LevBossBeam, acceleration), 0},
	{(uint16_t)offsetof(LevBossBeam, _animations), 0},
	{(uint16_t)offsetof(LevBossBeam, offset), 0},
	{(uint16_t)offsetof(LevBossBeam, _callback), 1},
	{(uint16_t)offsetof(LevBossBeam, _curAnim), 0},
	{(uint16_t)offsetof(LevBossBeam, drag), 0},
	{(uint16_t)offsetof(LevBossBeam, _pZero), 0},
	{(uint16_t)offsetof(LevBossBeam, pixels), 0},
	{(uint16_t)offsetof(LevBossBeam, scale), 0},
	{(uint16_t)offsetof(LevBossBeam, _pixels), 0},
	{(uint16_t)offsetof(LevBossBeam, velocity), 0},
	{(uint16_t)offsetof(LevBossBeam, maxVelocity), 0},
	{(uint16_t)offsetof(LevBossBeam, _p), 0},
	{(uint16_t)offsetof(LevBossBeam, _r), 0},
};
const As3Class LevBossBeam_class = {
	"LevBossBeam", &LevEnemy_class, NULL,
	.gvt = &LevBossBeam_gvt,
	.gcRefs = LevBossBeam_gcRefs,
	.gcRefCount = 15,
};

LevBossBeam *LevBossBeam_new(int32_t param1, bool param2, int32_t param3)
{
	LevBossBeam *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevBossBeam_class;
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
	LevBossBeam_ctor(self, param1, param2, param3);
	return self;
}

void LevBossBeam_ctor(LevBossBeam *self, int32_t param1, bool param2, int32_t param3)
{
	SUPER(LevEnemy_ctor((LevEnemy *)self, (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_beam_)), AS3_INT(((Number)param1 * 16)), 0, true, true, 16, 464, 0));
	FlxSprite_addAnimation((FlxSprite *)self, "idle", LIST(any_num(9), any_num(8), any_num(7), any_num(6), any_num(5), any_num(4), any_num(3), any_num(2), any_num(1), any_num(0), any_num(3), any_num(2), any_num(1), any_num(0), any_num(3), any_num(2), any_num(1), any_num(0), any_num(3), any_num(2), any_num(1), any_num(0), any_num(3), any_num(4), any_num(5), any_num(6), any_num(7), any_num(8), any_num(9)), 12, false);
	FlxSprite_addAnimationCallback((FlxSprite *)self, any_fn(self, (void *)LevBossBeam_anim_callback));
	self->m_isPassive = true;
	self->m_dir = param2;
	FlxSprite_play((FlxSprite *)self, "idle", false);
	self->m_power = (int32_t)(uint32_t)(((int64_t)1 + param3));
	self->drag->x = 140;
}

void LevBossBeam_update(LevBossBeam *self)
{
	AS3_SELF(self);
	if (self->m_dir == FlxSprite_LEFT) {
		self->acceleration->x = (-65);
	}
	if (self->m_dir == FlxSprite_RIGHT) {
		self->acceleration->x = 65;
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
}

void LevBossBeam_anim_callback(LevBossBeam *self, const char *param1, int32_t param2, int32_t param3)
{
	AS3_SELF(self);
	if (param2 == 1) {
		FlxG_play((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_intro_hit_)), 1);
	}
	if (param2 == 4) {
		self->m_isPassive = false;
	}
	if (param2 == 24) {
		self->m_isPassive = true;
		self->acceleration->x *= (-3);
	}
	if (param2 == 30) {
		V_FlxCore_kill(self);
	}
}

void LevBossBeam_static_init(void)
{
}
