/* com/titch/GatherUpDemo/effects/GathPickupMote.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT GathPickupMote_gvt = {
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_update = (void *)GathPickupMote_update,
	.FlxCore_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxSprite_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxSprite_hitCeiling,
	.FlxCore_hitWall = (void *)FlxSprite_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
	.FlxSprite_hurt = (void *)FlxSprite_hurt,
};
static const As3GcRef GathPickupMote_gcRefs[] = {
	{(uint16_t)offsetof(GathPickupMote, scrollFactor), 0},
	{(uint16_t)offsetof(GathPickupMote, acceleration), 0},
	{(uint16_t)offsetof(GathPickupMote, _animations), 0},
	{(uint16_t)offsetof(GathPickupMote, offset), 0},
	{(uint16_t)offsetof(GathPickupMote, _callback), 1},
	{(uint16_t)offsetof(GathPickupMote, _curAnim), 0},
	{(uint16_t)offsetof(GathPickupMote, drag), 0},
	{(uint16_t)offsetof(GathPickupMote, _pZero), 0},
	{(uint16_t)offsetof(GathPickupMote, pixels), 0},
	{(uint16_t)offsetof(GathPickupMote, scale), 0},
	{(uint16_t)offsetof(GathPickupMote, _pixels), 0},
	{(uint16_t)offsetof(GathPickupMote, velocity), 0},
	{(uint16_t)offsetof(GathPickupMote, maxVelocity), 0},
	{(uint16_t)offsetof(GathPickupMote, _p), 0},
	{(uint16_t)offsetof(GathPickupMote, _r), 0},
};
const As3Class GathPickupMote_class = {
	"GathPickupMote", &FlxSprite_class, (void *(*)(void))GathPickupMote_new,
	.gvt = &GathPickupMote_gvt,
	.gcRefs = GathPickupMote_gcRefs,
	.gcRefCount = 15,
};

GathPickupMote *GathPickupMote_new(void)
{
	GathPickupMote *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GathPickupMote_class;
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
	self->m_life = 0;
	GathPickupMote_ctor(self);
	return self;
}

void GathPickupMote_ctor(GathPickupMote *self)
{
	SUPER(FlxSprite_ctor((FlxSprite *)self, (*((data_Library_inited ? (void)0 : data_Library_static_init()), &data_Library_effect_mote_pickup)), 0, 0, true, true, 5, 5, 0));
	FlxSprite_addAnimation((FlxSprite *)self, "idle", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5), any_num(6), any_num(7), any_num(8), any_num(9)), 30, true);
	FlxSprite_play((FlxSprite *)self, "idle", false);
	self->visible = false;
}

void GathPickupMote_update(GathPickupMote *self)
{
	AS3_SELF(self);
	if (self->visible) {
		self->m_life += FlxG_elapsed;
		if (self->m_life > 0.2) {
			FlxSprite_set_alpha((FlxSprite *)self, (FlxSprite_get_alpha((FlxSprite *)self) - 0.03));
		}
		if (FlxSprite_get_alpha((FlxSprite *)self) <= 0) {
			V_FlxCore_kill(self);
		}
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
}

void GathPickupMote_reset(GathPickupMote *self)
{
	Point *_t1;
	int32_t _t2;
	Point *_t3;
	AS3_SELF(self);
	self->visible = true;
	self->drag->x = 50;
	self->drag->y = 25;
	self->acceleration->y = 100;
	_t1 = self->velocity, _t1->y = (_t2 = (-75), (_t2 + (Math_random() * 95)));
	_t3 = self->velocity, _t3->x = (100 - (Math_random() * 200));
}

void GathPickupMote_static_init(void)
{
}
