/* com/titch/LevelUp/LevGemGiant.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevGemGiant_gvt = {
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_update = (void *)LevGem_update,
	.FlxCore_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxCore_kill = (void *)LevGemGiant_kill,
	.FlxCore_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxSprite_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxSprite_hitCeiling,
	.FlxCore_hitWall = (void *)FlxSprite_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
	.FlxSprite_hurt = (void *)FlxSprite_hurt,
	.LevSprite_trigger = (void *)LevSprite_trigger,
	.LevGem_load = (void *)LevGemGiant_load,
	.LevGem_respawn = (void *)LevGemGiant_respawn,
	.LevGem_get_isDragged = (void *)LevGemGiant_get_isDragged,
};
static const As3GcRef LevGemGiant_gcRefs[] = {
	{(uint16_t)offsetof(LevGemGiant, scrollFactor), 0},
	{(uint16_t)offsetof(LevGemGiant, acceleration), 0},
	{(uint16_t)offsetof(LevGemGiant, _animations), 0},
	{(uint16_t)offsetof(LevGemGiant, offset), 0},
	{(uint16_t)offsetof(LevGemGiant, _callback), 1},
	{(uint16_t)offsetof(LevGemGiant, _curAnim), 0},
	{(uint16_t)offsetof(LevGemGiant, drag), 0},
	{(uint16_t)offsetof(LevGemGiant, _pZero), 0},
	{(uint16_t)offsetof(LevGemGiant, pixels), 0},
	{(uint16_t)offsetof(LevGemGiant, scale), 0},
	{(uint16_t)offsetof(LevGemGiant, _pixels), 0},
	{(uint16_t)offsetof(LevGemGiant, velocity), 0},
	{(uint16_t)offsetof(LevGemGiant, maxVelocity), 0},
	{(uint16_t)offsetof(LevGemGiant, _p), 0},
	{(uint16_t)offsetof(LevGemGiant, _r), 0},
	{(uint16_t)offsetof(LevGemGiant, m_name), 0},
	{(uint16_t)offsetof(LevGemGiant, drag_targ), 0},
	{(uint16_t)offsetof(LevGemGiant, _gibs), 0},
};
const As3Class LevGemGiant_class = {
	"LevGemGiant", &LevGem_class, NULL,
	.gvt = &LevGemGiant_gvt,
	.gcRefs = LevGemGiant_gcRefs,
	.gcRefCount = 18,
	.qualified = "com.titch.LevelUp::LevGemGiant",
};

LevGemGiant *LevGemGiant_new(int32_t param1, int32_t param2)
{
	LevGemGiant *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevGemGiant_class;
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
	LevGemGiant_ctor(self, param1, param2);
	return self;
}

void LevGemGiant_ctor(LevGemGiant *self, int32_t param1, int32_t param2)
{
	SUPER(LevGem_ctor((LevGem *)self, (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_giant_gem_)), param1, param2));
	self->collected = false;
	self->offset->y = 8;
	self->offset->x = 8;
	self->m_value = 20;
}

bool LevGemGiant_get_isDragged(LevGemGiant *self)
{
	AS3_SELF(self);
	return false;
	return false;
}

void LevGemGiant_load(LevGemGiant *self)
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
	if (self->dead) {
		self->exists = false;
	}
}

void LevGemGiant_kill(LevGemGiant *self)
{
	AS3_SELF(self);
	self->collected = true;
	SUPER(LevGem_kill((LevGem *)self));
}

void LevGemGiant_respawn(LevGemGiant *self)
{
	AS3_SELF(self);
	if (self->collected) {
		self->dead = true;
	}
	if (self->dead) {
		self->collected = true;
		self->dead = true;
		self->exists = false;
	}
}

void LevGemGiant_static_init(void)
{
}
