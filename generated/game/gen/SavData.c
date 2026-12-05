/* com/titch/LevelUp/save/SavData.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class SavData_class = {
	"SavData", NULL, (void *(*)(void))SavData_new,
};

SavData *SavData_new(void)
{
	SavData *self = as3_alloc_obj(sizeof *self);
	self->klass = &SavData_class;
	SavData_ctor(self);
	return self;
}

void SavData_ctor(SavData *self)
{
	/* super() */ (void)0;
}

void SavData_static_init(void)
{
}
