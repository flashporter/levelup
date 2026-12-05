/* com/titch/LevelUp/entities/LevCam.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

FlxCore *LevCam_m_old_track;

static const GameVT LevCam_gvt = {
	.FlxCore_render = (void *)FlxCore_render,
	.FlxCore_update = (void *)LevCam_update,
	.FlxCore_overlapsPoint = (void *)FlxCore_overlapsPoint,
	.FlxCore_kill = (void *)LevCam_kill,
	.FlxCore_getScreenXY = (void *)FlxCore_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxCore_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxCore_hitCeiling,
	.FlxCore_hitWall = (void *)FlxCore_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
};
const As3Class LevCam_class = {
	"LevCam", &FlxCore_class, (void *(*)(void))LevCam_new,
	.gvt = &LevCam_gvt,
};

LevCam *LevCam_new(void)
{
	LevCam *self = as3_alloc_obj(sizeof *self);
	self->klass = &LevCam_class;
	self->_flickerTimer = NAN;
	self->x = NAN;
	self->y = NAN;
	self->m_y_targ = NAN;
	self->m_lerp_x = NAN;
	self->m_lerp_y = NAN;
	self->m_wait = NAN;
	self->m_x_targ = NAN;
	self->m_old_lerp = NAN;
	self->m_speed = NAN;
	LevCam_ctor(self);
	return self;
}

void LevCam_ctor(LevCam *self)
{
	SUPER(FlxCore_ctor((FlxCore *)self));
	AS3_STORE_WB(As3List *, self->m_nodes, List_new());
	LevCam_m_old_track = FlxG_followTarget;
}

void LevCam_addNode(LevCam *self, LevCamNode *param1)
{
	AS3_SELF(self);
	List_push(AS3_NN(As3List *, self->m_nodes), any_obj(param1));
}

void LevCam_nextNode(LevCam *self)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
	static As3DynSite _ds4;
	static As3DynSite _ds5;
	static As3DynSite _ds6;
	static As3DynSite _ds7;
	static As3DynSite _ds8;
	static As3DynSite _ds9;
	static As3DynSite _ds10;
	AS3_SELF(self);
	if ((int64_t)(AS3_NN(As3List *, self->m_nodes)->length) >= (int64_t)2) {
		self->m_speed = any_to_num(dyn_get_site(&_ds1, &LevCam_class, List_get(self->m_nodes, 0), "speed"));
		if (self->m_speed >= 100) {
			self->x = any_to_num(dyn_get_site(&_ds2, &LevCam_class, List_get(self->m_nodes, 1), "x"));
			self->y = any_to_num(dyn_get_site(&_ds3, &LevCam_class, List_get(self->m_nodes, 1), "y"));
			FlxG_follow((FlxCore *)self, 1);
		}
		self->m_wait = any_to_num(dyn_get_site(&_ds4, &LevCam_class, List_get(self->m_nodes, 0), "wait"));
		self->m_lerp_x = (((any_to_num(dyn_get_site(&_ds5, &LevCam_class, List_get(self->m_nodes, 0), "x")) - any_to_num(dyn_get_site(&_ds6, &LevCam_class, List_get(self->m_nodes, 1), "x")))) * ((self->m_speed * 0.01)));
		self->m_lerp_y = (((any_to_num(dyn_get_site(&_ds7, &LevCam_class, List_get(self->m_nodes, 0), "y")) - any_to_num(dyn_get_site(&_ds8, &LevCam_class, List_get(self->m_nodes, 1), "y")))) * ((self->m_speed * 0.01)));
		self->m_x_targ = any_to_num(dyn_get_site(&_ds9, &LevCam_class, List_get(self->m_nodes, 1), "x"));
		self->m_y_targ = any_to_num(dyn_get_site(&_ds10, &LevCam_class, List_get(self->m_nodes, 1), "y"));
		List_shift(AS3_NN(As3List *, self->m_nodes));
		if ((int64_t)(AS3_NN(As3List *, self->m_nodes)->length) == (int64_t)1) {
			List_shift(AS3_NN(As3List *, self->m_nodes));
		}
		return;
	}
	V_FlxCore_kill(self);
}

void LevCam_update(LevCam *self)
{
	int32_t _loc1_ = 0;
	AS3_SELF(self);
	_loc1_ = 4;
	if (self->m_speed == 0.5) {
		_loc1_ = 2;
	}
	if (self->x < (self->m_x_targ - _loc1_)) {
		self->x += _loc1_;
	} else if (self->x > (self->m_x_targ + _loc1_)) {
		self->x -= _loc1_;
	}
	if (self->y < (self->m_y_targ - _loc1_)) {
		self->y += _loc1_;
	} else if (self->y > (self->m_y_targ + _loc1_)) {
		self->y -= _loc1_;
	}
	if ((((self->y > (self->m_y_targ - 8)) && (self->y < (self->m_y_targ + 8))) && (self->x > (self->m_x_targ - 8))) && (self->x < (self->m_x_targ + 8))) {
		self->x = self->m_x_targ;
		self->y = self->m_y_targ;
		self->m_stopped = true;
	}
	if (self->m_stopped) {
		if (self->m_wait > 0) {
			self->m_wait -= FlxG_elapsed;
		} else {
			self->m_stopped = false;
			LevCam_nextNode((LevCam *)self);
		}
	}
	SUPER(FlxCore_update((FlxCore *)self));
}

void LevCam_kill(LevCam *self)
{
	AS3_SELF(self);
	if (!self->dead) {
		AS3_STORE_WB(As3List *, self->m_nodes, List_new());
		FlxG_follow(LevCam_m_old_track, 1);
	}
	SUPER(FlxCore_kill((FlxCore *)self));
}

void LevCam_start(LevCam *self)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	AS3_SELF(self);
	self->exists = true;
	self->dead = false;
	if ((int64_t)(AS3_NN(As3List *, self->m_nodes)->length) <= (int64_t)1) {
		return;
	}
	self->x = any_to_num(dyn_get_site(&_ds1, &LevCam_class, List_get(self->m_nodes, 0), "x"));
	self->y = any_to_num(dyn_get_site(&_ds2, &LevCam_class, List_get(self->m_nodes, 0), "y"));
	FlxG_follow((FlxCore *)self, 1);
	FlxG_followAdjust(1, 1);
	LevPlayer_disableControl((LevPlayer *)(LevGameState_get_player(((LevGameState *)as3_cast((void *)FlxG_state, &LevGameState_class)))));
	LevCam_nextNode((LevCam *)self);
}

void LevCam_static_init(void)
{
}
