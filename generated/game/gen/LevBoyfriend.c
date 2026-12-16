/* com/titch/LevelUp/npcs/LevBoyfriend.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevBoyfriend_gvt = {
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
	.LevEntity_preDialogEvent = (void *)LevBoyfriend_preDialogEvent,
	.LevEntity_setEvent = (void *)LevEntity_setEvent,
	.LevSprite_trigger = (void *)LevSprite_trigger,
};
static const As3GcRef LevBoyfriend_gcRefs[] = {
	{(uint16_t)offsetof(LevBoyfriend, scrollFactor), 0},
	{(uint16_t)offsetof(LevBoyfriend, acceleration), 0},
	{(uint16_t)offsetof(LevBoyfriend, _animations), 0},
	{(uint16_t)offsetof(LevBoyfriend, offset), 0},
	{(uint16_t)offsetof(LevBoyfriend, _callback), 1},
	{(uint16_t)offsetof(LevBoyfriend, _curAnim), 0},
	{(uint16_t)offsetof(LevBoyfriend, drag), 0},
	{(uint16_t)offsetof(LevBoyfriend, _pZero), 0},
	{(uint16_t)offsetof(LevBoyfriend, pixels), 0},
	{(uint16_t)offsetof(LevBoyfriend, scale), 0},
	{(uint16_t)offsetof(LevBoyfriend, _pixels), 0},
	{(uint16_t)offsetof(LevBoyfriend, velocity), 0},
	{(uint16_t)offsetof(LevBoyfriend, maxVelocity), 0},
	{(uint16_t)offsetof(LevBoyfriend, _p), 0},
	{(uint16_t)offsetof(LevBoyfriend, _r), 0},
	{(uint16_t)offsetof(LevBoyfriend, m_name), 0},
	{(uint16_t)offsetof(LevBoyfriend, m_scene_id), 0},
	{(uint16_t)offsetof(LevBoyfriend, m_id), 0},
};
const As3Class LevBoyfriend_class = {
	"LevBoyfriend", &LevNPC_class, NULL,
	.gvt = &LevBoyfriend_gvt,
	.gcRefs = LevBoyfriend_gcRefs,
	.gcRefCount = 18,
};

LevBoyfriend *LevBoyfriend_new(int32_t param1, int32_t param2)
{
	LevBoyfriend *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevBoyfriend_class;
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
	self->m_emotional_state = 3;
	self->m_state_change = 0;
	self->m_once_a_day = false;
	LevBoyfriend_ctor(self, param1, param2);
	return self;
}

void LevBoyfriend_ctor(LevBoyfriend *self, int32_t param1, int32_t param2)
{
	SUPER(LevNPC_ctor((LevNPC *)self, "Boy", (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_boy_)), param1, param2, 0, 0, 0, NULL, true));
	FlxSprite_addAnimation((FlxSprite *)self, "idle", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5), any_num(6)), 6, true);
	FlxSprite_addAnimation((FlxSprite *)self, "daze", LIST(any_num(7), any_num(8), any_num(9), any_num(10)), 8, true);
	FlxSprite_addAnimation((FlxSprite *)self, "get up", LIST(any_num(11), any_num(12), any_num(13), any_num(14), any_num(15), any_num(16), any_num(17)), 6, false);
	FlxSprite_play((FlxSprite *)self, "idle", false);
	self->offset->y = (-1);
	FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
	self->m_idle = false;
	FlxSprite_addAnimationCallback((FlxSprite *)self, any_fn(self, (void *)LevBoyfriend_anim_finished));
}

void LevBoyfriend_anim_finished(LevBoyfriend *self, const char *param1, int32_t param2, int32_t param3)
{
	AS3_SELF(self);
	if (as3_streq(param1, "get up") && self->finished) {
		FlxSprite_play((FlxSprite *)self, "idle", false);
		self->m_idle = true;
	}
}

void LevBoyfriend_preDialogEvent(LevBoyfriend *self)
{
	AS3_SELF(self);
	if (!self->m_once_a_day) {
		if (self->m_emotional_state <= 5) {
			++self->m_state_change;
		}
		self->m_emotional_state += self->m_state_change;
		self->m_state_change = 0;
		self->m_once_a_day = true;
	}
}

void LevBoyfriend_set_emotional_state(LevBoyfriend *self, int32_t param1)
{
	AS3_SELF(self);
	self->m_emotional_state = param1;
	if (self->m_emotional_state > 10) {
		self->m_emotional_state = 10;
	} else if (self->m_emotional_state < 0) {
		self->m_emotional_state = 0;
	}
}

int32_t LevBoyfriend_get_emotional_state(LevBoyfriend *self)
{
	AS3_SELF(self);
	return self->m_emotional_state;
	return 0;
}

void LevBoyfriend_hitGround(LevBoyfriend *self)
{
	FlxEmitter *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = FlxEmitter_new(self->x, self->y, 0, 0, NULL, (-30), (-200), 200, (-500), (-300), 0, 720, 400, 50, (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_par_intro_)), 100, true, NULL);
	FlxLayer_add((FlxLayer *)(AS3_NN(LevGameState *, ((LevGameState *)as3_cast((void *)FlxG_state, &LevGameState_class)))->m_layer_game), (FlxCore *)_loc1_);
	FlxEmitter_reset((FlxEmitter *)_loc1_);
	FlxSprite_play((FlxSprite *)self, "daze", false);
}

void LevBoyfriend_dayChange(LevBoyfriend *self, int32_t param1)
{
	LevBoyfriend *_t1;
	int32_t _t2;
	AS3_SELF(self);
	if (param1 > 0) {
		_t1 = self, AS3_NN(LevBoyfriend *, _t1)->m_state_change = (int32_t)(uint32_t)((_t2 = self->m_state_change, ((int64_t)_t2 - ((int64_t)(AS3_INT(((Number)param1 / 2))) + 1))));
	}
	self->m_once_a_day = false;
}

void LevBoyfriend_set_state_change(LevBoyfriend *self, int32_t param1)
{
	AS3_SELF(self);
	self->m_state_change = param1;
}

int32_t LevBoyfriend_get_state_change(LevBoyfriend *self)
{
	AS3_SELF(self);
	return self->m_state_change;
	return 0;
}

void LevBoyfriend_static_init(void)
{
}
