/* com/titch/GatherUpDemo/gui/GathTargetInfo.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT GathTargetInfo_gvt = {
	.FlxCore_render = (void *)FlxCore_render,
	.FlxCore_update = (void *)FlxCore_update,
	.FlxCore_overlapsPoint = (void *)FlxCore_overlapsPoint,
	.FlxCore_kill = (void *)GathTargetInfo_kill,
	.FlxCore_getScreenXY = (void *)FlxCore_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxCore_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxCore_hitCeiling,
	.FlxCore_hitWall = (void *)FlxCore_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
};
static const As3GcRef GathTargetInfo_gcRefs[] = {
	{(uint16_t)offsetof(GathTargetInfo, scrollFactor), 0},
	{(uint16_t)offsetof(GathTargetInfo, m_owner), 0},
	{(uint16_t)offsetof(GathTargetInfo, m_health_bar), 0},
	{(uint16_t)offsetof(GathTargetInfo, m_health_outline), 0},
	{(uint16_t)offsetof(GathTargetInfo, m_hit_chance), 0},
};
const As3Class GathTargetInfo_class = {
	"GathTargetInfo", &FlxCore_class, NULL,
	.gvt = &GathTargetInfo_gvt,
	.gcRefs = GathTargetInfo_gcRefs,
	.gcRefCount = 5,
	.qualified = "com.titch.GatherUpDemo.gui::GathTargetInfo",
};

GathTargetInfo *GathTargetInfo_new(GathEnemy *param1)
{
	GathTargetInfo *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GathTargetInfo_class;
	self->_flickerTimer = NAN;
	self->x = NAN;
	self->y = NAN;
	GathTargetInfo_ctor(self, param1);
	return self;
}

void GathTargetInfo_ctor(GathTargetInfo *self, GathEnemy *param1)
{
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	GathTargetInfo *_t1;
	GathTargetInfo *_t2;
	AS3_STORE_FIELD(GathEnemy *, self, self->m_owner, param1);
	_loc2_ = AS3_INT((AS3_NN(GathEnemy *, self->m_owner)->x + (AS3_NN(GathEnemy *, self->m_owner)->offset)->x));
	_loc3_ = AS3_INT((AS3_NN(GathEnemy *, self->m_owner)->y - 24));
	SUPER(FlxCore_ctor((FlxCore *)self));
	_t1 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(GathTargetInfo *, _t1), AS3_NN(GathTargetInfo *, _t1)->m_health_bar, FlxSprite_new((*((data_Library_inited ? (void)0 : data_Library_static_init()), &data_Library_img_hud_health_sm)), _loc2_, _loc3_, true, false, 24, 8, 0));
	_t2 = self, AS3_STORE_FIELD(FlxText *, AS3_NN(GathTargetInfo *, _t2), AS3_NN(GathTargetInfo *, _t2)->m_hit_chance, FlxText_new(_loc2_, (Number)(((int64_t)_loc3_ + 9)), 24, 14, "", AS3_UINT(68719476735.0), NULL, 6, "center", 0));
	FlxState_add((FlxState *)FlxG_state, (FlxCore *)self->m_health_bar);
	FlxState_add((FlxState *)FlxG_state, (FlxCore *)self->m_hit_chance);
	self->visible = false;
}

void GathTargetInfo_updateHealth(GathTargetInfo *self)
{
	int32_t _loc1_ = 0;
	AS3_SELF(self);
	_loc1_ = AS3_INT((((Number)20 / (GathEnemy_get_health_max(self->m_owner))) * AS3_NN(GathEnemy *, self->m_owner)->health));
	FlxSprite_specificFrame((FlxSprite *)self->m_health_bar, (uint32_t)(((int64_t)20 - _loc1_)));
	if (AS3_NN(GathEnemy *, self->m_owner)->health == 0) {
		V_FlxCore_kill(self);
	}
}

void GathTargetInfo_updatePer(GathTargetInfo *self, Number param1)
{
	AS3_SELF(self);
	GathTargetInfo_updatePos((GathTargetInfo *)self);
	V_FlxText_setText(self->m_hit_chance, AS3_CAT(as3_str_substr(AS3_NN(const char *, as3_num_str(param1)), 0, 4), "%"), false);
	if (param1 <= 33) {
		FlxText_setColor((FlxText *)self->m_hit_chance, 4294901760u);
	} else if ((param1 > 33) && (param1 < 66)) {
		FlxText_setColor((FlxText *)self->m_hit_chance, 16752938);
	} else if ((param1 >= 66) && (param1 < 85)) {
		FlxText_setColor((FlxText *)self->m_hit_chance, 4294901760u);
	} else {
		FlxText_setColor((FlxText *)self->m_hit_chance, 4278255360u);
	}
	SUPER(FlxCore_update((FlxCore *)self));
}

void GathTargetInfo_updatePos(GathTargetInfo *self)
{
	AS3_SELF(self);
	self->x = (AS3_NN(GathEnemy *, self->m_owner)->x + (AS3_NN(GathEnemy *, self->m_owner)->offset)->x);
	AS3_NN(FlxSprite *, self->m_health_bar)->x = self->x;
	AS3_NN(FlxText *, self->m_hit_chance)->x = self->x;
}

void GathTargetInfo_hide(GathTargetInfo *self)
{
	AS3_SELF(self);
	AS3_NN(FlxSprite *, self->m_health_bar)->visible = false;
	AS3_NN(FlxText *, self->m_hit_chance)->visible = false;
}

void GathTargetInfo_show(GathTargetInfo *self)
{
	AS3_SELF(self);
	AS3_NN(FlxSprite *, self->m_health_bar)->visible = true;
	AS3_NN(FlxText *, self->m_hit_chance)->visible = true;
}

void GathTargetInfo_kill(GathTargetInfo *self)
{
	AS3_SELF(self);
	V_FlxCore_kill(self->m_health_bar);
	V_FlxCore_kill(self->m_hit_chance);
	SUPER(FlxCore_kill((FlxCore *)self));
}

void GathTargetInfo_static_init(void)
{
}
