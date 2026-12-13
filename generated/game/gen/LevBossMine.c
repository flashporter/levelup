/* com/titch/LevelUp/hazards/LevBossMine.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevBossMine_gvt = {
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_update = (void *)FlxSprite_update,
	.FlxCore_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxSprite_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxSprite_hitCeiling,
	.FlxCore_hitWall = (void *)FlxSprite_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
	.FlxSprite_hurt = (void *)FlxSprite_hurt,
	.LevEnemy_hit = (void *)LevBossMine_hit,
};
static const As3GcRef LevBossMine_gcRefs[] = {
	{(uint16_t)offsetof(LevBossMine, scrollFactor), 0},
	{(uint16_t)offsetof(LevBossMine, acceleration), 0},
	{(uint16_t)offsetof(LevBossMine, _animations), 0},
	{(uint16_t)offsetof(LevBossMine, offset), 0},
	{(uint16_t)offsetof(LevBossMine, _callback), 1},
	{(uint16_t)offsetof(LevBossMine, _curAnim), 0},
	{(uint16_t)offsetof(LevBossMine, drag), 0},
	{(uint16_t)offsetof(LevBossMine, _pZero), 0},
	{(uint16_t)offsetof(LevBossMine, pixels), 0},
	{(uint16_t)offsetof(LevBossMine, scale), 0},
	{(uint16_t)offsetof(LevBossMine, _pixels), 0},
	{(uint16_t)offsetof(LevBossMine, velocity), 0},
	{(uint16_t)offsetof(LevBossMine, maxVelocity), 0},
	{(uint16_t)offsetof(LevBossMine, _p), 0},
	{(uint16_t)offsetof(LevBossMine, _r), 0},
};
const As3Class LevBossMine_class = {
	"LevBossMine", &LevEnemy_class, NULL,
	.gvt = &LevBossMine_gvt,
	.gcRefs = LevBossMine_gcRefs,
	.gcRefCount = 15,
};

LevBossMine *LevBossMine_new(int32_t param1, int32_t param2)
{
	LevBossMine *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevBossMine_class;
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
	self->m_loops = 14;
	LevBossMine_ctor(self, param1, param2);
	return self;
}

void LevBossMine_ctor(LevBossMine *self, int32_t param1, int32_t param2)
{
	SUPER(LevEnemy_ctor((LevEnemy *)self, (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_mine_)), param1, 428, true, false, 32, 32, 0));
	self->width = 18;
	self->height = 18;
	self->offset->y = (-6);
	self->m_power = (int32_t)(uint32_t)(((int64_t)2 + param2));
	FlxSprite_addAnimation((FlxSprite *)self, "start", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5), any_num(6), any_num(7)), 24, false);
	FlxSprite_addAnimation((FlxSprite *)self, "idle", LIST(any_num(8), any_num(9), any_num(10), any_num(11)), 24, true);
	FlxSprite_addAnimation((FlxSprite *)self, "end", LIST(any_num(12), any_num(13), any_num(14), any_num(15)), 12, true);
	FlxSprite_addAnimationCallback((FlxSprite *)self, any_fn(self, (void *)LevBossMine_anim_callback));
	self->m_isPassive = true;
	FlxSprite_play((FlxSprite *)self, "start", false);
}

void LevBossMine_anim_callback(LevBossMine *self, const char *param1, int32_t param2, int32_t param3)
{
	AS3_SELF(self);
	if (self->finished && as3_streq(param1, "start")) {
		self->m_isPassive = false;
		FlxSprite_play((FlxSprite *)self, "idle", false);
	}
	if (param2 == 3) {
		if (self->m_loops > 0) {
			--self->m_loops;
		} else {
			FlxSprite_play((FlxSprite *)self, "end", false);
		}
	}
	if (self->finished && as3_streq(param1, "end")) {
		V_FlxCore_kill(self);
	}
}

void LevBossMine_hit(LevBossMine *self)
{
	AS3_SELF(self);
	self->m_loops = 0;
	self->m_isPassive = true;
	FlxSprite_play((FlxSprite *)self, "end", false);
}

void LevBossMine_static_init(void)
{
}
