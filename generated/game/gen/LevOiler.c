/* com/titch/LevelUp/enemies/LevOiler.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevOiler_gvt = {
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
const As3Class LevOiler_class = {
	"LevOiler", &LevPatrolEnemy_class, NULL,
	.gvt = &LevOiler_gvt,
};

LevOiler *LevOiler_new(int32_t param1, int32_t param2)
{
	LevOiler *self = as3_alloc_obj(sizeof *self);
	self->klass = &LevOiler_class;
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
	LevOiler_ctor(self, param1, param2);
	return self;
}

void LevOiler_ctor(LevOiler *self, int32_t param1, int32_t param2)
{
	self->m_distance = 32;
	SUPER(LevPatrolEnemy_ctor((LevPatrolEnemy *)self, (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_oiler_)), param1, param2, true, true, 0, 0, 0));
	self->offset->y = (-1);
	self->m_power = 8;
	FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
	FlxSprite_addAnimation((FlxSprite *)self, "walking", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 12, true);
	FlxSprite_play((FlxSprite *)self, "walking", false);
}

void LevOiler_static_init(void)
{
}
