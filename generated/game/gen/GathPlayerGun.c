/* com/titch/GatherUpDemo/GathPlayerGun.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t GathPlayerGun_ST_IDLE = 0;
int32_t GathPlayerGun_ST_RUN = 1;

static const GameVT GathPlayerGun_gvt = {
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
};
static const As3GcRef GathPlayerGun_gcRefs[] = {
	{(uint16_t)offsetof(GathPlayerGun, scrollFactor), 0},
	{(uint16_t)offsetof(GathPlayerGun, acceleration), 0},
	{(uint16_t)offsetof(GathPlayerGun, _animations), 0},
	{(uint16_t)offsetof(GathPlayerGun, offset), 0},
	{(uint16_t)offsetof(GathPlayerGun, _callback), 1},
	{(uint16_t)offsetof(GathPlayerGun, _curAnim), 0},
	{(uint16_t)offsetof(GathPlayerGun, drag), 0},
	{(uint16_t)offsetof(GathPlayerGun, _pZero), 0},
	{(uint16_t)offsetof(GathPlayerGun, pixels), 0},
	{(uint16_t)offsetof(GathPlayerGun, scale), 0},
	{(uint16_t)offsetof(GathPlayerGun, _pixels), 0},
	{(uint16_t)offsetof(GathPlayerGun, velocity), 0},
	{(uint16_t)offsetof(GathPlayerGun, maxVelocity), 0},
	{(uint16_t)offsetof(GathPlayerGun, _p), 0},
	{(uint16_t)offsetof(GathPlayerGun, _r), 0},
	{(uint16_t)offsetof(GathPlayerGun, SF_DAMAGE), 0},
	{(uint16_t)offsetof(GathPlayerGun, SF_DISTANCE), 0},
};
const As3Class GathPlayerGun_class = {
	"GathPlayerGun", &FlxSprite_class, (void *(*)(void))GathPlayerGun_new,
	.gvt = &GathPlayerGun_gvt,
	.gcRefs = GathPlayerGun_gcRefs,
	.gcRefCount = 17,
};

GathPlayerGun *GathPlayerGun_new(void)
{
	GathPlayerGun *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GathPlayerGun_class;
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
	self->RECOIL = 0.7;
	self->MAX_DISTANCE = 25000;
	self->SF_RECOVER = 1.9;
	self->RELOAD = 0.8;
	self->CLIP_SIZE = 15;
	self->LOAD = 1.1;
	self->AIM_TIME = 1;
	self->OFF_X = 3;
	self->OFF_Y = 6;
	self->AIM_SF = 20;
	self->EQUIP = 0.7;
	GathPlayerGun_ctor(self);
	return self;
}

void GathPlayerGun_ctor(GathPlayerGun *self)
{
	AS3_STORE_FIELD(As3List *, self, self->SF_DAMAGE, LIST(any_num(11), any_num(10), any_num(8), any_num(4), any_num(1)));
	AS3_STORE_FIELD(As3List *, self, self->SF_DISTANCE, LIST(any_num(1.1), any_num(1.5), any_num(1.2), any_num(0.9), any_num(0.4)));
	SUPER(FlxSprite_ctor((FlxSprite *)self, (*((data_Library_inited ? (void)0 : data_Library_static_init()), &data_Library_char_main_gun)), 0, 0, true, true, 32, 32, 0));
	FlxSprite_addAnimation((FlxSprite *)self, "Handgun_idle", LIST(any_num(0)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "Handgun_shoot", LIST(any_num(1), any_num(2), any_num(3), any_num(4), any_num(0)), 12, false);
	FlxSprite_addAnimation((FlxSprite *)self, "Scattergun", LIST(any_num(5)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "Rifle", LIST(any_num(6)), 0, true);
	self->offset->x = self->OFF_X;
	self->offset->y = self->OFF_Y;
	FlxSprite_play((FlxSprite *)self, "Handgun_idle", false);
}

Number GathPlayerGun_get_STAT_DISTANCE(GathPlayerGun *self)
{
	AS3_SELF(self);
	return self->MAX_DISTANCE;
	return NAN;
}

int32_t GathPlayerGun_get_STAT_AIM_SF(GathPlayerGun *self)
{
	AS3_SELF(self);
	return AS3_INT(self->AIM_SF);
	return 0;
}

Number GathPlayerGun_get_STAT_RECOIL(GathPlayerGun *self)
{
	AS3_SELF(self);
	return self->RECOIL;
	return NAN;
}

Number GathPlayerGun_get_STAT_LOAD(GathPlayerGun *self)
{
	AS3_SELF(self);
	return self->LOAD;
	return NAN;
}

void GathPlayerGun_switchState(GathPlayerGun *self, int32_t param1)
{
	AS3_SELF(self);
	self->m_state = param1;
}

Number GathPlayerGun_BASE_DAMAGE(GathPlayerGun *self, Number param1)
{
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	Number _loc5_ = NAN;
	int32_t _loc6_ = 0;
	int32_t _loc7_ = 0;
	AS3_SELF(self);
	_loc2_ = NAN;
	_loc3_ = NAN;
	_loc4_ = NAN;
	_loc5_ = NAN;
	_loc6_ = 0;
	_loc7_ = 0;
	_loc2_ = (((Number)100 / self->MAX_DISTANCE) * param1);
	if (_loc2_ == 100) {
		return any_to_num(List_get(self->SF_DAMAGE, 0));
	}
	if (_loc2_ == 0) {
		return any_to_num(List_get(self->SF_DAMAGE, 5));
	}
	_loc7_ = AS3_INT(((Number)(AS3_INT(_loc2_)) / 25));
	_loc3_ = any_to_num(List_get(self->SF_DAMAGE, _loc7_));
	_loc5_ = (_loc3_ - any_to_num(List_get(self->SF_DAMAGE, (int32_t)(uint32_t)(((int64_t)_loc7_ + 1)))));
	_loc5_ = (_loc5_ * 0.04);
	_loc5_ = (_loc5_ * (as3_mod(_loc2_, 25)));
	_loc3_ -= _loc5_;
	return Math_round(_loc3_);
	return NAN;
}

Number GathPlayerGun_BASE_CHANCE(GathPlayerGun *self, Number param1)
{
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	Number _loc5_ = NAN;
	int32_t _loc6_ = 0;
	int32_t _loc7_ = 0;
	AS3_SELF(self);
	_loc2_ = NAN;
	_loc3_ = NAN;
	_loc4_ = NAN;
	_loc5_ = NAN;
	_loc6_ = 0;
	_loc7_ = 0;
	_loc2_ = (((Number)100 / self->MAX_DISTANCE) * param1);
	if (_loc2_ == 100) {
		return (((100 - _loc2_)) * any_to_num(List_get(self->SF_DISTANCE, 0)));
	}
	if (_loc2_ == 0) {
		return (((100 - _loc2_)) * any_to_num(List_get(self->SF_DISTANCE, 5)));
	}
	_loc7_ = AS3_INT(((Number)(AS3_INT(_loc2_)) / 25));
	_loc3_ = any_to_num(List_get(self->SF_DISTANCE, _loc7_));
	_loc5_ = (_loc3_ - any_to_num(List_get(self->SF_DISTANCE, (int32_t)(uint32_t)(((int64_t)_loc7_ + 1)))));
	_loc5_ = (_loc5_ * 0.04);
	_loc5_ = (_loc5_ * (as3_mod(_loc2_, 25)));
	_loc3_ -= _loc5_;
	return (((100 - _loc2_)) * _loc3_);
	return NAN;
}

Number GathPlayerGun_get_STAT_EQUIP(GathPlayerGun *self)
{
	AS3_SELF(self);
	return self->EQUIP;
	return NAN;
}

int32_t GathPlayerGun_get_STAT_CLIP(GathPlayerGun *self)
{
	AS3_SELF(self);
	return self->CLIP_SIZE;
	return 0;
}

Number GathPlayerGun_get_STAT_RECOVER(GathPlayerGun *self)
{
	AS3_SELF(self);
	return self->SF_RECOVER;
	return NAN;
}

int32_t GathPlayerGun_get_STAT_AIM_TIME(GathPlayerGun *self)
{
	AS3_SELF(self);
	return AS3_INT(self->AIM_TIME);
	return 0;
}

void GathPlayerGun_correctPosition(GathPlayerGun *self, int32_t param1, bool param2, bool param3)
{
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	int32_t _t1;
	int32_t _t2;
	Number _t3;
	int32_t _t4;
	int32_t _t5;
	AS3_SELF(self);
	_loc4_ = 0;
	_loc5_ = 0;
	FlxSprite_set_facing((FlxSprite *)self, param3);
	if (self->m_state == GathPlayerGun_ST_RUN) {
		switch (param1) {
		case 0:
			_loc4_ = 0;
			_loc5_ = 0;
			break;
		case 1:
			_loc4_ = 1;
			_loc5_ = 0;
			break;
		case 2:
			_loc4_ = 1;
			_loc5_ = (-1);
			break;
		case 3:
			_loc4_ = 1;
			_loc5_ = (-1);
			break;
		case 4:
			_loc4_ = 0;
			_loc5_ = (-1);
			break;
		case 5:
			_loc4_ = 0;
			_loc5_ = (-1);
			break;
		case 6:
			_loc4_ = 0;
			_loc5_ = (-1);
			break;
		case 7:
			_loc4_ = 0;
			_loc5_ = 0;
			break;
		case 8:
			_loc4_ = 0;
			_loc5_ = 0;
			;
		}
		_loc4_ -= 6;
	} else {
		switch (param1) {
		case 0:
			_loc4_ = (-4);
			_loc5_ = (-2);
			break;
		case 1:
			_loc4_ = (-4);
			_loc5_ = (-2);
			break;
		case 2:
			_loc4_ = (-4);
			_loc5_ = (-3);
			break;
		case 3:
			_loc4_ = (-4);
			_loc5_ = (-3);
			break;
		case 4:
			_loc4_ = (-5);
			_loc5_ = (-3);
			break;
		case 5:
			_loc4_ = (-5);
			_loc5_ = (-2);
			break;
		case 6:
			_loc4_ = (-4);
			_loc5_ = (-2);
			break;
		case 7:
			_loc4_ = (-4);
			_loc5_ = (-2);
			;
		}
	}
	_t3 = (_t2 = _loc4_, (_t2 * (_t1 = (-1), (_t1 + ((Number)(int32_t)(param3) * 2))))), _loc4_ = AS3_INT(_t3), _t3;
	_loc4_ = AS3_INT((_t4 = _loc4_, (_t4 + ((Number)(int32_t)(!param3) * 12))));
	_loc4_ = AS3_INT((_t5 = _loc4_, (_t5 - ((Number)(int32_t)(param2) * 4))));
	self->offset->x = (Number)(((int64_t)self->OFF_X + _loc4_));
	self->offset->y = (Number)(((int64_t)self->OFF_Y + _loc5_));
}

void GathPlayerGun_static_init(void)
{
}
