/* com/titch/LevelUp/save/SavData.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef SavData_gcRefs[] = {
	{(uint16_t)offsetof(SavData, npc_scenes), 0},
	{(uint16_t)offsetof(SavData, lev_gems_c), 0},
	{(uint16_t)offsetof(SavData, lev_gems_d), 0},
	{(uint16_t)offsetof(SavData, hints), 0},
	{(uint16_t)offsetof(SavData, version), 0},
	{(uint16_t)offsetof(SavData, postboxes), 0},
	{(uint16_t)offsetof(SavData, exp_), 0},
	{(uint16_t)offsetof(SavData, stats), 0},
	{(uint16_t)offsetof(SavData, codex), 0},
	{(uint16_t)offsetof(SavData, levels), 0},
	{(uint16_t)offsetof(SavData, npc_events), 0},
};
const As3Class SavData_class = {
	"SavData", NULL, (void *(*)(void))SavData_new,
	.gcRefs = SavData_gcRefs,
	.gcRefCount = 11,
	.qualified = "com.titch.LevelUp.save::SavData",
};

SavData *SavData_new(void)
{
	SavData *self = as3_alloc_class_obj(sizeof *self);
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
