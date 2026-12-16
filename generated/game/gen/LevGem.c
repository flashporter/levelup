/* com/titch/LevelUp/LevGem.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

FlxArray *LevGem_gibs_array;
int32_t LevGem_cur_gib = 1;

static const GameVT LevGem_gvt = {
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_update = (void *)LevGem_update,
	.FlxCore_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxCore_kill = (void *)LevGem_kill,
	.FlxCore_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxSprite_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxSprite_hitCeiling,
	.FlxCore_hitWall = (void *)FlxSprite_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
	.FlxSprite_hurt = (void *)FlxSprite_hurt,
	.LevSprite_trigger = (void *)LevSprite_trigger,
	.LevGem_load = (void *)LevGem_load,
	.LevGem_respawn = (void *)LevGem_respawn,
	.LevGem_get_isDragged = (void *)LevGem_get_isDragged,
};
static const As3GcRef LevGem_gcRefs[] = {
	{(uint16_t)offsetof(LevGem, scrollFactor), 0},
	{(uint16_t)offsetof(LevGem, acceleration), 0},
	{(uint16_t)offsetof(LevGem, _animations), 0},
	{(uint16_t)offsetof(LevGem, offset), 0},
	{(uint16_t)offsetof(LevGem, _callback), 1},
	{(uint16_t)offsetof(LevGem, _curAnim), 0},
	{(uint16_t)offsetof(LevGem, drag), 0},
	{(uint16_t)offsetof(LevGem, _pZero), 0},
	{(uint16_t)offsetof(LevGem, pixels), 0},
	{(uint16_t)offsetof(LevGem, scale), 0},
	{(uint16_t)offsetof(LevGem, _pixels), 0},
	{(uint16_t)offsetof(LevGem, velocity), 0},
	{(uint16_t)offsetof(LevGem, maxVelocity), 0},
	{(uint16_t)offsetof(LevGem, _p), 0},
	{(uint16_t)offsetof(LevGem, _r), 0},
	{(uint16_t)offsetof(LevGem, m_name), 0},
	{(uint16_t)offsetof(LevGem, drag_targ), 0},
	{(uint16_t)offsetof(LevGem, _gibs), 0},
};
const As3Class LevGem_class = {
	"LevGem", &LevSprite_class, NULL,
	.gvt = &LevGem_gvt,
	.gcRefs = LevGem_gcRefs,
	.gcRefCount = 18,
};

LevGem *LevGem_new(const void *param1, int32_t param2, int32_t param3)
{
	LevGem *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevGem_class;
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
	AS3_STORE_FIELD(LevPlayer *, self, self->drag_targ, NULL);
	self->m_value = 1;
	LevGem_ctor(self, param1, param2, param3);
	return self;
}

void LevGem_ctor(LevGem *self, const void *param1, int32_t param2, int32_t param3)
{
	Point *_t1;
	SUPER(LevSprite_ctor((LevSprite *)self, param1, AS3_INT(((Number)param2 * 16)), AS3_INT(((Number)param3 * 16)), true, false, 0, 0, 0));
	_t1 = self->maxVelocity, _t1->x = (self->maxVelocity->y = 250);
	self->width = 12;
	self->height = 12;
	self->health = 10;
	self->m_start_x = AS3_INT(self->x);
	self->m_start_y = AS3_INT(self->y);
	FlxSprite_addAnimation((FlxSprite *)self, "idle", LIST(any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(1), any_num(2), any_num(3), any_num(4)), 12, true);
	FlxSprite_play((FlxSprite *)self, "idle", false);
	LevGem_gibs_array = NULL;
}

void LevGem_stop(LevGem *self)
{
	AS3_SELF(self);
	self->acceleration->x = 0;
	self->acceleration->y = 0;
	self->velocity->x = 0;
	self->velocity->y = 0;
}

void LevGem_kill(LevGem *self)
{
	FlxEmitter *_loc1_ = NULL;
	int32_t _loc2_ = 0;
	LevGem *_t1;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = 0;
	SUPER(FlxCore_kill((FlxCore *)self));
	if (LevGem_gibs_array == NULL) {
		LevGem_gibs_array = FlxArray_new();
		_loc2_ = 0;
		while (_loc2_ <= 20) {
			_loc1_ = FlxEmitter_new(0, 0, 0, 0, NULL, (-0.7), (-100), 100, (-100), 100, 0, 0, 200, 100, (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_spark_)), 30, true, NULL);
			List_push(AS3_NN(As3List *, ((As3List *)LevGem_gibs_array)), any_obj(_loc1_));
			FlxLayer_add((FlxLayer *)(AS3_NN(LevGameState *, ((LevGameState *)as3_cast((void *)FlxG_state, &LevGameState_class)))->m_layer_effects), (FlxCore *)_loc1_);
			_loc2_++;
		}
	}
	FlxG_play((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_pickup_)), 1);
	_t1 = self, AS3_STORE_FIELD(FlxEmitter *, AS3_NN(LevGem *, _t1), AS3_NN(LevGem *, _t1)->_gibs, ((FlxEmitter *)any_cast(List_get(((As3List *)LevGem_gibs_array), LevGem_cur_gib), &FlxEmitter_class)));
	AS3_NN(FlxEmitter *, self->_gibs)->x = (self->x + ((Number)self->width / 2));
	AS3_NN(FlxEmitter *, self->_gibs)->y = (self->y + ((Number)self->height / 2));
	FlxEmitter_reset((FlxEmitter *)self->_gibs);
	++LevGem_cur_gib;
	if (LevGem_cur_gib > 19) {
		LevGem_cur_gib = 0;
	}
	self->collected = true;
}

void LevGem_load(LevGem *self)
{
	Point *_t1;
	Point *_t2;
	AS3_SELF(self);
	_t1 = self->velocity, _t1->x = (self->velocity->y = 0);
	_t2 = self->acceleration, _t2->x = (self->acceleration->y = 0);
	self->x = self->m_start_x;
	self->y = self->m_start_y;
	AS3_STORE_FIELD(LevPlayer *, self, self->drag_targ, NULL);
	self->exists = true;
	self->visible = true;
	if (self->collected && !self->dead) {
		FlxSprite_set_alpha((FlxSprite *)self, 0.5);
	}
	if (self->dead) {
		self->exists = false;
	}
}

void LevGem_moveToward(LevGem *self, int32_t param1, int32_t param2, int32_t param3)
{
	AS3_SELF(self);
	if (LevSprite_get_x_center((LevSprite *)self) < param1) {
		self->velocity->x += ((Number)param3 * 2);
	}
	if (LevSprite_get_x_center((LevSprite *)self) > param1) {
		self->velocity->x -= ((Number)param3 * 2);
	}
	if (LevSprite_get_y_center((LevSprite *)self) < param2) {
		self->velocity->y += ((Number)param3 * 2);
	}
	if (LevSprite_get_y_center((LevSprite *)self) > param2) {
		self->velocity->y -= ((Number)param3 * 2);
	}
}

void LevGem_respawn(LevGem *self)
{
	Point *_t1;
	Point *_t2;
	AS3_SELF(self);
	if (self->dead) {
		FlxSprite_set_alpha((FlxSprite *)self, 0.5);
	}
	_t1 = self->velocity, _t1->x = (self->velocity->y = 0);
	_t2 = self->acceleration, _t2->x = (self->acceleration->y = 0);
	self->x = self->m_start_x;
	self->y = self->m_start_y;
	AS3_STORE_FIELD(LevPlayer *, self, self->drag_targ, NULL);
	self->exists = true;
	self->dead = false;
	self->visible = true;
}

int32_t LevGem_get_value(LevGem *self)
{
	AS3_SELF(self);
	return self->m_value;
	return 0;
}

bool LevGem_get_isDragged(LevGem *self)
{
	AS3_SELF(self);
	if (self->drag_targ != NULL) {
		return true;
	}
	return false;
	return false;
}

void LevGem_update(LevGem *self)
{
	AS3_SELF(self);
	if (!(FlxCore_onScreen((FlxCore *)self)) && !(V_LevGem_get_isDragged(self))) {
		return;
	}
	if (self->drag_targ != NULL) {
		LevGem_moveToward((LevGem *)self, LevSprite_get_x_center((LevSprite *)self->drag_targ), LevSprite_get_y_center((LevSprite *)self->drag_targ), AS3_INT(((Number)(LevPlayer_get_drag_dist(self->drag_targ)) / 400)));
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
}

void LevGem_static_init(void)
{
}
