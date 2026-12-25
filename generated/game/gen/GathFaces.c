/* com/titch/GatherUpDemo/gui/GathFaces.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

static const GameVT GathFaces_gvt = {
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
static const As3GcRef GathFaces_gcRefs[] = {
	{(uint16_t)offsetof(GathFaces, scrollFactor), 0},
	{(uint16_t)offsetof(GathFaces, acceleration), 0},
	{(uint16_t)offsetof(GathFaces, _animations), 0},
	{(uint16_t)offsetof(GathFaces, offset), 0},
	{(uint16_t)offsetof(GathFaces, _callback), 1},
	{(uint16_t)offsetof(GathFaces, _curAnim), 0},
	{(uint16_t)offsetof(GathFaces, drag), 0},
	{(uint16_t)offsetof(GathFaces, _pZero), 0},
	{(uint16_t)offsetof(GathFaces, pixels), 0},
	{(uint16_t)offsetof(GathFaces, scale), 0},
	{(uint16_t)offsetof(GathFaces, _pixels), 0},
	{(uint16_t)offsetof(GathFaces, velocity), 0},
	{(uint16_t)offsetof(GathFaces, maxVelocity), 0},
	{(uint16_t)offsetof(GathFaces, _p), 0},
	{(uint16_t)offsetof(GathFaces, _r), 0},
};
const As3Class GathFaces_class = {
	"GathFaces", &GathHUDSprite_class, (void *(*)(void))GathFaces_new,
	.gvt = &GathFaces_gvt,
	.gcRefs = GathFaces_gcRefs,
	.gcRefCount = 15,
	.qualified = "com.titch.GatherUpDemo.gui::GathFaces",
};

GathFaces *GathFaces_new(void)
{
	GathFaces *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GathFaces_class;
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
	GathFaces_ctor(self);
	return self;
}

void GathFaces_ctor(GathFaces *self)
{
	SUPER(GathHUDSprite_ctor((GathHUDSprite *)self, (*((data_Library_inited ? (void)0 : data_Library_static_init()), &data_Library_img_faces)), 12, (int32_t)(uint32_t)(((int64_t)200 - 26)), true, false, 0, 0, 0));
	FlxSprite_addAnimation((FlxSprite *)self, "face_hero", LIST_NUMS(0), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "face_mentor", LIST_NUMS(1), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "face_sabel", LIST_NUMS(2), 0, true);
	FlxSprite_play((FlxSprite *)self, "face_boy", false);
}

bool GathFaces_setFace(GathFaces *self, const char *param1)
{
	uint32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc2_ = 0;
	while (_loc2_ < List_length(AS3_NN(As3List *, ((As3List *)self->_animations)))) {
		if (as3_streq(any_to_str(dyn_get_site(&_dx1, NULL, List_getU(((As3List *)self->_animations), _loc2_), "name")), param1)) {
			FlxSprite_play((FlxSprite *)self, param1, false);
			return true;
		}
		_loc2_++;
	}
	return false;
	return false;
}

void GathFaces_static_init(void)
{
}
