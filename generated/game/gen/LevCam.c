/* com/titch/LevelUp/entities/LevCam.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */
static As3DynSite _dx9; /* a dynamic access's site */
static As3DynSite _dx10; /* a dynamic access's site */
static As3DynSite _dx11; /* a dynamic access's site */
static As3DynSite _dx12; /* a dynamic access's site */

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
static const As3GcRef LevCam_gcRefs[] = {
	{(uint16_t)offsetof(LevCam, scrollFactor), 0},
	{(uint16_t)offsetof(LevCam, m_old_lead), 0},
	{(uint16_t)offsetof(LevCam, m_nodes), 0},
	{(uint16_t)offsetof(LevCam, m_old_min), 0},
	{(uint16_t)offsetof(LevCam, m_old_max), 0},
};
const As3Class LevCam_class = {
	"LevCam", &FlxCore_class, (void *(*)(void))LevCam_new,
	.gvt = &LevCam_gvt,
	.gcRefs = LevCam_gcRefs,
	.gcRefCount = 5,
	.qualified = "com.titch.LevelUp.entities::LevCam",
};

LevCam *LevCam_new(void)
{
	LevCam *self = as3_alloc_class_obj(sizeof *self);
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
	LevCam *_t1;
	SUPER(FlxCore_ctor((FlxCore *)self));
	_t1 = self, AS3_STORE_FIELD(As3List *, AS3_NN(LevCam *, _t1), AS3_NN(LevCam *, _t1)->m_nodes, List_new());
	LevCam_m_old_track = FlxG_followTarget;
}

void LevCam_addNode(LevCam *self, LevCamNode *param1)
{
	AS3_SELF(self);
	List_push(AS3_NN(As3List *, self->m_nodes), any_obj(param1));
}

void LevCam_nextNode(LevCam *self)
{
	AS3_SELF(self);
	if ((int64_t)(List_length(AS3_NN(As3List *, self->m_nodes))) >= (int64_t)2) {
		self->m_speed = any_to_num(dyn_get_site(&_dx1, &LevCam_class, List_get(self->m_nodes, 0), "speed"));
		if (self->m_speed >= 100) {
			self->x = any_to_num(dyn_get_site(&_dx2, &LevCam_class, List_get(self->m_nodes, 1), "x"));
			self->y = any_to_num(dyn_get_site(&_dx3, &LevCam_class, List_get(self->m_nodes, 1), "y"));
			FlxG_follow((FlxCore *)self, 1);
		}
		self->m_wait = any_to_num(dyn_get_site(&_dx4, &LevCam_class, List_get(self->m_nodes, 0), "wait"));
		self->m_lerp_x = (((any_to_num(dyn_get_site(&_dx5, &LevCam_class, List_get(self->m_nodes, 0), "x")) - any_to_num(dyn_get_site(&_dx6, &LevCam_class, List_get(self->m_nodes, 1), "x")))) * ((self->m_speed * 0.01)));
		self->m_lerp_y = (((any_to_num(dyn_get_site(&_dx7, &LevCam_class, List_get(self->m_nodes, 0), "y")) - any_to_num(dyn_get_site(&_dx8, &LevCam_class, List_get(self->m_nodes, 1), "y")))) * ((self->m_speed * 0.01)));
		self->m_x_targ = any_to_num(dyn_get_site(&_dx9, &LevCam_class, List_get(self->m_nodes, 1), "x"));
		self->m_y_targ = any_to_num(dyn_get_site(&_dx10, &LevCam_class, List_get(self->m_nodes, 1), "y"));
		List_shift(AS3_NN(As3List *, self->m_nodes));
		if ((int64_t)(List_length(AS3_NN(As3List *, self->m_nodes))) == (int64_t)1) {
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
	LevCam *_t1;
	AS3_SELF(self);
	if (!self->dead) {
		_t1 = self, AS3_STORE_FIELD(As3List *, AS3_NN(LevCam *, _t1), AS3_NN(LevCam *, _t1)->m_nodes, List_new());
		FlxG_follow(LevCam_m_old_track, 1);
	}
	SUPER(FlxCore_kill((FlxCore *)self));
}

void LevCam_start(LevCam *self)
{
	AS3_SELF(self);
	self->exists = true;
	self->dead = false;
	if ((int64_t)(List_length(AS3_NN(As3List *, self->m_nodes))) <= (int64_t)1) {
		return;
	}
	self->x = any_to_num(dyn_get_site(&_dx11, &LevCam_class, List_get(self->m_nodes, 0), "x"));
	self->y = any_to_num(dyn_get_site(&_dx12, &LevCam_class, List_get(self->m_nodes, 0), "y"));
	FlxG_follow((FlxCore *)self, 1);
	FlxG_followAdjust(1, 1);
	LevPlayer_disableControl((LevPlayer *)(LevGameState_get_player(((LevGameState *)as3_cast((void *)FlxG_state, &LevGameState_class)))));
	LevCam_nextNode((LevCam *)self);
}

void LevCam_static_init(void)
{
}
