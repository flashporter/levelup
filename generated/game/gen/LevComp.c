/* com/titch/LevelUp/npcs/LevComp.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevComp_gvt = {
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_update = (void *)LevComp_update,
	.FlxCore_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxSprite_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxSprite_hitCeiling,
	.FlxCore_hitWall = (void *)FlxSprite_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
	.FlxSprite_hurt = (void *)FlxSprite_hurt,
	.LevEntity_preDialogEvent = (void *)LevComp_preDialogEvent,
	.LevEntity_setEvent = (void *)LevEntity_setEvent,
	.LevSprite_trigger = (void *)LevSprite_trigger,
};
static const As3GcRef LevComp_gcRefs[] = {
	{(uint16_t)offsetof(LevComp, scrollFactor), 0},
	{(uint16_t)offsetof(LevComp, acceleration), 0},
	{(uint16_t)offsetof(LevComp, _animations), 0},
	{(uint16_t)offsetof(LevComp, offset), 0},
	{(uint16_t)offsetof(LevComp, _callback), 1},
	{(uint16_t)offsetof(LevComp, _curAnim), 0},
	{(uint16_t)offsetof(LevComp, drag), 0},
	{(uint16_t)offsetof(LevComp, _pZero), 0},
	{(uint16_t)offsetof(LevComp, pixels), 0},
	{(uint16_t)offsetof(LevComp, scale), 0},
	{(uint16_t)offsetof(LevComp, _pixels), 0},
	{(uint16_t)offsetof(LevComp, velocity), 0},
	{(uint16_t)offsetof(LevComp, maxVelocity), 0},
	{(uint16_t)offsetof(LevComp, _p), 0},
	{(uint16_t)offsetof(LevComp, _r), 0},
	{(uint16_t)offsetof(LevComp, m_name), 0},
	{(uint16_t)offsetof(LevComp, m_scene_id), 0},
	{(uint16_t)offsetof(LevComp, m_id), 0},
	{(uint16_t)offsetof(LevComp, m_level_data), 0},
	{(uint16_t)offsetof(LevComp, m_anim_dots), 0},
	{(uint16_t)offsetof(LevComp, m_percentage), 0},
	{(uint16_t)offsetof(LevComp, m_mini_screens), 0},
};
const As3Class LevComp_class = {
	"LevComp", &LevNPC_class, NULL,
	.gvt = &LevComp_gvt,
	.gcRefs = LevComp_gcRefs,
	.gcRefCount = 22,
};

LevComp *LevComp_new(int32_t param1, int32_t param2)
{
	LevComp *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevComp_class;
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
	self->m_per = 0;
	self->m_display_per = 0;
	self->m_anim = false;
	AS3_STORE_FIELD(const char *, self, self->m_anim_dots, "");
	self->m_screen_id = 0;
	LevComp_ctor(self, param1, param2);
	return self;
}

void LevComp_ctor(LevComp *self, int32_t param1, int32_t param2)
{
	FlxSprite *_loc3_ = NULL;
	LevComp *_t1;
	uint32_t _i2;
	As3List *_l2;
	LevComp *_t3;
	AS3_STORE_FIELD(As3List *, self, self->m_level_data, List_new());
	_loc3_ = NULL;
	SUPER(LevNPC_ctor((LevNPC *)self, "Comp", (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_computer_)), (int32_t)(uint32_t)(((int64_t)param1 - 6)), (int32_t)(uint32_t)(((int64_t)param2 - 4)), 216, 133, 0, NULL, true));
	self->x = (((Number)param1 * 16) - 26);
	self->y = (((Number)param2 * 16) - (((int64_t)84 - 34)));
	self->width = 64;
	self->height = 64;
	self->offset->x = 76;
	self->offset->y = 34;
	FlxSprite_addAnimation((FlxSprite *)self, "waiting", LIST(any_num(0), any_num(1), any_num(2), any_num(0), any_num(0)), 24, true);
	FlxSprite_addAnimation((FlxSprite *)self, "stop", LIST(any_num(0)), 0, true);
	FlxSprite_play((FlxSprite *)self, "waiting", false);
	self->m_idle = false;
	_t1 = self, AS3_STORE_FIELD(FlxArray *, AS3_NN(LevComp *, _t1), AS3_NN(LevComp *, _t1)->m_mini_screens, FlxArray_new());
	FlxArray_add((FlxArray *)self->m_mini_screens, any_obj(FlxSprite_new(NULL, AS3_INT(((self->x + 4) - 68)), AS3_INT(((self->y + 30) - 29)), false, false, 20, 4, 4294967295u)));
	FlxArray_add((FlxArray *)self->m_mini_screens, any_obj(FlxSprite_new(NULL, AS3_INT(((self->x + 2) - 68)), AS3_INT(((self->y + 61) - 29)), false, false, 20, 4, 4294967295u)));
	FlxArray_add((FlxArray *)self->m_mini_screens, any_obj(FlxSprite_new(NULL, AS3_INT(((self->x + 3) - 68)), AS3_INT(((self->y + 92) - 29)), false, false, 20, 4, 4294967295u)));
	FlxArray_add((FlxArray *)self->m_mini_screens, any_obj(FlxSprite_new(NULL, AS3_INT(((self->x + 184) - 68)), AS3_INT(((self->y + 50) - 29)), false, false, 20, 4, 4294967295u)));
	FlxArray_add((FlxArray *)self->m_mini_screens, any_obj(FlxSprite_new(NULL, AS3_INT(((self->x + 182) - 68)), AS3_INT(((self->y + 19) - 29)), false, false, 20, 4, 4294967295u)));
	for (_l2 = any_values(any_obj(self->m_mini_screens)), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
		if (!list_has_item(_l2, _i2))
			continue;
		_loc3_ = AS3_ITEM_TO(FlxSprite *, List_get(_l2, _i2), List_getObj(_l2, _i2), &FlxSprite_class);
		AS3_NN(FlxSprite *, _loc3_)->angle = (-6);
		(AS3_NN(FlxSprite *, _loc3_)->scale)->x = 0;
	}
	_t3 = self, AS3_STORE_FIELD(FlxText *, AS3_NN(LevComp *, _t3), AS3_NN(LevComp *, _t3)->m_percentage, FlxText_new(((self->x + 53) - 68), ((self->y + 21) - 29), 124, 72, "000%", 3140747059u, NULL, 7, "left", (-4)));
	V_FlxText_setText(self->m_percentage, "C:/> Memrest.exe", false);
}

void LevComp_update(LevComp *self)
{
	FlxSprite *_loc1_ = NULL;
	int32_t _loc2_ = 0;
	const char *_t1;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = 0;
	if (self->m_anim) {
		FlxSprite_play((FlxSprite *)self, "stop", false);
		AS3_STORE_FIELD(const char *, self, self->m_anim_dots, AS3_CAT(self->m_anim_dots, "."));
		if (as3_strlen(AS3_NN(const char *, self->m_anim_dots)) >= 7) {
			AS3_STORE_FIELD(const char *, self, self->m_anim_dots, "");
		}
		_loc2_ = AS3_INT(((Number)(any_to_num(List_get(self->m_level_data, self->m_screen_id))) / 5));
		if (self->m_screen_id <= 4) {
			V_FlxText_setText(self->m_percentage, AS3_CAT("C:/> \n>Memrest.exe \n>RJHFC Check \n", self->m_anim_dots), true);
			_loc1_ = AS3_ITEM_TO(FlxSprite *, List_get(((As3List *)self->m_mini_screens), self->m_screen_id), List_getObj(((As3List *)self->m_mini_screens), self->m_screen_id), &FlxSprite_class);
			if ((AS3_NN(FlxSprite *, _loc1_)->scale)->x < ((Number)(any_to_num(List_get(self->m_level_data, self->m_screen_id))) / 5)) {
				(AS3_NN(FlxSprite *, _loc1_)->scale)->x += 0.025;
			} else {
				++self->m_screen_id;
			}
		} else {
			_t1 = AS3_CAT(NativeText_lang("LevComp.update#5", "C:/> \n>Memrest.exe \n>RJHFC Check \n>Requirment State:\n"), as3_str_substr(AS3_NN(const char *, as3_num_str(self->m_display_per)), 0, 4), "%"), V_FlxText_setText(self->m_percentage, _t1, true);
			if (self->m_display_per < self->m_per) {
				self->m_display_per += 1;
			} else {
				FlxSprite_play((FlxSprite *)self, "waiting", false);
				self->m_anim = false;
			}
		}
	}
	SUPER(LevNPC_update((LevNPC *)self));
}

void LevComp_preDialogEvent(LevComp *self)
{
	AS3_SELF(self);
	LevComp_updateData((LevComp *)self, LevPlayer_get_levels(LevGameState_get_player(((LevGameState *)as3_cast((void *)FlxG_state, &LevGameState_class)))));
}

void LevComp_updateData(LevComp *self, As3List *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(As3List *, self, self->m_level_data, param1);
	self->m_per = (((any_to_num(any_add(any_add(any_add(any_add(List_get(self->m_level_data, 0), List_get(self->m_level_data, 1)), List_get(self->m_level_data, 2)), List_get(self->m_level_data, 3)), List_get(self->m_level_data, 4))) - 5)) * 5);
}

FlxArray *LevComp_get_mini_screens(LevComp *self)
{
	AS3_SELF(self);
	return self->m_mini_screens;
	return NULL;
}

FlxText *LevComp_get_screen_text(LevComp *self)
{
	AS3_SELF(self);
	return self->m_percentage;
	return NULL;
}

void LevComp_loadDemo(LevComp *self)
{
	AS3_SELF(self);
	(LevGameState_inited ? (void)0 : LevGameState_static_init()), LevGameState_stopMusic();
	FlxG_switchState(&GathSplashState_class);
}

void LevComp_resetBars(LevComp *self)
{
	FlxSprite *_loc1_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	_loc1_ = NULL;
	for (_l1 = any_values(any_obj(self->m_mini_screens)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc1_ = AS3_ITEM_TO(FlxSprite *, List_get(_l1, _i1), List_getObj(_l1, _i1), &FlxSprite_class);
		(AS3_NN(FlxSprite *, _loc1_)->scale)->x = 0;
	}
}

void LevComp_deactivate(LevComp *self)
{
	AS3_SELF(self);
	V_FlxCore_kill(self->m_percentage);
}

void LevComp_runProgram(LevComp *self)
{
	AS3_SELF(self);
	self->m_screen_id = 0;
	self->m_display_per = 0;
	LevComp_resetBars((LevComp *)self);
	self->m_anim = true;
}

void LevComp_static_init(void)
{
}
