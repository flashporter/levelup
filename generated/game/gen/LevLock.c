/* com/titch/LevelUp/entities/LevLock.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevLock_gvt = {
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_update = (void *)LevNPC_update,
	.FlxCore_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxSprite_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxSprite_hitCeiling,
	.FlxCore_hitWall = (void *)FlxSprite_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
	.FlxSprite_hurt = (void *)FlxSprite_hurt,
	.LevEntity_preDialogEvent = (void *)LevEntity_preDialogEvent,
	.LevEntity_setEvent = (void *)LevLock_setEvent,
	.LevSprite_trigger = (void *)LevSprite_trigger,
};
static const As3GcRef LevLock_gcRefs[] = {
	{(uint16_t)offsetof(LevLock, scrollFactor), 0},
	{(uint16_t)offsetof(LevLock, acceleration), 0},
	{(uint16_t)offsetof(LevLock, _animations), 0},
	{(uint16_t)offsetof(LevLock, offset), 0},
	{(uint16_t)offsetof(LevLock, _callback), 1},
	{(uint16_t)offsetof(LevLock, _curAnim), 0},
	{(uint16_t)offsetof(LevLock, drag), 0},
	{(uint16_t)offsetof(LevLock, _pZero), 0},
	{(uint16_t)offsetof(LevLock, pixels), 0},
	{(uint16_t)offsetof(LevLock, scale), 0},
	{(uint16_t)offsetof(LevLock, _pixels), 0},
	{(uint16_t)offsetof(LevLock, velocity), 0},
	{(uint16_t)offsetof(LevLock, maxVelocity), 0},
	{(uint16_t)offsetof(LevLock, _p), 0},
	{(uint16_t)offsetof(LevLock, _r), 0},
	{(uint16_t)offsetof(LevLock, m_name), 0},
	{(uint16_t)offsetof(LevLock, m_scene_id), 0},
	{(uint16_t)offsetof(LevLock, m_id), 0},
};
const As3Class LevLock_class = {
	"LevLock", &LevNPC_class, NULL,
	.gvt = &LevLock_gvt,
	.gcRefs = LevLock_gcRefs,
	.gcRefCount = 18,
	.qualified = "com.titch.LevelUp.entities::LevLock",
};

LevLock *LevLock_new(int32_t param1, int32_t param2)
{
	LevLock *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevLock_class;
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
	AS3_STORE_FIELD(const char *, self, self->m_scene_id, " Init");
	self->m_event_id = 0;
	self->m_idle = true;
	LevLock_ctor(self, param1, param2);
	return self;
}

void LevLock_ctor(LevLock *self, int32_t param1, int32_t param2)
{
	SUPER(LevNPC_ctor((LevNPC *)self, "Lock", (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_lock_comp_)), (int32_t)(uint32_t)(((int64_t)param1 + 3)), param2, 16, 32, 0, NULL, true));
	self->x += 8;
	self->offset->x = 0;
	self->offset->y = 0;
	self->width = 16;
	FlxSprite_addAnimation((FlxSprite *)self, "off", LIST_NUMS(0), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "active", LIST_NUMS(0, 1), 12, true);
	LevEventManager_registerEntity((LevEntity *)self);
	FlxSprite_play((FlxSprite *)self, "active", false);
	self->m_idle = false;
}

void LevLock_setEvent(LevLock *self, const char *param1, int32_t param2)
{
	AS3_SELF(self);
	if (param2 >= 1) {
		LevEventManager_loadScript((LevEventManager *)(LevGameState_get_event_queue(((LevGameState *)as3_cast((void *)FlxG_state, &LevGameState_class)))), "Lock Init", 1);
	}
	SUPER(LevEntity_setEvent((LevEntity *)self, param1, param2));
}

void LevLock_open(LevLock *self)
{
	AS3_SELF(self);
	if (!as3_streq(AS3_NN(FlxAnim *, self->_curAnim)->name, "off")) {
		FlxSprite_play((FlxSprite *)self, "off", false);
	}
}

void LevLock_static_init(void)
{
}
