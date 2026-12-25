/* com/titch/GatherUpDemo/GathFloatingMessage.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT GathFloatingMessage_gvt = {
	.FlxCore_render = (void *)FlxText_render,
	.FlxCore_update = (void *)GathFloatingMessage_update,
	.FlxCore_overlapsPoint = (void *)FlxCore_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxCore_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxCore_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxCore_hitCeiling,
	.FlxCore_hitWall = (void *)FlxCore_hitWall,
	.FlxCore_collide = (void *)FlxCore_collide,
	.FlxText_setText = (void *)FlxText_setText,
};
static const As3GcRef GathFloatingMessage_gcRefs[] = {
	{(uint16_t)offsetof(GathFloatingMessage, scrollFactor), 0},
	{(uint16_t)offsetof(GathFloatingMessage, _tf), 0},
	{(uint16_t)offsetof(GathFloatingMessage, _mtx), 0},
	{(uint16_t)offsetof(GathFloatingMessage, m_target), 0},
};
const As3Class GathFloatingMessage_class = {
	"GathFloatingMessage", &FlxText_class, NULL,
	.gvt = &GathFloatingMessage_gvt,
	.gcRefs = GathFloatingMessage_gcRefs,
	.gcRefCount = 4,
	.qualified = "com.titch.GatherUpDemo::GathFloatingMessage",
};

GathFloatingMessage *GathFloatingMessage_new(const char *param1, GathSprite *param2, const char *param3, int32_t param4, int32_t param5)
{
	GathFloatingMessage *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GathFloatingMessage_class;
	self->_flickerTimer = NAN;
	self->x = NAN;
	self->y = NAN;
	self->_ox = NAN;
	self->_oy = NAN;
	self->_dirty = true;
	self->angle = NAN;
	self->_oa = NAN;
	self->m_timout = 0;
	self->y_offset = (-5);
	GathFloatingMessage_ctor(self, param1, param2, param3, param4, param5);
	return self;
}

void GathFloatingMessage_ctor(GathFloatingMessage *self, const char *param1, GathSprite *param2, const char *param3, int32_t param4, int32_t param5)
{
	Number _t1;
	Number _t2;
	const char *_t3;
	uint32_t _t4;
	if (param2 != NULL) {
		AS3_STORE_FIELD(GathSprite *, self, self->m_target, param2);
		param4 = AS3_INT((AS3_NN(GathSprite *, self->m_target)->x - 64));
		param5 = AS3_INT((AS3_NN(GathSprite *, self->m_target)->y - 32));
	}
	_t1 = param4, _t2 = param5, _t3 = param1, _t4 = GathFloatingMessage_stringToColour((GathFloatingMessage *)self, param3), SUPER(FlxText_ctor((FlxText *)self, _t1, _t2, 64, 32, _t3, _t4, NULL, 8, "center", 0));
	self->m_timout = 0;
}

void GathFloatingMessage_update(GathFloatingMessage *self)
{
	AS3_SELF(self);
	if (self->active) {
		if (self->m_target != NULL) {
			self->x = (GathSprite_get_x_center(self->m_target) - ((Number)self->width / 2));
			self->y = (Number)(((int64_t)(GathSprite_get_y_center(self->m_target)) + self->y_offset));
		}
		self->m_timout += FlxG_elapsed;
		if (self->m_timout < 0.4) {
			--self->y_offset;
		}
		if (self->m_timout > 0.6) {
			self->y_offset += 3;
		}
		if (self->m_timout > 0.8) {
			FlxCore_flicker((FlxCore *)self, 0.5);
		}
		if (self->m_timout > 1.1) {
			V_FlxCore_kill(self);
		}
	}
	SUPER(FlxText_update((FlxText *)self));
}

void GathFloatingMessage_set_alpha(GathFloatingMessage *self, int32_t param1)
{
	int32_t _t1;
	AS3_SELF(self);
	if (param1 > 255) {
		param1 = 255;
	}
	if (param1 < 0) {
		param1 = 0;
	}
	FlxText_setColor((FlxText *)self, (uint32_t)(((int64_t)(((_t1 = self->m_colour), (_t1 != 0) ? 16777215 : _t1)) + param1)));
}

uint32_t GathFloatingMessage_stringToColour(GathFloatingMessage *self, const char *param1)
{
	int32_t _loc2_ = 0;
	int _s1;
	const char *_t2;
	AS3_SELF(self);
	_loc2_ = 0;
	_t2 = param1;
	_s1 = as3_streq(_t2, "red") ? 0 : as3_streq(_t2, "blue") ? 1 : as3_streq(_t2, "green") ? 2 : as3_streq(_t2, "white") ? 3 : -1;
	switch (_s1) {
	case 0:
		_loc2_ = (int32_t)(4294901760u);
		break;
	case 1:
		_loc2_ = (int32_t)(4278190335u);
		break;
	case 2:
		_loc2_ = (int32_t)(4278255360u);
		break;
	case 3:
		_loc2_ = (int32_t)(4294967295u);
		;
	}
	return AS3_UINT(_loc2_);
	return 0;
}

void GathFloatingMessage_static_init(void)
{
}
