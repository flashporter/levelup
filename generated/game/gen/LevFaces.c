/* com/titch/LevelUp/gui/LevFaces.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

static const GameVT LevFaces_gvt = {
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
static const As3GcRef LevFaces_gcRefs[] = {
	{(uint16_t)offsetof(LevFaces, scrollFactor), 0},
	{(uint16_t)offsetof(LevFaces, acceleration), 0},
	{(uint16_t)offsetof(LevFaces, _animations), 0},
	{(uint16_t)offsetof(LevFaces, offset), 0},
	{(uint16_t)offsetof(LevFaces, _callback), 1},
	{(uint16_t)offsetof(LevFaces, _curAnim), 0},
	{(uint16_t)offsetof(LevFaces, drag), 0},
	{(uint16_t)offsetof(LevFaces, _pZero), 0},
	{(uint16_t)offsetof(LevFaces, pixels), 0},
	{(uint16_t)offsetof(LevFaces, scale), 0},
	{(uint16_t)offsetof(LevFaces, _pixels), 0},
	{(uint16_t)offsetof(LevFaces, velocity), 0},
	{(uint16_t)offsetof(LevFaces, maxVelocity), 0},
	{(uint16_t)offsetof(LevFaces, _p), 0},
	{(uint16_t)offsetof(LevFaces, _r), 0},
};
const As3Class LevFaces_class = {
	"LevFaces", &LevHUDSprite_class, (void *(*)(void))LevFaces_new,
	.gvt = &LevFaces_gvt,
	.gcRefs = LevFaces_gcRefs,
	.gcRefCount = 15,
};

LevFaces *LevFaces_new(void)
{
	LevFaces *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevFaces_class;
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
	LevFaces_ctor(self);
	return self;
}

void LevFaces_ctor(LevFaces *self)
{
	SUPER(LevHUDSprite_ctor((LevHUDSprite *)self, (*((Library_inited ? (void)0 : Library_static_init()), &Library_lev_faces_)), 12, (int32_t)(uint32_t)(((int64_t)200 - 26)), true, false, 0, 0, 0));
	FlxSprite_addAnimation((FlxSprite *)self, "face_boy", LIST(any_num(1)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "face_girl", LIST(any_num(0)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "face_round_1", LIST(any_num(2)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "face_round_2", LIST(any_num(3)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "face_round_punk", LIST(any_num(4)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "face_round_wrestler", LIST(any_num(5)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "face_round_mama", LIST(any_num(6)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "face_square", LIST(any_num(7)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "face_square_striped", LIST(any_num(8)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "face_square_ghost", LIST(any_num(9)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "face_square_wide", LIST(any_num(10)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "face_square_baby", LIST(any_num(11)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "face_shadow", LIST(any_num(12)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "face_comp", LIST(any_num(13)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "face_lever", LIST(any_num(14)), 0, true);
	FlxSprite_play((FlxSprite *)self, "face_boy", false);
}

bool LevFaces_setFace(LevFaces *self, const char *param1)
{
	uint32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc2_ = 0;
	while (_loc2_ < AS3_NN(As3List *, ((As3List *)self->_animations))->length) {
		if (as3_streq(any_to_str(dyn_get_site(&_dx1, NULL, List_get(((As3List *)self->_animations), (int32_t)(_loc2_)), "name")), param1)) {
			FlxSprite_play((FlxSprite *)self, param1, false);
			return true;
		}
		_loc2_++;
	}
	return false;
	return false;
}

void LevFaces_static_init(void)
{
}
