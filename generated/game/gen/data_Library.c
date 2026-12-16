/* data/Library.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */

const void *data_Library_char_main;
const void *data_Library_char_main_gun;
const void *data_Library_img_emote_;
const void *data_Library_img_pickup_exp;
const void *data_Library_img_sign;
const void *data_Library_effect_explosion_a;
const void *data_Library_effect_mote_pickup;
const void *data_Library_img_enemy_spiker;
const void *data_Library_img_enemy_oiler;
const void *data_Library_img_shot_spike;
const void *data_Library_chip_temple;
const void *data_Library_chip_dark;
const void *data_Library_map_1;
const void *data_Library_map_2;
const void *data_Library_img_npc_Dead_Dad;
const void *data_Library_img_npc_Child;
const void *data_Library_img_npc_Dead_Mom;
const void *data_Library_img_npc_Mentor;
const void *data_Library_img_npc_GhostSable;
const void *data_Library_img_faces;
const void *data_Library_img_x_icon;
const void *data_Library_img_down_icon;
const void *data_Library_img_hud_pointer_;
const void *data_Library_snd_talk_blip_;
const void *data_Library_img_hud_health_sm;
const void *data_Library_img_hud_health_big;
const void *data_Library_img_hud_karma_bar;
const void *data_Library_img_hud_karma_mask;
const void *data_Library_img_gath_title;
const void *data_Library_snd_shoot_handgun;
const void *data_Library_snd_reload_handgun;
const void *data_Library_snd_amb_rain;
const void *data_Library_snd_amb_thunder;
const void *data_Library_snd_amb_thunder_2;
const void *data_Library_snd_explode_enemy;
const void *data_Library_snd_hit_enemy;
const void *data_Library_snd_shoot_spike;
const void *data_Library_snd_karma_get;
const void *data_Library_snd_level_up;
const void *data_Library_snd_player_hit_surface;
const void *data_Library_snd_player_hurt;
const void *data_Library_snd_player_jump;
const void *data_Library_mus_temple;
const void *data_Library_events_data;

const As3Class data_Library_class = {
	"Library", NULL, (void *(*)(void))data_Library_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

data_Library *data_Library_new(void)
{
	if (!data_Library_inited)
		data_Library_static_init();
	data_Library *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &data_Library_class;
	data_Library_ctor(self);
	return self;
}

void data_Library_ctor(data_Library *self)
{
	/* super() */ (void)0;
}

As3List *data_Library_get_TriggerList(void)
{
	As3Bytes *_loc1_ = NULL;
	_loc1_ = (As3Bytes *)as3_as(any_to_inst(as3_newv(data_Library_events_data, 0, NULL)), &As3Bytes_class);
	dyn_set_site(&_dx1, NULL, any_class(as3_builtin_class("XML")), "prettyPrinting", any_bool(false));
	dyn_set_site(&_dx2, NULL, any_class(as3_builtin_class("XML")), "ignoreWhitespace", any_bool(true));
	return Xml_child(Xml_parseStrict(As3Bytes_readUTFBytes(_loc1_, AS3_NN(As3Bytes *, _loc1_)->length)), "triggers");
	return NULL;
}

As3List *data_Library_get_HintList(void)
{
	As3Bytes *_loc1_ = NULL;
	_loc1_ = (As3Bytes *)as3_as(any_to_inst(as3_newv(data_Library_events_data, 0, NULL)), &As3Bytes_class);
	dyn_set_site(&_dx3, NULL, any_class(as3_builtin_class("XML")), "prettyPrinting", any_bool(false));
	dyn_set_site(&_dx4, NULL, any_class(as3_builtin_class("XML")), "ignoreWhitespace", any_bool(true));
	return Xml_child(Xml_parseStrict(As3Bytes_readUTFBytes(_loc1_, AS3_NN(As3Bytes *, _loc1_)->length)), "hints");
	return NULL;
}

bool data_Library_inited;
void data_Library_static_init(void)
{
	if (data_Library_inited)
		return;
	data_Library_inited = true;
	data_Library_char_main = &Library_char_main_class;
	data_Library_char_main_gun = &Library_char_main_gun_class;
	data_Library_img_emote_ = &data_Library_img_emote_class;
	data_Library_img_pickup_exp = &Library_img_pickup_exp_class;
	data_Library_img_sign = &Library_img_sign_class;
	data_Library_effect_explosion_a = &Library_effect_explosion_a_class;
	data_Library_effect_mote_pickup = &Library_effect_mote_pickup_class;
	data_Library_img_enemy_spiker = &Library_img_enemy_spiker_class;
	data_Library_img_enemy_oiler = &Library_img_enemy_oiler_class;
	data_Library_img_shot_spike = &Library_img_shot_spike_class;
	data_Library_chip_temple = &Library_chip_temple_class;
	data_Library_chip_dark = &Library_chip_dark_class;
	data_Library_map_1 = &Library_map_1_class;
	data_Library_map_2 = &Library_map_2_class;
	data_Library_img_npc_Dead_Dad = &Library_img_npc_Dead_Dad_class;
	data_Library_img_npc_Child = &Library_img_npc_Child_class;
	data_Library_img_npc_Dead_Mom = &Library_img_npc_Dead_Mom_class;
	data_Library_img_npc_Mentor = &Library_img_npc_Mentor_class;
	data_Library_img_npc_GhostSable = &Library_img_npc_GhostSable_class;
	data_Library_img_faces = &Library_img_faces_class;
	data_Library_img_x_icon = &Library_img_x_icon_class;
	data_Library_img_down_icon = &Library_img_down_icon_class;
	data_Library_img_hud_pointer_ = &data_Library_img_hud_pointer_class;
	data_Library_snd_talk_blip_ = &data_Library_snd_talk_blip_class;
	data_Library_img_hud_health_sm = &Library_img_hud_health_sm_class;
	data_Library_img_hud_health_big = &Library_img_hud_health_big_class;
	data_Library_img_hud_karma_bar = &Library_img_hud_karma_bar_class;
	data_Library_img_hud_karma_mask = &Library_img_hud_karma_mask_class;
	data_Library_img_gath_title = &Library_img_gath_title_class;
	data_Library_snd_shoot_handgun = &Library_snd_shoot_handgun_class;
	data_Library_snd_reload_handgun = &Library_snd_reload_handgun_class;
	data_Library_snd_amb_rain = &Library_snd_amb_rain_class;
	data_Library_snd_amb_thunder = &Library_snd_amb_thunder_class;
	data_Library_snd_amb_thunder_2 = &Library_snd_amb_thunder_2_class;
	data_Library_snd_explode_enemy = &Library_snd_explode_enemy_class;
	data_Library_snd_hit_enemy = &Library_snd_hit_enemy_class;
	data_Library_snd_shoot_spike = &Library_snd_shoot_spike_class;
	data_Library_snd_karma_get = &Library_snd_karma_get_class;
	data_Library_snd_level_up = &Library_snd_level_up_class;
	data_Library_snd_player_hit_surface = &Library_snd_player_hit_surface_class;
	data_Library_snd_player_hurt = &Library_snd_player_hurt_class;
	data_Library_snd_player_jump = &Library_snd_player_jump_class;
	data_Library_mus_temple = &Library_mus_temple_class;
	data_Library_events_data = &Library_events_data_class;
}
