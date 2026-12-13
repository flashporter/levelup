/* com/titch/GatherUpDemo/backend/GathEmote.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT GathEmote_gvt = {
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_update = (void *)GathEmote_update,
	.FlxCore_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxSprite_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxSprite_hitCeiling,
	.FlxCore_hitWall = (void *)FlxSprite_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
	.FlxSprite_hurt = (void *)FlxSprite_hurt,
};
static const As3GcRef GathEmote_gcRefs[] = {
	{(uint16_t)offsetof(GathEmote, scrollFactor), 0},
	{(uint16_t)offsetof(GathEmote, acceleration), 0},
	{(uint16_t)offsetof(GathEmote, _animations), 0},
	{(uint16_t)offsetof(GathEmote, offset), 0},
	{(uint16_t)offsetof(GathEmote, _callback), 1},
	{(uint16_t)offsetof(GathEmote, _curAnim), 0},
	{(uint16_t)offsetof(GathEmote, drag), 0},
	{(uint16_t)offsetof(GathEmote, _pZero), 0},
	{(uint16_t)offsetof(GathEmote, pixels), 0},
	{(uint16_t)offsetof(GathEmote, scale), 0},
	{(uint16_t)offsetof(GathEmote, _pixels), 0},
	{(uint16_t)offsetof(GathEmote, velocity), 0},
	{(uint16_t)offsetof(GathEmote, maxVelocity), 0},
	{(uint16_t)offsetof(GathEmote, _p), 0},
	{(uint16_t)offsetof(GathEmote, _r), 0},
};
const As3Class GathEmote_class = {
	"GathEmote", &FlxSprite_class, (void *(*)(void))GathEmote_new,
	.gvt = &GathEmote_gvt,
	.gcRefs = GathEmote_gcRefs,
	.gcRefCount = 15,
};

GathEmote *GathEmote_new(void)
{
	GathEmote *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GathEmote_class;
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
	GathEmote_ctor(self);
	return self;
}

void GathEmote_ctor(GathEmote *self)
{
	SUPER(FlxSprite_ctor((FlxSprite *)self, (*((data_Library_inited ? (void)0 : data_Library_static_init()), &data_Library_img_emote_)), 0, 0, true, false, 0, 0, 0));
	FlxSprite_addAnimation((FlxSprite *)self, "angry", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5), any_num(6), any_num(4), any_num(4), any_num(4), any_num(4), any_num(4), any_num(4)), 12, true);
	FlxSprite_addAnimation((FlxSprite *)self, "elipses", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(7), any_num(8), any_num(9), any_num(9), any_num(9), any_num(9), any_num(9), any_num(9), any_num(9)), 12, true);
	FlxSprite_addAnimation((FlxSprite *)self, "...", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(7), any_num(8), any_num(9), any_num(9), any_num(9), any_num(9), any_num(9), any_num(9), any_num(9)), 12, true);
	FlxSprite_addAnimation((FlxSprite *)self, "unhappy", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(10), any_num(11), any_num(12), any_num(13), any_num(13), any_num(13), any_num(13), any_num(13)), 12, true);
	FlxSprite_addAnimation((FlxSprite *)self, "?", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(14), any_num(15), any_num(16), any_num(16), any_num(16), any_num(16), any_num(16), any_num(16), any_num(16)), 12, true);
	FlxSprite_addAnimation((FlxSprite *)self, "!", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(17), any_num(18), any_num(19), any_num(19), any_num(19), any_num(19), any_num(19), any_num(19), any_num(19)), 12, true);
	FlxSprite_addAnimation((FlxSprite *)self, "happy", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(20), any_num(21), any_num(22), any_num(23), any_num(23), any_num(23), any_num(23), any_num(23), any_num(23), any_num(23)), 12, true);
	FlxSprite_addAnimation((FlxSprite *)self, "heart", LIST(any_num(25), any_num(26), any_num(27), any_num(28), any_num(29), any_num(30), any_num(29), any_num(30), any_num(29), any_num(30), any_num(29), any_num(30), any_num(29), any_num(30), any_num(29), any_num(30)), 12, true);
}

void GathEmote_update(GathEmote *self)
{
	AS3_SELF(self);
	if (self->finished) {
		V_FlxCore_kill(self);
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
}

void GathEmote_static_init(void)
{
}
