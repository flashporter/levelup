/* com/titch/LevelUp/hazards/LevBossShot.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevBossShot_gvt = {
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_update = (void *)LevBossShot_update,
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
const As3Class LevBossShot_class = {
	"LevBossShot", &LevEnemy_class, NULL,
	.gvt = &LevBossShot_gvt,
};

LevBossShot *LevBossShot_new(int32_t param1, int32_t param2, Number param3)
{
	LevBossShot *self = as3_alloc_obj(sizeof *self);
	self->klass = &LevBossShot_class;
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
	LevBossShot_ctor(self, param1, param2, param3);
	return self;
}

void LevBossShot_ctor(LevBossShot *self, int32_t param1, int32_t param2, Number param3)
{
	SUPER(LevEnemy_ctor((LevEnemy *)self, (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_shot_)), param1, param2, true, true, 48, 48, 0));
	FlxSprite_addAnimation((FlxSprite *)self, "idle", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5), any_num(6), any_num(7), any_num(8), any_num(9), any_num(10)), 40, true);
	FlxSprite_play((FlxSprite *)self, "idle", false);
	self->m_power = 10;
	self->angle = param3;
	self->maxAngular = 400;
	self->thrust = 320;
	self->width = 30;
	self->height = 30;
	self->offset->x = 9;
	self->offset->y = 9;
	self->maxThrust = 300;
}

void LevBossShot_update(LevBossShot *self)
{
	AS3_SELF(self);
	if (!(FlxCore_onScreen((FlxCore *)self))) {
		V_FlxCore_kill(self);
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
}

void LevBossShot_static_init(void)
{
}
