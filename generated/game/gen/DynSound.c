/* DynSound.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

typedef struct DynSound_playSound_env DynSound_playSound_env;
struct DynSound_playSound_env {
	void *up;
	As3Bytes *swf;
};
static void DynSound_fn1(DynSound_playSound_env *_penv, Any param1);
static Any DynSound_fn1_thunk(void *_penv, int argc, const Any *argv);

const As3Class DynSound_class = {
	"DynSound", NULL, (void *(*)(void))DynSound_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

DynSound *DynSound_new(void)
{
	DynSound *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &DynSound_class;
	DynSound_ctor(self);
	return self;
}

void DynSound_ctor(DynSound *self)
{
}

void DynSound_writeTagInfo(As3Bytes *param1, int32_t param2, int32_t param3)
{
	if (param3 >= 63) {
		As3Bytes_writeShort(param1, (((int32_t)((uint32_t)param2 << (6 & 31))) | 0x3F));
		As3Bytes_writeInt(param1, param3);
	} else {
		As3Bytes_writeShort(param1, (((int32_t)((uint32_t)param2 << (6 & 31))) | param3));
	}
}

Loader *DynSound_playSound(As3Bytes *param1, bool param2, bool param3)
{
	Loader *_loc4_ = NULL;
	DynSound_playSound_env *_env = as3_alloc_obj(sizeof *_env);
	_env->up = NULL;
	_env->swf = NULL;
	AS3_STORE_WB(As3Bytes *, _env->swf, As3Bytes_new());
	AS3_STORE_WB(const char *, AS3_NN(As3Bytes *, _env->swf)->endian, Endian_LITTLE_ENDIAN);
	As3Bytes_writeByte(_env->swf, 70);
	As3Bytes_writeByte(_env->swf, 87);
	As3Bytes_writeByte(_env->swf, 83);
	As3Bytes_writeByte(_env->swf, 7);
	As3Bytes_writeUnsignedInt(_env->swf, 0);
	As3Bytes_writeByte(_env->swf, 120);
	As3Bytes_writeByte(_env->swf, 0);
	As3Bytes_writeByte(_env->swf, 5);
	As3Bytes_writeByte(_env->swf, 95);
	As3Bytes_writeByte(_env->swf, 0);
	As3Bytes_writeByte(_env->swf, 0);
	As3Bytes_writeByte(_env->swf, 15);
	As3Bytes_writeByte(_env->swf, 160);
	As3Bytes_writeByte(_env->swf, 0);
	As3Bytes_writeByte(_env->swf, 0);
	As3Bytes_writeByte(_env->swf, 12);
	As3Bytes_writeShort(_env->swf, 1);
	DynSound_writeTagInfo(_env->swf, 14, (int32_t)(uint32_t)(((int64_t)7 + (AS3_NN(As3Bytes *, param1)->length))));
	As3Bytes_writeShort(_env->swf, 1);
	if (param3) {
		As3Bytes_writeByte(_env->swf, 62);
	} else {
		As3Bytes_writeByte(_env->swf, 60);
	}
	As3Bytes_writeUnsignedInt(_env->swf, AS3_NN(As3Bytes *, param1)->length);
	As3Bytes_writeBytes(_env->swf, param1, 0, 0);
	DynSound_writeTagInfo(_env->swf, 15, 3);
	As3Bytes_writeShort(_env->swf, 1);
	if (param2) {
		As3Bytes_writeByte(_env->swf, 4);
		As3Bytes_writeShort(_env->swf, 65535);
	} else {
		As3Bytes_writeByte(_env->swf, 0);
	}
	DynSound_writeTagInfo(_env->swf, 0, 0);
	AS3_NN(As3Bytes *, _env->swf)->position = 4;
	As3Bytes_writeUnsignedInt(_env->swf, AS3_NN(As3Bytes *, _env->swf)->length);
	AS3_NN(As3Bytes *, _env->swf)->position = 0;
	_loc4_ = Loader_new();
	Loader_loadBytes((Loader *)_loc4_, any_obj(_env->swf), any_obj(NULL));
	V_EventDispatcher_addEventListener(_loc4_, Event_COMPLETE, any_fn4(_env, (void *)DynSound_fn1, DynSound_fn1_thunk, 1), false, 0, false);
	return _loc4_;
	return NULL;
}

void DynSound_static_init(void)
{
}

static void DynSound_fn1(DynSound_playSound_env *_penv, Any param1)
{
	(void)_penv;
	As3Bytes_set_length(_penv->swf, 0);
}

static Any DynSound_fn1_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	DynSound_fn1(_penv, (argc > 0 ? argv[0] : ANY_UNDEF));
	return ANY_UNDEF;
}

