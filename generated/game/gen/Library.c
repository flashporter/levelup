/* com/titch/LevelUp/data/Library.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */
static As3DynSite _dx9; /* a dynamic access's site */
static As3DynSite _dx10; /* a dynamic access's site */

const void *Library_img_char_;
const void *Library_img_gem_;
const void *Library_img_giant_gem_;
const void *Library_img_dark_gem_;
const void *Library_img_postbox_;
const void *Library_img_spring_pump_;
const void *Library_img_spring_base_;
const void *Library_img_heart_;
const void *Library_img_hint_bubble_;
const void *Library_img_lever_;
const void *Library_img_race_start_;
const void *Library_img_race_end_;
const void *Library_img_boy_;
const void *Library_img_roundite_skinny_;
const void *Library_img_roundite_;
const void *Library_img_roundite_wrestler_;
const void *Library_img_roundite_punk_;
const void *Library_img_roundite_mama_;
const void *Library_img_squarian_;
const void *Library_img_squarian_ghost_;
const void *Library_img_squarian_striped_;
const void *Library_img_squarian_wide_;
const void *Library_img_squarian_baby_;
const void *Library_img_computer_;
const void *Library_img_door_;
const void *Library_img_pipe_;
const void *Library_img_lock_comp_;
const void *Library_img_spark_;
const void *Library_img_spark_black_;
const void *Library_img_emote_;
const void *Library_img_boulder_;
const void *Library_img_boulder_bg_;
const void *Library_img_boulder_bits_;
const void *Library_img_mine_;
const void *Library_img_beam_;
const void *Library_img_shot_;
const void *Library_img_boulder_shadow_;
const void *Library_img_radar_sprite_;
const void *Library_lev_faces_;
const void *Library_hud_codex_images_;
const void *Library_img_key_x_;
const void *Library_img_hud_heart_;
const void *Library_img_hud_pointer_;
const void *Library_img_title_;
const void *Library_img_hud_exp_icon_;
const void *Library_img_skill_icon_;
const void *Library_img_spiker_;
const void *Library_img_oiler_;
const void *Library_img_worm_;
const void *Library_img_wasp_;
const void *Library_img_tyrant_;
const void *Library_img_lava_;
const void *Library_img_boss_;
const void *Library_chp_grass_;
const void *Library_chp_boss_;
const void *Library_img_par_respawn_;
const void *Library_img_par_intro_;
const void *Library_img_fireball_;
const void *Library_snd_level_;
const void *Library_snd_jump_;
const void *Library_snd_land_;
const void *Library_snd_damage_;
const void *Library_snd_pickup_;
const void *Library_snd_talk_blip_;
const void *Library_snd_double_jump_;
const void *Library_snd_respawn_;
const void *Library_snd_respawn_start_;
const void *Library_snd_death_;
const void *Library_snd_level_down_;
const void *Library_snd_dash_;
const void *Library_snd_dash_stun_;
const void *Library_snd_day_start_;
const void *Library_snd_memory_;
const void *Library_snd_heartbeat_;
const void *Library_snd_ending_bg_;
const void *Library_snd_pickup_dark_;
const void *Library_snd_lever_push_;
const void *Library_snd_water_start_;
const void *Library_snd_hint_;
const void *Library_snd_fireball_shoot_;
const void *Library_snd_race_start_;
const void *Library_snd_race_finish_;
const void *Library_snd_menu_fail_;
const void *Library_snd_check_;
const void *Library_snd_tick_;
const void *Library_snd_boss_hurt_;
const void *Library_snd_boss_shoot_;
const void *Library_snd_boss_summon_;
const void *Library_snd_boulder_hit_;
const void *Library_snd_cast_init_;
const void *Library_snd_boss_land_;
const void *Library_snd_boss_swing_;
const void *Library_snd_boss_death_;
const void *Library_snd_menu_confirm_;
const void *Library_snd_menu_select_;
const void *Library_snd_menu_close_;
const void *Library_img_panel1_;
const void *Library_img_panel2_;
const void *Library_img_panel3_;
const void *Library_img_panel4_;
const void *Library_img_panel5_;
const void *Library_img_panel6_;
const void *Library_img_panel7_;
const void *Library_img_panel8_;
const void *Library_snd_intro_fall_;
const void *Library_snd_intro_hit_;
const void *Library_snd_intro_energy_;
const void *Library_snd_intro_birds_;
const void *Library_xml_data_;
const void *Library_xml_boss_;
const void *Library_xml_npcs_;
const void *Library_xml_events_;
const void *Library_xml_codex_;
const void *Library_MED_RACE_;
const void *Library_MED_ALL_CODEX_;
const void *Library_MED_ALL_GEMS_;
const void *Library_MED_100_GEMS_;
const void *Library_MED_ALL_HUGE_;
const void *Library_MED_400_GEMS_;
const void *Library_MED_ALL_LEVELS_;
const void *Library_MED_NO_LOVE_;
const void *Library_MED_DAY_0_;
const void *Library_MED_ALL_SKILLS_;
const void *Library_MED_ALL_CHECK_;
const void *Library_MED_100_;
const void *Library_MED_7_DAYS_;
const void *Library_MED_GAME_END_;
const void *Library_mus_day_bad_;
const void *Library_mus_day_good_;
const void *Library_mus_night_;
const void *Library_mus_credits_;
const void *Library_img_more_icon_;
As3List *Library_npc_list;

const As3Class Library_class = {
	"Library", NULL, (void *(*)(void))Library_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

Library *Library_new(void)
{
	if (!Library_inited)
		Library_static_init();
	Library *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Library_class;
	Library_ctor(self);
	return self;
}

void Library_ctor(Library *self)
{
	/* super() */ (void)0;
}

As3Xml *Library_get_event_data(void)
{
	As3Bytes *_loc1_ = NULL;
	_loc1_ = (As3Bytes *)as3_as(any_to_inst(as3_newv(Library_xml_events_, 0, NULL)), &As3Bytes_class);
	dyn_set_site(&_dx1, NULL, any_class(as3_builtin_class("XML")), "prettyPrinting", any_bool(false));
	dyn_set_site(&_dx2, NULL, any_class(as3_builtin_class("XML")), "ignoreWhitespace", any_bool(true));
	return Xml_parseStrict(As3Bytes_readUTFBytes(_loc1_, AS3_NN(As3Bytes *, _loc1_)->length));
	return NULL;
}

As3Xml *Library_get_npc_data(void)
{
	As3Bytes *_loc1_ = NULL;
	_loc1_ = (As3Bytes *)as3_as(any_to_inst(as3_newv(Library_xml_npcs_, 0, NULL)), &As3Bytes_class);
	dyn_set_site(&_dx3, NULL, any_class(as3_builtin_class("XML")), "prettyPrinting", any_bool(false));
	dyn_set_site(&_dx4, NULL, any_class(as3_builtin_class("XML")), "ignoreWhitespace", any_bool(true));
	return Xml_parseStrict(As3Bytes_readUTFBytes(_loc1_, AS3_NN(As3Bytes *, _loc1_)->length));
	return NULL;
}

As3Xml *Library_get_boss_data(void)
{
	As3Bytes *_loc1_ = NULL;
	_loc1_ = (As3Bytes *)as3_as(any_to_inst(as3_newv(Library_xml_boss_, 0, NULL)), &As3Bytes_class);
	dyn_set_site(&_dx5, NULL, any_class(as3_builtin_class("XML")), "prettyPrinting", any_bool(false));
	dyn_set_site(&_dx6, NULL, any_class(as3_builtin_class("XML")), "ignoreWhitespace", any_bool(true));
	return Xml_parseStrict(As3Bytes_readUTFBytes(_loc1_, AS3_NN(As3Bytes *, _loc1_)->length));
	return NULL;
}

As3Xml *Library_get_level_data(void)
{
	As3Bytes *_loc1_ = NULL;
	_loc1_ = (As3Bytes *)as3_as(any_to_inst(as3_newv(Library_xml_data_, 0, NULL)), &As3Bytes_class);
	dyn_set_site(&_dx7, NULL, any_class(as3_builtin_class("XML")), "prettyPrinting", any_bool(false));
	dyn_set_site(&_dx8, NULL, any_class(as3_builtin_class("XML")), "ignoreWhitespace", any_bool(true));
	return Xml_parseStrict(As3Bytes_readUTFBytes(_loc1_, AS3_NN(As3Bytes *, _loc1_)->length));
	return NULL;
}

As3Xml *Library_get_codex_data(void)
{
	As3Bytes *_loc1_ = NULL;
	_loc1_ = (As3Bytes *)as3_as(any_to_inst(as3_newv(Library_xml_codex_, 0, NULL)), &As3Bytes_class);
	dyn_set_site(&_dx9, NULL, any_class(as3_builtin_class("XML")), "prettyPrinting", any_bool(false));
	dyn_set_site(&_dx10, NULL, any_class(as3_builtin_class("XML")), "ignoreWhitespace", any_bool(true));
	return Xml_parseStrict(As3Bytes_readUTFBytes(_loc1_, AS3_NN(As3Bytes *, _loc1_)->length));
	return NULL;
}

bool Library_inited;
void Library_static_init(void)
{
	if (Library_inited)
		return;
	Library_inited = true;
	Library_img_char_ = &Library_img_char_class;
	Library_img_gem_ = &Library_img_gem_class;
	Library_img_giant_gem_ = &Library_img_giant_gem_class;
	Library_img_dark_gem_ = &Library_img_dark_gem_class;
	Library_img_postbox_ = &Library_img_postbox_class;
	Library_img_spring_pump_ = &Library_img_spring_pump_class;
	Library_img_spring_base_ = &Library_img_spring_base_class;
	Library_img_heart_ = &Library_img_heart_class;
	Library_img_hint_bubble_ = &Library_img_hint_bubble_class;
	Library_img_lever_ = &Library_img_lever_class;
	Library_img_race_start_ = &Library_img_race_start_class;
	Library_img_race_end_ = &Library_img_race_end_class;
	Library_img_boy_ = &Library_img_boy_class;
	Library_img_roundite_skinny_ = &Library_img_roundite_skinny_class;
	Library_img_roundite_ = &Library_img_roundite_class;
	Library_img_roundite_wrestler_ = &Library_img_roundite_wrestler_class;
	Library_img_roundite_punk_ = &Library_img_roundite_punk_class;
	Library_img_roundite_mama_ = &Library_img_roundite_mama_class;
	Library_img_squarian_ = &Library_img_squarian_class;
	Library_img_squarian_ghost_ = &Library_img_squarian_ghost_class;
	Library_img_squarian_striped_ = &Library_img_squarian_striped_class;
	Library_img_squarian_wide_ = &Library_img_squarian_wide_class;
	Library_img_squarian_baby_ = &Library_img_squarian_baby_class;
	Library_img_computer_ = &Library_img_computer_class;
	Library_img_door_ = &Library_img_door_class;
	Library_img_pipe_ = &Library_img_pipe_class;
	Library_img_lock_comp_ = &Library_img_lock_comp_class;
	Library_img_spark_ = &Library_img_spark_class;
	Library_img_spark_black_ = &Library_img_spark_black_class;
	Library_img_emote_ = &Library_img_emote_class;
	Library_img_boulder_ = &Library_img_boulder_class;
	Library_img_boulder_bg_ = &Library_img_boulder_bg_class;
	Library_img_boulder_bits_ = &Library_img_boulder_bits_class;
	Library_img_mine_ = &Library_img_mine_class;
	Library_img_beam_ = &Library_img_beam_class;
	Library_img_shot_ = &Library_img_shot_class;
	Library_img_boulder_shadow_ = &Library_img_boulder_shadow_class;
	Library_img_radar_sprite_ = &Library_img_radar_sprite_class;
	Library_lev_faces_ = &Library_lev_faces_class;
	Library_hud_codex_images_ = &Library_hud_codex_images_class;
	Library_img_key_x_ = &Library_img_key_x_class;
	Library_img_hud_heart_ = &Library_img_hud_heart_class;
	Library_img_hud_pointer_ = &Library_img_hud_pointer_class;
	Library_img_title_ = &Library_img_title_class;
	Library_img_hud_exp_icon_ = &Library_img_hud_exp_icon_class;
	Library_img_skill_icon_ = &Library_img_skill_icon_class;
	Library_img_spiker_ = &Library_img_spiker_class;
	Library_img_oiler_ = &Library_img_oiler_class;
	Library_img_worm_ = &Library_img_worm_class;
	Library_img_wasp_ = &Library_img_wasp_class;
	Library_img_tyrant_ = &Library_img_tyrant_class;
	Library_img_lava_ = &Library_img_lava_class;
	Library_img_boss_ = &Library_img_boss_class;
	Library_chp_grass_ = &Library_chp_grass_class;
	Library_chp_boss_ = &Library_chp_boss_class;
	Library_img_par_respawn_ = &Library_img_par_respawn_class;
	Library_img_par_intro_ = &Library_img_par_intro_class;
	Library_img_fireball_ = &Library_img_fireball_class;
	Library_snd_level_ = &Library_snd_level_class;
	Library_snd_jump_ = &Library_snd_jump_class;
	Library_snd_land_ = &Library_snd_land_class;
	Library_snd_damage_ = &Library_snd_damage_class;
	Library_snd_pickup_ = &Library_snd_pickup_class;
	Library_snd_talk_blip_ = &Library_snd_talk_blip_class;
	Library_snd_double_jump_ = &Library_snd_double_jump_class;
	Library_snd_respawn_ = &Library_snd_respawn_class;
	Library_snd_respawn_start_ = &Library_snd_respawn_start_class;
	Library_snd_death_ = &Library_snd_death_class;
	Library_snd_level_down_ = &Library_snd_level_down_class;
	Library_snd_dash_ = &Library_snd_dash_class;
	Library_snd_dash_stun_ = &Library_snd_dash_stun_class;
	Library_snd_day_start_ = &Library_snd_day_start_class;
	Library_snd_memory_ = &Library_snd_memory_class;
	Library_snd_heartbeat_ = &Library_snd_heartbeat_class;
	Library_snd_ending_bg_ = &Library_snd_ending_bg_class;
	Library_snd_pickup_dark_ = &Library_snd_pickup_dark_class;
	Library_snd_lever_push_ = &Library_snd_lever_push_class;
	Library_snd_water_start_ = &Library_snd_water_start_class;
	Library_snd_hint_ = &Library_snd_hint_class;
	Library_snd_fireball_shoot_ = &Library_snd_fireball_shoot_class;
	Library_snd_race_start_ = &Library_snd_race_start_class;
	Library_snd_race_finish_ = &Library_snd_race_finish_class;
	Library_snd_menu_fail_ = &Library_snd_menu_fail_class;
	Library_snd_check_ = &Library_snd_check_class;
	Library_snd_tick_ = &Library_snd_tick_class;
	Library_snd_boss_hurt_ = &Library_snd_boss_hurt_class;
	Library_snd_boss_shoot_ = &Library_snd_boss_shoot_class;
	Library_snd_boss_summon_ = &Library_snd_boss_summon_class;
	Library_snd_boulder_hit_ = &Library_snd_boulder_hit_class;
	Library_snd_cast_init_ = &Library_snd_cast_init_class;
	Library_snd_boss_land_ = &Library_snd_boss_land_class;
	Library_snd_boss_swing_ = &Library_snd_boss_swing_class;
	Library_snd_boss_death_ = &Library_snd_boss_death_class;
	Library_snd_menu_confirm_ = &Library_snd_menu_confirm_class;
	Library_snd_menu_select_ = &Library_snd_menu_select_class;
	Library_snd_menu_close_ = &Library_snd_menu_close_class;
	Library_img_panel1_ = &Library_img_panel1_class;
	Library_img_panel2_ = &Library_img_panel2_class;
	Library_img_panel3_ = &Library_img_panel3_class;
	Library_img_panel4_ = &Library_img_panel4_class;
	Library_img_panel5_ = &Library_img_panel5_class;
	Library_img_panel6_ = &Library_img_panel6_class;
	Library_img_panel7_ = &Library_img_panel7_class;
	Library_img_panel8_ = &Library_img_panel8_class;
	Library_snd_intro_fall_ = &Library_snd_intro_fall_class;
	Library_snd_intro_hit_ = &Library_snd_intro_hit_class;
	Library_snd_intro_energy_ = &Library_snd_intro_energy_class;
	Library_snd_intro_birds_ = &Library_snd_intro_birds_class;
	Library_xml_data_ = &Library_xml_data_class;
	Library_xml_boss_ = &Library_xml_boss_class;
	Library_xml_npcs_ = &Library_xml_npcs_class;
	Library_xml_events_ = &Library_xml_events_class;
	Library_xml_codex_ = &Library_xml_codex_class;
	Library_MED_RACE_ = &Library_MED_RACE_class;
	Library_MED_ALL_CODEX_ = &Library_MED_ALL_CODEX_class;
	Library_MED_ALL_GEMS_ = &Library_MED_ALL_GEMS_class;
	Library_MED_100_GEMS_ = &Library_MED_100_GEMS_class;
	Library_MED_ALL_HUGE_ = &Library_MED_ALL_HUGE_class;
	Library_MED_400_GEMS_ = &Library_MED_400_GEMS_class;
	Library_MED_ALL_LEVELS_ = &Library_MED_ALL_LEVELS_class;
	Library_MED_NO_LOVE_ = &Library_MED_NO_LOVE_class;
	Library_MED_DAY_0_ = &Library_MED_DAY_0_class;
	Library_MED_ALL_SKILLS_ = &Library_MED_ALL_SKILLS_class;
	Library_MED_ALL_CHECK_ = &Library_MED_ALL_CHECK_class;
	Library_MED_100_ = &Library_MED_100_class;
	Library_MED_7_DAYS_ = &Library_MED_7_DAYS_class;
	Library_MED_GAME_END_ = &Library_MED_GAME_END_class;
	Library_mus_day_bad_ = &Library_mus_day_bad_class;
	Library_mus_day_good_ = &Library_mus_day_good_class;
	Library_mus_night_ = &Library_mus_night_class;
	Library_mus_credits_ = &Library_mus_credits_class;
	Library_img_more_icon_ = &Library_img_more_icon_class;
	Library_npc_list = Xml_child(Library_get_npc_data(), "*");
}
