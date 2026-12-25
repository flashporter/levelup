/* haxe/Log.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

Any Log_trace = {.tag = ANY_T_NULL};
Any Log_clear = {.tag = ANY_T_NULL};
Any Log_setColor = {.tag = ANY_T_NULL};

const As3Class Log_class = {
	"Log", NULL, (void *(*)(void))Log_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "haxe::Log",
};

Log *Log_new(void)
{
	if (!Log_inited)
		Log_static_init();
	Log *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Log_class;
	Log_ctor(self);
	return self;
}

void Log_ctor(Log *self)
{
}

bool Log_inited;
/* the statements written in the class body (outside any function) */
static void Log_static_block(void)
{
	Any _temp_2 = ANY_UNDEF;
	Any _temp_1 = ANY_UNDEF;
	_temp_2 = as3_global();
	_temp_1 = any_class(&Log_class);
}

void Log_static_init(void)
{
	if (Log_inited)
		return;
	Log_inited = true;
	Log_static_block();
}
