/* com/titch/LevelUp/LevRadar.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevRadar_gvt = {
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_update = (void *)LevRadar_update,
	.FlxCore_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxSprite_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxSprite_hitCeiling,
	.FlxCore_hitWall = (void *)FlxSprite_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
	.FlxSprite_hurt = (void *)FlxSprite_hurt,
	.LevSprite_trigger = (void *)LevSprite_trigger,
};
static const As3GcRef LevRadar_gcRefs[] = {
	{(uint16_t)offsetof(LevRadar, scrollFactor), 0},
	{(uint16_t)offsetof(LevRadar, acceleration), 0},
	{(uint16_t)offsetof(LevRadar, _animations), 0},
	{(uint16_t)offsetof(LevRadar, offset), 0},
	{(uint16_t)offsetof(LevRadar, _callback), 1},
	{(uint16_t)offsetof(LevRadar, _curAnim), 0},
	{(uint16_t)offsetof(LevRadar, drag), 0},
	{(uint16_t)offsetof(LevRadar, _pZero), 0},
	{(uint16_t)offsetof(LevRadar, pixels), 0},
	{(uint16_t)offsetof(LevRadar, scale), 0},
	{(uint16_t)offsetof(LevRadar, _pixels), 0},
	{(uint16_t)offsetof(LevRadar, velocity), 0},
	{(uint16_t)offsetof(LevRadar, maxVelocity), 0},
	{(uint16_t)offsetof(LevRadar, _p), 0},
	{(uint16_t)offsetof(LevRadar, _r), 0},
	{(uint16_t)offsetof(LevRadar, m_name), 0},
	{(uint16_t)offsetof(LevRadar, m_cur_target), 0},
	{(uint16_t)offsetof(LevRadar, m_target), 0},
	{(uint16_t)offsetof(LevRadar, m_start_object), 0},
	{(uint16_t)offsetof(LevRadar, m_target_object), 0},
};
const As3Class LevRadar_class = {
	"LevRadar", &LevSprite_class, NULL,
	.gvt = &LevRadar_gvt,
	.gcRefs = LevRadar_gcRefs,
	.gcRefCount = 20,
};

LevRadar *LevRadar_new(LevSprite *param1)
{
	LevRadar *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevRadar_class;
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
	self->spawn_timer = 0;
	self->RANGE = 8;
	LevRadar_ctor(self, param1);
	return self;
}

void LevRadar_ctor(LevRadar *self, LevSprite *param1)
{
	Point *_t1;
	Point *_t2;
	SUPER(LevSprite_ctor((LevSprite *)self, (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_radar_sprite_)), AS3_INT(AS3_NN(LevSprite *, param1)->x), AS3_INT(AS3_NN(LevSprite *, param1)->y), true, true, 0, 0, 0));
	FlxSprite_set_alpha((FlxSprite *)self, 0.7);
	_t1 = self->drag, _t1->x = (self->drag->y = 50);
	_t2 = self->maxVelocity, _t2->x = (self->maxVelocity->y = 150);
	AS3_STORE_FIELD(LevSprite *, self, self->m_start_object, param1);
	FlxSprite_addAnimation((FlxSprite *)self, "targ", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 12, true);
	FlxSprite_addAnimation((FlxSprite *)self, "idle", LIST(any_num(0), any_num(1), any_num(0), any_num(2)), 12, true);
	FlxLayer_add((FlxLayer *)(AS3_NN(LevGameState *, ((LevGameState *)as3_cast((void *)FlxG_state, &LevGameState_class)))->m_layer_hud), (FlxCore *)self);
	LevRadar_setTarget((LevRadar *)self, param1);
	self->drag->x = 1000;
	self->drag->y = 1000;
	self->maxVelocity->x = 350;
	self->maxVelocity->y = 350;
	self->exists = false;
}

void LevRadar_setTarget(LevRadar *self, LevSprite *param1)
{
	AS3_SELF(self);
	if (self->m_target_object == NULL) {
		self->x = LevSprite_get_x_center(self->m_start_object);
		self->y = LevSprite_get_y_center(self->m_start_object);
	}
	if (param1 != NULL) {
		AS3_STORE_FIELD(LevSprite *, self, self->m_target_object, param1);
		AS3_STORE_FIELD(LevSprite *, self, self->m_cur_target, param1);
	} else {
		AS3_STORE_FIELD(LevSprite *, self, self->m_target_object, self->m_start_object);
		AS3_STORE_FIELD(LevSprite *, self, self->m_cur_target, self->m_start_object);
	}
}

void LevRadar_update(LevRadar *self)
{
	AS3_SELF(self);
	if (self->m_cur_target == NULL) {
		LevGameState_getRadarTarget((LevGameState *)((LevGameState *)as3_cast((void *)FlxG_state, &LevGameState_class)));
	}
	if (LevSprite_get_x_center((LevSprite *)self) < ((int64_t)(LevSprite_get_x_center(self->m_cur_target)) - self->RANGE)) {
		self->acceleration->x = 100;
	} else if (LevSprite_get_x_center((LevSprite *)self) > ((int64_t)(LevSprite_get_x_center(self->m_cur_target)) + self->RANGE)) {
		self->acceleration->x = (-100);
	} else {
		self->velocity->x /= 4;
	}
	if (self->y < ((int64_t)(LevSprite_get_y_center(self->m_cur_target)) - self->RANGE)) {
		self->acceleration->y = 100;
	} else if (self->y > ((int64_t)(LevSprite_get_y_center(self->m_cur_target)) + self->RANGE)) {
		self->acceleration->y = (-100);
	} else {
		self->velocity->y /= 4;
	}
	if ((((LevSprite_get_y_center((LevSprite *)self) > ((int64_t)(LevSprite_get_y_center(self->m_cur_target)) - self->RANGE)) && (LevSprite_get_y_center((LevSprite *)self) < ((int64_t)(LevSprite_get_y_center(self->m_cur_target)) + self->RANGE))) && (LevSprite_get_x_center((LevSprite *)self) > ((int64_t)(LevSprite_get_x_center(self->m_cur_target)) - self->RANGE))) && (LevSprite_get_x_center((LevSprite *)self) < ((int64_t)(LevSprite_get_x_center(self->m_cur_target)) + self->RANGE))) {
		if (self->m_cur_target == self->m_start_object) {
			FlxSprite_play((FlxSprite *)self, "targ", true);
			LevGameState_getRadarTarget((LevGameState *)((LevGameState *)as3_cast((void *)FlxG_state, &LevGameState_class)));
		} else {
			FlxSprite_play((FlxSprite *)self, "idle", true);
			AS3_STORE_FIELD(LevSprite *, self, self->m_cur_target, self->m_start_object);
		}
	}
	if (self->spawn_timer < 0) {
		FlxState_add((FlxState *)FlxG_state, (FlxCore *)LevParGem_new(LevSprite_get_x_center((LevSprite *)self), LevSprite_get_y_center((LevSprite *)self)));
		self->spawn_timer = 0.15;
	}
	self->spawn_timer -= FlxG_elapsed;
	self->m_refresh_timer = AS3_INT((self->m_refresh_timer - FlxG_elapsed));
	SUPER(FlxSprite_update((FlxSprite *)self));
}

void LevRadar_resetPosition(LevRadar *self)
{
	AS3_SELF(self);
	self->x = (LevSprite_get_x_center(self->m_start_object) - 2.5);
	self->y = (LevSprite_get_y_center(self->m_start_object) - 2.5);
	LevGameState_getRadarTarget((LevGameState *)((LevGameState *)as3_cast((void *)FlxG_state, &LevGameState_class)));
}

void LevRadar_static_init(void)
{
}
