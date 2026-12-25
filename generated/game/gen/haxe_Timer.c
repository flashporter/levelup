/* haxe/Timer.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

typedef struct haxe_Timer_ctor_env haxe_Timer_ctor_env;
struct haxe_Timer_ctor_env {
	void *up;
	haxe_Timer *self;
	haxe_Timer *me;
};
static void haxe_Timer_fn1(haxe_Timer_ctor_env *_penv);
static Any haxe_Timer_fn1_thunk(void *_penv, int argc, const Any *argv);
static void haxe_Timer_fn2(haxe_Timer_ctor_env *_penv);
static Any haxe_Timer_fn2_thunk(void *_penv, int argc, const Any *argv);
typedef struct haxe_Timer_delay_env haxe_Timer_delay_env;
struct haxe_Timer_delay_env {
	void *up;
	Any f;
	haxe_Timer *t;
};
static void haxe_Timer_fn3(haxe_Timer_delay_env *_penv);
static Any haxe_Timer_fn3_thunk(void *_penv, int argc, const Any *argv);

static const As3GcRef haxe_Timer_gcRefs[] = {
	{(uint16_t)offsetof(haxe_Timer, run), 1},
	{(uint16_t)offsetof(haxe_Timer, id), 1},
};
const As3Class haxe_Timer_class = {
	"Timer", NULL, NULL,
	.gcRefs = haxe_Timer_gcRefs,
	.gcRefCount = 2,
	.qualified = "haxe::Timer",
};

haxe_Timer *haxe_Timer_new(int32_t param1)
{
	haxe_Timer *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &haxe_Timer_class;
	AS3_STORE_WB_ANY(self->run, ANY_NULL);
	AS3_STORE_WB_ANY(self->id, ANY_NULL);
	haxe_Timer_ctor(self, param1);
	return self;
}

void haxe_Timer_ctor(haxe_Timer *self, int32_t param1)
{
	haxe_Timer_ctor_env *_env = as3_alloc_obj(sizeof *_env);
	_env->up = NULL;
	_env->self = self;
	_env->me = NULL;
	if (Boot_skip_constructor) {
		return;
	}
	AS3_STORE_WB_ANY(self->run, any_fn4(_env, (void *)haxe_Timer_fn1, haxe_Timer_fn1_thunk, 0));
	AS3_STORE_WB(haxe_Timer *, _env->me, self);
	AS3_STORE_WB_ANY(self->id, any_num(pkgfn_setInterval_call(any_fn4(_env, (void *)haxe_Timer_fn2, haxe_Timer_fn2_thunk, 0), param1, List_new())));
}

haxe_Timer *haxe_Timer_delay(Any param1, int32_t param2)
{
	haxe_Timer_delay_env *_env = as3_alloc_obj(sizeof *_env);
	_env->up = NULL;
	_env->f = ANY_NULL;
	_env->t = NULL;
	AS3_STORE_WB_ANY(_env->f, param1);
	AS3_STORE_WB(haxe_Timer *, _env->t, haxe_Timer_new(param2));
	AS3_STORE_WB_ANY(AS3_NN(haxe_Timer *, _env->t)->run, any_fn4(_env, (void *)haxe_Timer_fn3, haxe_Timer_fn3_thunk, 0));
	return _env->t;
	return NULL;
}

Number haxe_Timer_stamp(void)
{
	return ((Number)(as3_getTimer()) / 1000);
	return NAN;
}

void haxe_Timer_stop(haxe_Timer *self)
{
	AS3_SELF(self);
	if (any_is_null(self->id)) {
		return;
	}
	pkgfn_clearInterval_call(AS3_UINT(any_to_num(self->id)));
	AS3_STORE_WB_ANY(self->id, any_obj(NULL));
}

void haxe_Timer_static_init(void)
{
}

static void haxe_Timer_fn1(haxe_Timer_ctor_env *_penv)
{
	(void)_penv;
	haxe_Timer *self = _penv->self;
	(void)self;
}

static Any haxe_Timer_fn1_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	haxe_Timer_fn1(_penv);
	return ANY_UNDEF;
}

static void haxe_Timer_fn2(haxe_Timer_ctor_env *_penv)
{
	(void)_penv;
	haxe_Timer *self = _penv->self;
	(void)self;
	any_callv(AS3_NN(haxe_Timer *, _penv->me)->run, 0, NULL);
}

static Any haxe_Timer_fn2_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	haxe_Timer_fn2(_penv);
	return ANY_UNDEF;
}

static void haxe_Timer_fn3(haxe_Timer_delay_env *_penv)
{
	(void)_penv;
	haxe_Timer_stop((haxe_Timer *)_penv->t);
	any_callv(_penv->f, 0, NULL);
}

static Any haxe_Timer_fn3_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	haxe_Timer_fn3(_penv);
	return ANY_UNDEF;
}

