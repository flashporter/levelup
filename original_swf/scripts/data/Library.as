package data
{
   import flash.utils.ByteArray;
   
   public class Library
   {
      
      public static const char_main:Class = Library_char_main;
      
      public static const char_main_gun:Class = Library_char_main_gun;
      
      public static const img_emote:Class = Library_img_emote;
      
      public static const img_pickup_exp:Class = Library_img_pickup_exp;
      
      public static const img_sign:Class = Library_img_sign;
      
      public static const effect_explosion_a:Class = Library_effect_explosion_a;
      
      public static const effect_mote_pickup:Class = Library_effect_mote_pickup;
      
      public static const img_enemy_spiker:Class = Library_img_enemy_spiker;
      
      public static const img_enemy_oiler:Class = Library_img_enemy_oiler;
      
      public static const img_shot_spike:Class = Library_img_shot_spike;
      
      public static const chip_temple:Class = Library_chip_temple;
      
      public static const chip_dark:Class = Library_chip_dark;
      
      public static const map_1:Class = Library_map_1;
      
      public static const map_2:Class = Library_map_2;
      
      public static const img_npc_Dead_Dad:Class = Library_img_npc_Dead_Dad;
      
      public static const img_npc_Child:Class = Library_img_npc_Child;
      
      public static const img_npc_Dead_Mom:Class = Library_img_npc_Dead_Mom;
      
      public static const img_npc_Mentor:Class = Library_img_npc_Mentor;
      
      public static const img_npc_GhostSable:Class = Library_img_npc_GhostSable;
      
      public static const img_faces:Class = Library_img_faces;
      
      public static const img_x_icon:Class = Library_img_x_icon;
      
      public static const img_down_icon:Class = Library_img_down_icon;
      
      public static const img_hud_pointer:Class = Library_img_hud_pointer;
      
      public static const snd_talk_blip:Class = Library_snd_talk_blip;
      
      public static const img_hud_health_sm:Class = Library_img_hud_health_sm;
      
      public static const img_hud_health_big:Class = Library_img_hud_health_big;
      
      public static const img_hud_karma_bar:Class = Library_img_hud_karma_bar;
      
      public static const img_hud_karma_mask:Class = Library_img_hud_karma_mask;
      
      public static const img_gath_title:Class = Library_img_gath_title;
      
      public static const snd_shoot_handgun:Class = Library_snd_shoot_handgun;
      
      public static const snd_reload_handgun:Class = Library_snd_reload_handgun;
      
      public static const snd_amb_rain:Class = Library_snd_amb_rain;
      
      public static const snd_amb_thunder:Class = Library_snd_amb_thunder;
      
      public static const snd_amb_thunder_2:Class = Library_snd_amb_thunder_2;
      
      public static const snd_explode_enemy:Class = Library_snd_explode_enemy;
      
      public static const snd_hit_enemy:Class = Library_snd_hit_enemy;
      
      public static const snd_shoot_spike:Class = Library_snd_shoot_spike;
      
      public static const snd_karma_get:Class = Library_snd_karma_get;
      
      public static const snd_level_up:Class = Library_snd_level_up;
      
      public static const snd_player_hit_surface:Class = Library_snd_player_hit_surface;
      
      public static const snd_player_hurt:Class = Library_snd_player_hurt;
      
      public static const snd_player_jump:Class = Library_snd_player_jump;
      
      public static const mus_temple:Class = Library_mus_temple;
      
      public static const events_data:Class = Library_events_data;
      
      public function Library()
      {
         super();
      }
      
      public static function get TriggerList() : XMLList
      {
         var _loc1_:ByteArray = new events_data() as ByteArray;
         XML.prettyPrinting = false;
         XML.ignoreWhitespace = true;
         return XML(_loc1_.readUTFBytes(_loc1_.length)).triggers;
      }
      
      public static function get HintList() : XMLList
      {
         var _loc1_:ByteArray = new events_data() as ByteArray;
         XML.prettyPrinting = false;
         XML.ignoreWhitespace = true;
         return XML(_loc1_.readUTFBytes(_loc1_.length)).hints;
      }
   }
}

