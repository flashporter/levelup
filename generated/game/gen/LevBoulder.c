/* com/titch/LevelUp/hazards/LevBoulder.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevBoulder_gvt = {
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_update = (void *)FlxSprite_update,
	.FlxCore_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxCore_hitFloor = (void *)LevBoulder_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxSprite_hitCeiling,
	.FlxCore_hitWall = (void *)FlxSprite_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
	.FlxSprite_hurt = (void *)FlxSprite_hurt,
	.LevEnemy_hit = (void *)LevEnemy_hit,
};
static const As3GcRef LevBoulder_gcRefs[] = {
	{(uint16_t)offsetof(LevBoulder, scrollFactor), 0},
	{(uint16_t)offsetof(LevBoulder, acceleration), 0},
	{(uint16_t)offsetof(LevBoulder, _animations), 0},
	{(uint16_t)offsetof(LevBoulder, offset), 0},
	{(uint16_t)offsetof(LevBoulder, _callback), 1},
	{(uint16_t)offsetof(LevBoulder, _curAnim), 0},
	{(uint16_t)offsetof(LevBoulder, drag), 0},
	{(uint16_t)offsetof(LevBoulder, _pZero), 0},
	{(uint16_t)offsetof(LevBoulder, pixels), 0},
	{(uint16_t)offsetof(LevBoulder, scale), 0},
	{(uint16_t)offsetof(LevBoulder, _pixels), 0},
	{(uint16_t)offsetof(LevBoulder, velocity), 0},
	{(uint16_t)offsetof(LevBoulder, maxVelocity), 0},
	{(uint16_t)offsetof(LevBoulder, _p), 0},
	{(uint16_t)offsetof(LevBoulder, _r), 0},
	{(uint16_t)offsetof(LevBoulder, m_shadow), 0},
	{(uint16_t)offsetof(LevBoulder, m_shrapnel), 0},
};
const As3Class LevBoulder_class = {
	"LevBoulder", &LevEnemy_class, NULL,
	.gvt = &LevBoulder_gvt,
	.gcRefs = LevBoulder_gcRefs,
	.gcRefCount = 17,
};

LevBoulder *LevBoulder_new(int32_t param1, int32_t param2)
{
	LevBoulder *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevBoulder_class;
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
	LevBoulder_ctor(self, param1, param2);
	return self;
}

void LevBoulder_ctor(LevBoulder *self, int32_t param1, int32_t param2)
{
	LevBoulder *_t1;
	LevBoulder *_t2;
	SUPER(LevEnemy_ctor((LevEnemy *)self, (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_boulder_)), AS3_INT(((Number)param1 * 16)), (-60), false, false, 0, 0, 0));
	self->m_power = 14;
	_t1 = self, AS3_STORE_FIELD(FlxEmitter *, AS3_NN(LevBoulder *, _t1), AS3_NN(LevBoulder *, _t1)->m_shrapnel, AS3_AS((void *)FlxState_add((FlxState *)FlxG_state, (FlxCore *)FlxEmitter_new((-20), (-20), 20, 20, NULL, (-20), (-50), 50, (-150), (-80), 0, 0, 300, 0, (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_boulder_bits_)), 20, true, NULL)), FlxEmitter));
	_t2 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(LevBoulder *, _t2), AS3_NN(LevBoulder *, _t2)->m_shadow, FlxSprite_new((*((Library_inited ? (void)0 : Library_static_init()), &Library_img_boulder_shadow_)), AS3_INT(((Number)param1 * 16)), 464, true, false, 48, 4, 0));
	FlxSprite_addAnimation((FlxSprite *)self->m_shadow, "idle", LIST(any_num(0), any_num(0), any_num(1), any_num(1), any_num(2), any_num(2), any_num(3), any_num(4), any_num(5), any_num(6)), 8, false);
	FlxSprite_play((FlxSprite *)self->m_shadow, "idle", false);
	FlxSprite_addAnimationCallback((FlxSprite *)self->m_shadow, any_fn(self, (void *)LevBoulder_shadowDone));
	FlxLayer_add((FlxLayer *)(AS3_NN(LevGameState *, ((LevGameState *)as3_cast((void *)FlxG_state, &LevGameState_class)))->m_layer_game), (FlxCore *)self->m_shadow);
}

void LevBoulder_shadowDone(LevBoulder *self, As3List *rest)
{
	AS3_SELF(self);
	if (AS3_NN(FlxSprite *, self->m_shadow)->finished) {
		self->velocity->y = 500;
		self->maxVelocity->y = 500;
	}
}

bool LevBoulder_hitFloor(LevBoulder *self)
{
	AS3_SELF(self);
	FlxG_play((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_boulder_hit_)), 1);
	V_FlxCore_kill(self->m_shadow);
	V_FlxCore_kill(self);
	FlxEmitter_reset((FlxEmitter *)self->m_shrapnel);
	AS3_NN(FlxEmitter *, self->m_shrapnel)->x = (self->x + (self->width * 0.5));
	AS3_NN(FlxEmitter *, self->m_shrapnel)->y = (self->y + (self->height * 0.5));
	return SUPER(FlxSprite_hitFloor((FlxSprite *)self));
	return false;
}

void LevBoulder_static_init(void)
{
}
