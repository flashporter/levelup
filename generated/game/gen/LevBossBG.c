/* com/titch/LevelUp/backend/LevBossBG.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LevBossBG_gvt = {
	.FlxCore_render = (void *)FlxLayer_render,
	.FlxCore_update = (void *)LevBossBG_update,
	.FlxCore_overlapsPoint = (void *)FlxCore_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxCore_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxCore_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxCore_hitCeiling,
	.FlxCore_hitWall = (void *)FlxCore_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
};
static const As3GcRef LevBossBG_gcRefs[] = {
	{(uint16_t)offsetof(LevBossBG, scrollFactor), 0},
	{(uint16_t)offsetof(LevBossBG, _children), 0},
	{(uint16_t)offsetof(LevBossBG, m_objects), 0},
	{(uint16_t)offsetof(LevBossBG, m_colours), 0},
	{(uint16_t)offsetof(LevBossBG, m_words), 0},
	{(uint16_t)offsetof(LevBossBG, m_size), 0},
};
const As3Class LevBossBG_class = {
	"LevBossBG", &FlxLayer_class, (void *(*)(void))LevBossBG_new,
	.gvt = &LevBossBG_gvt,
	.gcRefs = LevBossBG_gcRefs,
	.gcRefCount = 6,
};

LevBossBG *LevBossBG_new(void)
{
	LevBossBG *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevBossBG_class;
	self->_flickerTimer = NAN;
	self->x = NAN;
	self->y = NAN;
	self->m_timer = 0;
	LevBossBG_ctor(self);
	return self;
}

void LevBossBG_ctor(LevBossBG *self)
{
	Any _t1;
	Any _t2;
	Any _t3;
	Any _t4;
	Any _t5;
	Any _t6;
	Any _t7;
	Any _t8;
	Any _t9;
	Any _t10;
	Any _t11;
	Any _t12;
	Any _t13;
	Any _t14;
	Any _t15;
	Any _t16;
	Any _t17;
	Any _t18;
	Any _t19;
	AS3_STORE_FIELD(FlxArray *, self, self->m_objects, FlxArray_new());
	AS3_STORE_FIELD(As3List *, self, self->m_colours, LIST(any_num(2236996), any_num(2241348), any_num(3346739), any_num(3355443)));
	AS3_STORE_FIELD(As3List *, self, self->m_words, (_t1 = any_str(NativeText_lang("LevBossBG.m_words#1", "Rage")), _t2 = any_str(NativeText_lang("LevBossBG.m_words#2", "Hate")), _t3 = any_str(NativeText_lang("LevBossBG.m_words#3", "Fury")), _t4 = any_str(NativeText_lang("LevBossBG.m_words#4", "Scorn")), _t5 = any_str(NativeText_lang("LevBossBG.m_words#5", "Malice")), _t6 = any_str(NativeText_lang("LevBossBG.m_words#6", "Loathing")), _t7 = any_str(NativeText_lang("LevBossBG.m_words#7", "Fear")), _t8 = any_str(NativeText_lang("LevBossBG.m_words#8", "Agony")), _t9 = any_str(NativeText_lang("LevBossBG.m_words#9", "Terror")), _t10 = any_str(NativeText_lang("LevBossBG.m_words#10", "Pain")), _t11 = any_str(NativeText_lang("LevBossBG.m_words#11", "Cursed")), _t12 = any_str(NativeText_lang("LevBossBG.m_words#12", "Misery")), _t13 = any_str(NativeText_lang("LevBossBG.m_words#13", "Torment")), _t14 = any_str(NativeText_lang("LevBossBG.m_words#14", "Suffering")), _t15 = any_str(NativeText_lang("LevBossBG.m_words#15", "Darkness")), _t16 = any_str(NativeText_lang("LevBossBG.m_words#16", "Shadows")), _t17 = any_str(NativeText_lang("LevBossBG.m_words#17", "Evil")), _t18 = any_str(NativeText_lang("LevBossBG.m_words#18", "Malevolent")), _t19 = any_str(NativeText_lang("LevBossBG.m_words#19", "Venom")), LIST(_t1, _t2, _t3, _t4, _t5, _t6, _t7, _t8, _t9, _t10, _t11, _t12, _t13, _t14, _t15, _t16, _t17, _t18, _t19, any_str(NativeText_lang("LevBossBG.m_words#20", "Anathema")))));
	AS3_STORE_FIELD(As3List *, self, self->m_size, LIST(any_num(8), any_num(12), any_num(16), any_num(18), any_num(24), any_num(32)));
	SUPER(FlxLayer_ctor((FlxLayer *)self));
	self->visible = false;
}

void LevBossBG_update(LevBossBG *self)
{
	int32_t _loc1_ = 0;
	FlxText *_loc2_ = NULL;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc2_ = NULL;
	self->m_timer -= FlxG_elapsed;
	if (self->m_timer < 0) {
		_loc2_ = LevBossBG_generateWord((LevBossBG *)self);
		if ((int64_t)(List_length(AS3_NN(As3List *, ((As3List *)self->m_objects)))) < (int64_t)50) {
			FlxLayer_add((FlxLayer *)self, (FlxCore *)_loc2_);
			FlxArray_add((FlxArray *)self->m_objects, any_obj(_loc2_));
		}
		self->m_timer = 0.1;
	}
	SUPER(FlxLayer_update((FlxLayer *)self));
}

void LevBossBG_scramble(LevBossBG *self)
{
	FlxText *_loc1_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	As3List *_t2;
	int32_t _t3;
	AS3_SELF(self);
	_loc1_ = NULL;
	for (_l1 = any_values(any_obj(self->m_objects)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc1_ = AS3_ITEM_TO(FlxText *, List_get(_l1, _i1), List_getObj(_l1, _i1), &FlxText_class);
		V_FlxText_setText(_loc1_, any_coerce_str((_t2 = self->m_words, _t3 = AS3_INT((Math_random() * 20)), List_get(_t2, _t3))), false);
	}
}

FlxText *LevBossBG_generateWord(LevBossBG *self)
{
	FlxText *_loc1_ = NULL;
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	int32_t _loc6_ = 0;
	Number _t1;
	As3List *_t2;
	int32_t _t3;
	Point *_t4;
	Point *_t5;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = AS3_INT((Math_random() * 4));
	_loc3_ = AS3_INT((_t1 = ((Number)_loc2_ * 5), (_t1 + AS3_INT((Math_random() * 5)))));
	_loc4_ = AS3_INT(any_to_num((_t2 = self->m_size, _t3 = AS3_INT((Math_random() * 6)), List_get(_t2, _t3))));
	_loc5_ = AS3_INT((Math_random() * 320));
	_loc6_ = AS3_INT((Math_random() * 240));
	_loc1_ = FlxText_new(_loc5_, _loc6_, 160, 46, any_coerce_str(List_get(self->m_words, _loc3_)), AS3_UINT(any_to_num(List_get(self->m_colours, _loc2_))), NULL, AS3_UINT(_loc4_), "left", 0);
	_t4 = AS3_NN(FlxText *, _loc1_)->scrollFactor, _t4->x = ((_t5 = AS3_NN(FlxText *, _loc1_)->scrollFactor, _t5->y = (Math_random() * 0.3)));
	return _loc1_;
	return NULL;
}

void LevBossBG_static_init(void)
{
}
