/* com/titch/GatherUpDemo/effects/GathEffects.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT GathEffects_gvt = {
	.FlxCore_render = (void *)FlxLayer_render,
	.FlxCore_update = (void *)GathEffects_update,
	.FlxCore_overlapsPoint = (void *)FlxCore_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxCore_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxCore_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxCore_hitCeiling,
	.FlxCore_hitWall = (void *)FlxCore_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
};
static const As3GcRef GathEffects_gcRefs[] = {
	{(uint16_t)offsetof(GathEffects, scrollFactor), 0},
	{(uint16_t)offsetof(GathEffects, _children), 0},
	{(uint16_t)offsetof(GathEffects, m_new_drop), 0},
	{(uint16_t)offsetof(GathEffects, m_drops), 0},
};
const As3Class GathEffects_class = {
	"GathEffects", &FlxLayer_class, (void *(*)(void))GathEffects_new,
	.gvt = &GathEffects_gvt,
	.gcRefs = GathEffects_gcRefs,
	.gcRefCount = 4,
	.qualified = "com.titch.GatherUpDemo.effects::GathEffects",
};

GathEffects *GathEffects_new(void)
{
	GathEffects *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GathEffects_class;
	self->_flickerTimer = NAN;
	self->x = NAN;
	self->y = NAN;
	self->m_timer = NAN;
	self->m_drop_amount = 3;
	self->m_thunder_timer = 0;
	self->DROP_TIME = 0.1;
	GathEffects_ctor(self);
	return self;
}

void GathEffects_ctor(GathEffects *self)
{
	GathEffects *_t1;
	GathEffects *_t2;
	SUPER(FlxLayer_ctor((FlxLayer *)self));
	self->rain = false;
	self->thunder = false;
	_t1 = self, AS3_STORE_FIELD(FlxArray *, AS3_NN(GathEffects *, _t1), AS3_NN(GathEffects *, _t1)->m_drops, FlxArray_new());
	_t2 = self, AS3_NN(GathEffects *, _t2)->m_thunder_timer = ((Math_random() * 3) + 2.5);
}

void GathEffects_update(GathEffects *self)
{
	int32_t _loc1_ = 0;
	GathEffects *_t1;
	int32_t _t2;
	Point *_t3;
	Point *_t4;
	GathEffects *_t5;
	AS3_SELF(self);
	_loc1_ = 0;
	if (self->rain) {
		_loc1_ = 0;
		while (_loc1_ <= self->m_drop_amount) {
			_t1 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(GathEffects *, _t1), AS3_NN(GathEffects *, _t1)->m_new_drop, (_t2 = AS3_INT((Math_random() * 320)), FlxSprite_new(NULL, _t2, (-10), false, false, 1, 7, 1433892829)));
			(AS3_NN(FlxSprite *, self->m_new_drop)->maxVelocity)->y = 300;
			_t3 = AS3_NN(FlxSprite *, self->m_new_drop)->velocity, _t3->y = ((Math_random() * 30) + 270);
			_t4 = AS3_NN(FlxSprite *, self->m_new_drop)->scrollFactor, _t4->x = ((AS3_NN(FlxSprite *, self->m_new_drop)->scrollFactor)->y = 0);
			List_unshift(AS3_NN(As3List *, ((As3List *)self->m_drops)), any_obj(self->m_new_drop));
			FlxLayer_add((FlxLayer *)self, AS3_ITEM_TO(FlxCore *, List_get(((As3List *)self->m_drops), 0), List_getObj(((As3List *)self->m_drops), 0), &FlxCore_class));
			if ((int64_t)(List_length(AS3_NN(As3List *, ((As3List *)self->m_drops)))) > (int64_t)200) {
				V_FlxCore_kill(((FlxSprite *)any_cast(List_pop(AS3_NN(As3List *, ((As3List *)self->m_drops))), &FlxSprite_class)));
			}
			_loc1_++;
		}
	}
	if (self->thunder) {
		self->m_thunder_timer -= FlxG_elapsed;
		if (self->m_thunder_timer < 0) {
			if (AS3_INT((Math_random() * 2)) == 1) {
				FlxG_play((*((data_Library_inited ? (void)0 : data_Library_static_init()), &data_Library_snd_amb_thunder)), 1);
			} else {
				FlxG_play((*((data_Library_inited ? (void)0 : data_Library_static_init()), &data_Library_snd_amb_thunder_2)), 1);
			}
			_t5 = self, AS3_NN(GathEffects *, _t5)->m_thunder_timer = ((Math_random() * 3) + 4.5);
			FlxG_flash(4294967295u, 0.5, any_obj(NULL), true);
		}
	}
	SUPER(FlxLayer_update((FlxLayer *)self));
}

void GathEffects_static_init(void)
{
}
