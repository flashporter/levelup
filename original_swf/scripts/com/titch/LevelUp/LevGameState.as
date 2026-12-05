package com.titch.LevelUp
{
   import com.adamatomic.flixel.FlxArray;
   import com.adamatomic.flixel.FlxCore;
   import com.adamatomic.flixel.FlxG;
   import com.adamatomic.flixel.FlxLayer;
   import com.adamatomic.flixel.FlxSprite;
   import com.adamatomic.flixel.FlxState;
   import com.adamatomic.flixel.FlxTilemap;
   import com.titch.LevelUp.backend.LevAchievements;
   import com.titch.LevelUp.backend.LevBossBG;
   import com.titch.LevelUp.backend.LevEventManager;
   import com.titch.LevelUp.backend.LevMusic;
   import com.titch.LevelUp.data.Library;
   import com.titch.LevelUp.enemies.*;
   import com.titch.LevelUp.entities.*;
   import com.titch.LevelUp.gui.LevTitle;
   import com.titch.LevelUp.hazards.*;
   import com.titch.LevelUp.npcs.LevBoyfriend;
   import com.titch.LevelUp.npcs.LevComp;
   import com.titch.LevelUp.npcs.LevLever;
   import com.titch.LevelUp.npcs.LevNPC;
   import com.titch.LevelUp.save.SavData;
   import flash.display.BitmapData;
   import flash.geom.Point;
   import flash.media.SoundTransform;
   import flash.net.SharedObject;
   import flash.net.registerClassAlias;
   import flash.utils.Timer;
   import flash.utils.getQualifiedClassName;
   
   public class LevGameState extends FlxState
   {
      
      private static var m_music:LevMusic;
      
      public static var m_saved:SharedObject;
      
      public static var m_save_data:SavData;
      
      private static var m_boss_mode:Boolean = false;
      
      private static var volumeTranform:SoundTransform = new SoundTransform(0.3);
      
      public static var allow_cheats:Boolean = false;
      
      public static var cheats_enabled:Boolean = false;
      
      public static var m_version:String = "1.0.3";
      
      private static var m_time_running:Boolean = false;
      
      private var m_boss_max_hp:int = 35;
      
      private const AREA_EARTH:int = 9;
      
      public var bg_effects:LevBossBG;
      
      private var m_boss_time:Number;
      
      private var m_over_tilemap:FlxTilemap;
      
      private const AREA_TREE:int = 6;
      
      private var m_checkpoints:FlxArray;
      
      private var m_tilemap:FlxTilemap;
      
      private var m_boyfriend:LevBoyfriend;
      
      private var m_boss_array:FlxArray;
      
      private var m_water_is_on:Boolean = false;
      
      public var camera:LevCam;
      
      private var m_race_time:Number = -1;
      
      public var m_layer_game:FlxLayer = new FlxLayer();
      
      public var time_left:Timer;
      
      private var m_door:LevDoor;
      
      public var story_complete:Boolean;
      
      private var m_npcs:FlxArray;
      
      private const AREA_OVER:int = 2;
      
      private const AREA_SKY:int = 8;
      
      private var m_enemies:FlxArray;
      
      private const AREA_HOME:int = 1;
      
      private const AREA_TUNNEL:int = 3;
      
      private var m_race:FlxArray;
      
      private var m_bg1_tilemap:FlxTilemap;
      
      private var m_bg2_tilemap:FlxTilemap;
      
      private var m_region_old:int = 0;
      
      private var m_hints:FlxArray;
      
      private var m_par_tilemap:FlxTilemap;
      
      private var m_layer_bg:FlxLayer = new FlxLayer();
      
      private var m_race_start:LevRaceStart;
      
      private var m_intro_done:Boolean = false;
      
      private var m_img_title:LevTitle;
      
      private var m_time_max:int;
      
      private var m_layer_chip:FlxLayer = new FlxLayer();
      
      private const AREA_SACRED:int = 11;
      
      protected var m_gems:FlxArray;
      
      private const AREA_CHURCH:int = 10;
      
      private var m_timeout:Number = 1;
      
      private var m_first_input:Boolean;
      
      public var boy_state_change:int = 0;
      
      public var allow_save:Boolean;
      
      public var m_layer_hud:FlxLayer = new FlxLayer();
      
      private var m_boulders:FlxArray;
      
      private var m_pumps:FlxArray;
      
      private var m_time_temp:Number = 0;
      
      private const AREA_TOWER:int = 7;
      
      public var m_layer_effects:FlxLayer = new FlxLayer();
      
      private const AREA_MINE:int = 4;
      
      private var m_allow_warp:Boolean = true;
      
      private var NG_init:Boolean = false;
      
      private var m_event_manager:LevEventManager = new LevEventManager(Library.event_data.scenes.*,this.post_event);
      
      private var m_boss_victory:Boolean;
      
      private var start_x:int = 0;
      
      private var start_y:int = 0;
      
      private const AREA_MAGMA:int = 5;
      
      private var m_time_left:Number;
      
      private var m_region_new:int = 0;
      
      private var m_race_finish:LevRaceFinish;
      
      protected var m_player:LevPlayer;
      
      private var m_radar_update_timer:int = 15;
      
      private var m_boss:LevBoss;
      
      public function LevGameState()
      {
         super();
         this.m_gems = new FlxArray();
         this.m_npcs = new FlxArray();
         this.m_boulders = new FlxArray();
         this.m_boss_array = new FlxArray();
         this.m_checkpoints = new FlxArray();
         this.m_enemies = new FlxArray();
         this.m_pumps = new FlxArray();
         this.m_hints = new FlxArray();
         this.bg_effects = new LevBossBG();
         this.m_race = new FlxArray();
         this.m_over_tilemap = new FlxTilemap(String(Library.level_data.layer[4]),Library.chp_grass);
         this.m_bg1_tilemap = new FlxTilemap(String(Library.level_data.layer[1]),Library.chp_grass);
         this.m_bg2_tilemap = new FlxTilemap(String(Library.level_data.layer[2]),Library.chp_grass);
         this.m_par_tilemap = new FlxTilemap(String(Library.level_data.layer[0]),Library.chp_grass);
         this.m_par_tilemap.scrollFactor.x = 0.5;
         this.m_layer_bg.add(this.m_par_tilemap);
         this.m_layer_bg.add(this.bg_effects);
         this.m_layer_bg.add(this.m_bg1_tilemap);
         this.m_layer_bg.add(this.m_bg2_tilemap);
         this.spawnNPCS();
         this.spawnCheckpoints();
         this.m_player = new LevPlayer();
         this.m_layer_chip.add(this.m_player);
         LevEventManager.registerEntity(LevEntity(this.m_player));
         this.m_player.init();
         this.loadLevel();
         this.spawnObject();
         this.m_layer_game.add(this.m_over_tilemap);
         this.m_layer_hud.add(this.player.hud);
         this.camera = new LevCam();
         add(this.camera);
         add(this.m_layer_bg);
         add(this.m_layer_chip);
         add(this.m_layer_game);
         add(this.m_layer_effects);
         this.m_img_title = new LevTitle();
         this.m_layer_game.add(this.m_img_title);
         this.m_player.canLevel = true;
         this.player.codex.add("HOUSE",true);
         this.player.codex.add("Girl",true);
         this.player.canLevel = false;
         registerClassAlias("LevData",SavData);
         registerClassAlias("Achieve",LevAchievements);
         registerClassAlias("Point",Point);
         registerClassAlias("BitmapData",BitmapData);
         m_music = new LevMusic();
         this.m_player.enableControl();
         this.player.m_achivements.initSO();
         FlxG.setMusic(Library.snd_intro_birds);
         FlxG.log("init");
      }
      
      public static function startTime() : void
      {
         if(!m_boss_mode)
         {
            m_time_running = true;
         }
      }
      
      public static function stopTime() : void
      {
         m_time_running = false;
      }
      
      public static function playMusic(param1:Class) : void
      {
         m_music.play(param1);
      }
      
      public static function stopMusic() : void
      {
         m_music.stop();
      }
      
      public function cheats() : void
      {
         var _loc1_:LevCheckpoint = null;
         if(!allow_cheats)
         {
            return;
         }
         for each(_loc1_ in this.m_checkpoints)
         {
            _loc1_.activate();
         }
         this.player.m_achivements.MaxLevel = true;
         cheats_enabled = true;
         this.player.cheats();
      }
      
      public function getRadarTarget() : void
      {
         var _loc2_:LevSprite = null;
         var _loc3_:Number = NaN;
         var _loc4_:LevGem = null;
         var _loc1_:Number = 10000000000000000000;
         for each(_loc4_ in this.m_gems)
         {
            if(this.player.m_achivements.stat_gems < 660)
            {
               if(!_loc4_.dead && !_loc4_.isDragged && !_loc4_.collected)
               {
                  _loc3_ = (this.m_player.x_center - _loc4_.x) * (this.m_player.x_center - _loc4_.x) + (this.m_player.y_center - _loc4_.y) * (this.m_player.y_center - _loc4_.y);
                  if(_loc3_ < 99999999999999 && _loc1_ > _loc3_)
                  {
                     _loc1_ = _loc3_;
                     _loc2_ = _loc4_ as LevSprite;
                  }
               }
            }
            else if(!_loc4_.dead && !_loc4_.isDragged)
            {
               _loc3_ = (this.m_player.x_center - _loc4_.x) * (this.m_player.x_center - _loc4_.x) + (this.m_player.y_center - _loc4_.y) * (this.m_player.y_center - _loc4_.y);
               if(_loc3_ < 99999999999999 && _loc1_ > _loc3_)
               {
                  _loc1_ = _loc3_;
                  if(this.player.m_achivements.m_tallied_gems != 660 && !_loc4_.collected)
                  {
                     _loc2_ = _loc4_ as LevSprite;
                  }
                  else
                  {
                     _loc2_ = _loc4_ as LevSprite;
                  }
               }
            }
         }
         this.player.radar_object.setTarget(_loc2_);
      }
      
      public function activatePumps() : void
      {
         var _loc1_:LevPump = null;
         this.m_water_is_on = true;
         for each(_loc1_ in this.m_pumps)
         {
            _loc1_.activate();
         }
      }
      
      private function warpToCheckpoint(param1:LevCheckpoint) : void
      {
         FlxG.flash(4294967295,1,null,true);
         FlxG.play(Library.snd_respawn);
         this.player.x = param1.x;
         this.player.y = param1.y + 2;
      }
      
      public function raceStart() : void
      {
         this.m_race_start.trigger();
         this.m_race_time = 0;
         this.m_race_finish.reset();
      }
      
      public function saveGame() : void
      {
         var _loc1_:int = 0;
         var _loc2_:* = 0;
         m_saved = SharedObject.getLocal("LevUpData");
         if(m_saved == null)
         {
            return;
         }
         m_save_data = new SavData();
         m_save_data.gems = this.player.gems;
         m_save_data.levels = this.player.levels.slice();
         m_save_data.exp = this.player.exp.slice();
         m_save_data.age = this.player.age;
         m_save_data.stats = this.player.m_achivements.allStats.slice();
         m_save_data.codex = this.player.codex.index.slice();
         m_save_data.codex_count = this.player.codex.count;
         m_save_data.intro_complete = this.m_intro_done;
         m_save_data.time = this.m_time_left;
         m_save_data.can_level = this.player.canLevel;
         m_save_data.version = m_version;
         m_save_data.good_day = this.m_boss_victory;
         m_save_data.story_complete = this.story_complete;
         _loc1_ = this.m_gems.length - 1;
         m_save_data.lev_gems_c = new Array(_loc1_);
         m_save_data.lev_gems_d = new Array(_loc1_);
         _loc2_ = _loc1_;
         while(_loc2_ >= 0)
         {
            m_save_data.lev_gems_c[_loc2_] = this.m_gems[_loc2_].collected;
            m_save_data.lev_gems_d[_loc2_] = this.m_gems[_loc2_].dead;
            _loc2_--;
         }
         _loc1_ = this.m_npcs.length - 1;
         m_save_data.npc_events = new Array(_loc1_);
         m_save_data.npc_scenes = new Array(_loc1_);
         _loc2_ = _loc1_;
         while(_loc2_ >= 0)
         {
            m_save_data.npc_events[_loc2_] = LevNPC(this.m_npcs[_loc2_]).event_id;
            m_save_data.npc_scenes[_loc2_] = LevNPC(this.m_npcs[_loc2_]).scene_id;
            _loc2_--;
         }
         _loc1_ = this.m_checkpoints.length - 1;
         m_save_data.postboxes = new Array(_loc1_);
         _loc2_ = _loc1_;
         while(_loc2_ >= 0)
         {
            m_save_data.postboxes[_loc2_] = LevCheckpoint(this.m_checkpoints[_loc2_]).enabled;
            _loc2_--;
         }
         m_save_data.water = this.m_water_is_on;
         m_save_data.time = this.m_time_left;
         m_save_data.hints = this.player.hud.hint_status.slice();
         m_save_data.player_x = this.player.x;
         m_save_data.player_y = this.player.y;
         m_saved.data.main = null;
         m_saved.data.main = m_save_data;
         m_saved.close();
         m_save_data = null;
      }
      
      public function spawnShot(param1:Number, param2:Number, param3:int) : void
      {
         var _loc4_:LevBossShot = null;
         var _loc5_:int = 90;
         switch(param3)
         {
            case 1:
            case 0:
               _loc4_ = new LevBossShot(param1,param2,_loc5_ - 25);
               this.m_layer_game.add(_loc4_);
               this.m_enemies.add(_loc4_);
               _loc4_ = new LevBossShot(param1,param2,_loc5_ + 25);
               this.m_layer_game.add(_loc4_);
               this.m_enemies.add(_loc4_);
            case 2:
               _loc4_ = new LevBossShot(param1,param2,_loc5_ - 45);
               this.m_layer_game.add(_loc4_);
               this.m_enemies.add(_loc4_);
               _loc4_ = new LevBossShot(param1,param2,_loc5_ + 45);
               this.m_layer_game.add(_loc4_);
               this.m_enemies.add(_loc4_);
            case 3:
               _loc4_ = new LevBossShot(param1,param2,_loc5_ - 65);
               this.m_layer_game.add(_loc4_);
               this.m_enemies.add(_loc4_);
               _loc4_ = new LevBossShot(param1,param2,_loc5_ + 65);
               this.m_layer_game.add(_loc4_);
               this.m_enemies.add(_loc4_);
            case 4:
               _loc4_ = new LevBossShot(param1,param2,_loc5_ - 90);
               this.m_layer_game.add(_loc4_);
               this.m_enemies.add(_loc4_);
               _loc4_ = new LevBossShot(param1,param2,_loc5_ + 90);
               this.m_layer_game.add(_loc4_);
               this.m_enemies.add(_loc4_);
         }
      }
      
      public function spawnGems(param1:int, param2:int) : void
      {
         var _loc3_:LevGem = null;
         var _loc4_:int;
         var _loc5_:* = _loc4_ = this.m_boss.fort;
         while(_loc5_ > 0)
         {
            _loc3_ = new LevGemDark(param1 / 16,param2 / 16);
            this.m_gems.add(_loc3_);
            _loc3_.velocity.x = Math.random() * 200 - 100;
            _loc3_.velocity.y = Math.random() * 50 - 25;
            _loc3_.drag.x = 50;
            _loc3_.drag.y = 50;
            _loc3_.acceleration.y = 180;
            this.m_layer_game.add(_loc3_);
            _loc5_--;
         }
      }
      
      public function raceReset() : void
      {
         this.m_race_time = -1;
         this.m_race_start.reset();
      }
      
      private function updateTime() : void
      {
         var _loc1_:int = this.m_time_max - int(this.m_time_left);
         if(this.m_time_left < 60)
         {
            this.m_player.hud.setTimeColour(4294901760);
         }
         else
         {
            this.m_player.hud.setTimeColour(4294967295);
         }
         this.m_player.hud.updateTime(int(_loc1_ % 60),int(_loc1_ / 60));
         if(this.m_time_left < 60)
         {
            FlxG.play(Library.snd_tick,0.7);
         }
      }
      
      protected function post_event(param1:String) : void
      {
      }
      
      private function playerHitCheckpoint(param1:LevCheckpoint, param2:LevPlayer) : void
      {
         var _loc3_:LevCheckpoint = null;
         if(!param1.enabled)
         {
            ++param2.m_achivements.stat_postboxes;
            param2.updatePercentage();
         }
         if(param2.m_achivements.stat_postboxes > 1)
         {
            param2.hud.hintMessage(10);
         }
         if(!param1.last_touched)
         {
            for each(_loc3_ in this.m_checkpoints)
            {
               if(_loc3_ != null)
               {
                  _loc3_.cancle();
               }
            }
            param1.player_touch();
            this.saveGame();
            this.player.codex.add("LevPostbox");
         }
         if(FlxG.justPressed(FlxG.DOWN) && this.m_allow_warp && this.player.hasControl)
         {
            this.warpToCheckpoint(this.getNextCheckpoint(this.m_checkpoints.indexOf(param1)));
            this.m_player.gainExp(6);
            this.m_allow_warp = false;
            this.m_player.radar_object.resetPosition();
            FlxG.follow(this.m_player);
         }
         if(!this.m_allow_warp && !FlxG.kDown)
         {
            this.m_allow_warp = true;
         }
      }
      
      public function loadLevel() : void
      {
         if(this.m_tilemap != null)
         {
            this.m_tilemap.kill();
         }
         if(!m_boss_mode)
         {
            this.m_tilemap = new FlxTilemap(String(Library.level_data.layer[3]),Library.chp_grass,279,1);
            this.m_time_max = this.player.wakeTime;
            this.m_time_left = this.m_time_max;
            if(this.player.age > 0)
            {
               if(this.m_boss_victory)
               {
                  this.launchEvent("nightmare_win",1);
                  this.m_boyfriend.setEvent("Boy Mem");
               }
               else
               {
                  this.launchEvent("nightmare_loose",1);
                  this.m_boyfriend.setEvent("Boy NoMem");
                  this.m_player.amnesia();
               }
               startTime();
            }
            this.player.menu = true;
            this.m_over_tilemap.visible = true;
            this.m_bg1_tilemap.visible = true;
            this.m_bg2_tilemap.visible = true;
            this.m_par_tilemap.visible = true;
            this.bg_effects.visible = false;
         }
         else
         {
            this.player.menu = false;
            this.m_tilemap = new FlxTilemap(String(Library.boss_data.layer[0]),Library.chp_boss,1,1);
            this.spawnBoss();
            this.m_player.canLevel = false;
            this.m_over_tilemap.visible = false;
            this.m_bg1_tilemap.visible = false;
            this.m_bg2_tilemap.visible = false;
            this.m_par_tilemap.visible = false;
            playMusic(Library.mus_night);
            this.bg_effects.visible = true;
         }
         if(this.m_player != null)
         {
            this.m_player.init();
            this.setPlayerPos();
         }
         this.m_first_input = false;
         FlxG.follow(this.m_player,1);
         FlxG.followAdjust(1.3,0.5);
         FlxG.followBounds(0,0,this.m_tilemap.width,this.m_tilemap.height);
         this.m_layer_chip.add(this.m_tilemap);
         this.m_player.enableControl();
      }
      
      private function bossDamage(param1:FlxSprite, param2:LevBoss) : void
      {
         if(param2.canTakeDamage)
         {
            this.bg_effects.scramble();
            this.spawnGems(this.m_boss.x,this.m_boss.y);
            param2.hurt(0);
         }
      }
      
      public function get event_queue() : LevEventManager
      {
         return this.m_event_manager;
      }
      
      private function getCodexID(param1:*) : String
      {
         return getQualifiedClassName(param1).split("::")[1];
      }
      
      private function spawnSmallGems() : void
      {
         var _loc2_:XML = null;
         var _loc1_:XML = Library.level_data.objects[0];
      }
      
      private function setPlayerPos() : void
      {
         var _loc1_:XML = Library.level_data.objects[0];
         if(m_boss_mode)
         {
            this.start_x = this.m_player.x = 16;
            this.start_y = this.m_player.y = 320;
            return;
         }
         this.start_x = this.m_player.x = _loc1_.OBJ10[0].@x * 16;
         this.start_y = this.m_player.y = (_loc1_.OBJ10[0].@y - 1) * 16 + 5;
      }
      
      private function spawnCheckpoints() : void
      {
         var _loc2_:* = undefined;
         var _loc3_:XML = null;
         var _loc1_:XML = Library.level_data.objects[0];
         for each(_loc3_ in _loc1_.OBJ2)
         {
            this.m_checkpoints.push(new LevCheckpoint(_loc3_.@x,_loc3_.@y));
         }
         for each(_loc3_ in _loc1_.OBJ3)
         {
            this.m_pumps.push(new LevPump(_loc3_.@x,_loc3_.@y));
         }
         for each(_loc3_ in _loc1_.OBJ35)
         {
            this.m_hints.push(new LevHint(_loc3_.@x,_loc3_.@y,this.m_hints.length - 1));
         }
         this.m_race_finish = new LevRaceFinish(_loc1_.OBJ41.@x,_loc1_.OBJ41.@y - 1);
         this.m_race_start = new LevRaceStart(_loc1_.OBJ40.@x - 1,_loc1_.OBJ40.@y - 1);
         this.m_race.add(this.m_race_finish);
         this.m_race.add(this.m_race_start);
         this.m_race_start.reset();
         for each(_loc2_ in this.m_checkpoints)
         {
            this.m_layer_bg.add(_loc2_);
         }
         for each(_loc2_ in this.m_hints)
         {
            this.m_layer_game.add(_loc2_);
         }
         for each(_loc2_ in this.m_race)
         {
            this.m_layer_game.add(_loc2_);
         }
      }
      
      private function playerHitPump(param1:LevPump, param2:LevPlayer) : void
      {
         param2.codex.add("LevPump");
         if(param1.usable)
         {
            param2.hud.hintMessage(9);
            if(FlxG.justPressed(FlxG.DOWN))
            {
               this.m_player.gainExp(6);
               param1.press();
            }
         }
         if(param1.firing)
         {
            param2.spring();
         }
      }
      
      public function raceEnd() : void
      {
         this.m_race_finish.trigger();
         this.player.m_achivements.stat_race_time = this.m_race_time;
         this.m_race_time = -1;
         this.m_race_start.reset();
      }
      
      private function spawnBoss() : void
      {
         stopTime();
         this.m_boss_time = 0;
         this.m_boss = new LevBoss(this.m_player);
         this.m_layer_game.add(this.m_boss);
         this.m_boss_array.add(this.m_boss);
         this.m_event_manager.event_end();
      }
      
      public function spawnMine(param1:int, param2:int = 0) : void
      {
         var _loc5_:LevBossMine = null;
         var _loc3_:int = 90 + Math.random() * 40;
         var _loc4_:int = 240;
         var _loc6_:* = param1;
         while(_loc6_ >= 0)
         {
            if(param1 < 2)
            {
               _loc3_ = 30 + Math.random() * 30;
            }
            _loc5_ = new LevBossMine(240 + _loc3_,param2);
            this.m_enemies.add(_loc5_);
            this.m_layer_game.add(_loc5_);
            _loc5_ = new LevBossMine(240 - _loc3_,param2);
            this.m_enemies.add(_loc5_);
            this.m_layer_game.add(_loc5_);
            _loc6_--;
         }
      }
      
      public function playerHitBoss(param1:LevBoss, param2:FlxSprite) : void
      {
         if(this.m_player.hp == 0)
         {
            this.m_boss.kill();
            this.looseToBoss();
         }
         else
         {
            this.m_player.hurt(param1.power);
         }
      }
      
      private function spawnObject() : void
      {
         var _loc2_:XML = null;
         var _loc3_:FlxCore = null;
         this.m_enemies = new FlxArray();
         var _loc1_:XML = Library.level_data.objects[0];
         for each(_loc2_ in _loc1_.OBJ1)
         {
            this.m_gems.push(new LevGem(Library.img_gem,_loc2_.@x,_loc2_.@y));
         }
         for each(_loc2_ in _loc1_.OBJ4)
         {
            this.m_gems.push(new LevGemGiant(_loc2_.@x,_loc2_.@y));
         }
         for each(_loc2_ in _loc1_.OBJ5)
         {
            this.m_enemies.push(new LevTyrant(_loc2_.@x,_loc2_.@y));
         }
         for each(_loc2_ in _loc1_.OBJ6)
         {
            this.m_enemies.push(new LevSpiker(_loc2_.@x,_loc2_.@y));
         }
         for each(_loc2_ in _loc1_.OBJ7)
         {
            this.m_enemies.push(new LevOiler(_loc2_.@x,_loc2_.@y));
         }
         for each(_loc2_ in _loc1_.OBJ8)
         {
            this.m_enemies.push(new LevWorm(_loc2_.@x,_loc2_.@y));
         }
         for each(_loc2_ in _loc1_.OBJ9)
         {
            this.m_enemies.push(new LevWasp(_loc2_.@x,_loc2_.@y));
         }
         for each(_loc2_ in _loc1_.OBJ23)
         {
            this.m_enemies.push(new LevLava(_loc2_.@x,_loc2_.@y));
         }
         for each(_loc3_ in this.m_gems)
         {
            this.m_layer_game.add(_loc3_);
         }
         for each(_loc3_ in this.m_enemies)
         {
            this.m_layer_game.add(_loc3_);
         }
         for each(_loc3_ in this.m_pumps)
         {
            this.m_layer_bg.add(_loc3_);
         }
         this.m_layer_game.add(new LevPipe(_loc1_.OBJ25.@x,_loc1_.OBJ25.@y));
         this.m_door = new LevDoor(_loc1_.OBJ25.@x,_loc1_.OBJ25.@y - 1);
         this.m_layer_game.add(this.m_door);
      }
      
      private function winToBoss() : void
      {
         ++this.m_player.m_achivements.stat_won;
         this.m_boss_victory = true;
         this.m_boyfriend.dayChange(0);
         FlxG.play(Library.snd_boss_death,1);
         this.launchEvent("nightmare_win",0);
         this.m_player.hp = this.m_player.max_hp;
         this.player.codex.add("DarkGem");
         if(this.m_player.levels[5] == 1)
         {
            this.player.m_achivements.logPortalAchive("NO_LOVE");
         }
         this.m_player.m_achivements.logBossTime(this.m_boss_time);
      }
      
      public function changeTime() : void
      {
         this.m_race_time = -1;
         m_boss_mode = !m_boss_mode;
         this.player.hud.boss_mode = m_boss_mode;
         this.player.sleep = false;
         this.player.visible = true;
         this.player.clearDamage();
         this.player.alpha = 1;
         if(this.m_boss != null)
         {
            this.player.addDay();
            this.m_boss.kill();
            this.player.codex.add("LevBoss");
         }
         this.loadLevel();
         FlxG.fade(0,1);
         if(!m_boss_mode)
         {
            this.saveGame();
         }
      }
      
      public function spawnFireballs(param1:Number, param2:Number) : void
      {
         var _loc3_:LevTyrantShot = null;
         _loc3_ = new LevTyrantShot(param1 + 6,param2 + 20,0);
         this.m_layer_game.add(_loc3_);
         this.m_enemies.add(_loc3_);
         _loc3_ = new LevTyrantShot(param1 + 6,param2 + 22,358);
         this.m_layer_game.add(_loc3_);
         this.m_enemies.add(_loc3_);
         _loc3_ = new LevTyrantShot(param1 + 6,param2 + 18,2);
         this.m_layer_game.add(_loc3_);
         this.m_enemies.add(_loc3_);
      }
      
      private function spawnNPCS() : void
      {
         var _loc2_:* = undefined;
         var _loc3_:XML = null;
         var _loc4_:FlxSprite = null;
         var _loc1_:XML = Library.level_data.objects[0];
         this.m_npcs.push(new LevBoyfriend(_loc1_.OBJ11.@x,_loc1_.OBJ11.@y));
         this.m_boyfriend = this.m_npcs[0];
         this.m_npcs.push(new LevNPC("Fleet",Library.img_roundite_skinny,_loc1_.OBJ12.@x,_loc1_.OBJ12.@y,24,32));
         this.m_npcs.push(new LevNPC("Joy",Library.img_roundite,_loc1_.OBJ13.@x,_loc1_.OBJ13.@y,24,32));
         this.m_npcs.push(new LevNPC("Mama",Library.img_roundite_mama,_loc1_.OBJ14.@x,_loc1_.OBJ14.@y,24,32,0,[0,1,1,2,2,3,3,2,2,1,1,0]));
         this.m_npcs.push(new LevNPC("Hulker",Library.img_roundite_wrestler,_loc1_.OBJ15.@x,_loc1_.OBJ15.@y,24,32));
         this.m_npcs.push(new LevNPC("Nails",Library.img_roundite_punk,_loc1_.OBJ16.@x,_loc1_.OBJ16.@y,24,32,0,[0,0,0,0,1,0,0,0,2,0,0,3,0,0,0,2,0,0,1,0,0]));
         this.m_npcs.push(new LevNPC("Joe",Library.img_squarian,_loc1_.OBJ17.@x,_loc1_.OBJ17.@y,16,42,5));
         this.m_npcs.push(new LevNPC("Gordon",Library.img_squarian_ghost,_loc1_.OBJ18.@x,_loc1_.OBJ18.@y,16,42,5));
         this.m_npcs.push(new LevNPC("Fingers",Library.img_squarian_striped,_loc1_.OBJ19.@x,_loc1_.OBJ19.@y,16,42,4));
         this.m_npcs.push(new LevNPC("Brains",Library.img_squarian_wide,_loc1_.OBJ20.@x,_loc1_.OBJ20.@y,18,42,6));
         this.m_npcs.push(new LevNPC("Junior",Library.img_squarian_baby,_loc1_.OBJ21.@x,_loc1_.OBJ21.@y,16,42,2));
         this.m_npcs.push(new LevComp(_loc1_.OBJ22.@x,_loc1_.OBJ22.@y));
         this.m_npcs.push(new LevLever(_loc1_.OBJ43.@x - 2,_loc1_.OBJ43.@y));
         this.m_npcs.push(new LevLock(_loc1_.OBJ25.@x,_loc1_.OBJ25.@y));
         for each(_loc2_ in this.m_npcs)
         {
            LevEventManager.registerEntity(LevEntity(_loc2_));
            this.m_layer_bg.add(_loc2_);
            if(_loc2_ is LevComp)
            {
               for each(_loc4_ in _loc2_.mini_screens)
               {
                  this.m_layer_bg.add(_loc4_);
               }
               this.m_layer_bg.add(_loc2_.screen_text);
            }
         }
      }
      
      protected function launchEvent(param1:String, param2:int = 0) : void
      {
         this.m_event_manager.loadScript(param1,param2);
      }
      
      private function playerHitNPC(param1:LevNPC, param2:LevPlayer) : void
      {
         param2.hud.hintMessage(8);
         if(FlxG.justPressed(FlxG.DOWN) && this.m_time_left > 1 && this.m_player.hasControl && this.player.event_timer <= 0)
         {
            stopTime();
            this.m_player.codex.add(param1.id);
            if(param1.id == "Fleet" || param1.id == "Joy" || param1.id == "Mama" || param1.id == "Hulker" || param1.id == "Nails")
            {
               this.player.alignment += 5;
               if(this.player.alignment > 50)
               {
                  this.player.alignment += 5;
               }
            }
            else if(param1.id == "Joe" || param1.id == "Gordon" || param1.id == "Fingers" || param1.id == "Brains" || param1.id == "Junior")
            {
               this.player.alignment -= 5;
               if(this.player.alignment < 50)
               {
                  this.player.alignment -= 5;
               }
            }
            param1.preDialogEvent();
            this.launchEvent(param1.scene_id,param1.event_id);
            this.m_player.gainExp(6);
         }
      }
      
      private function playerHitEnemy(param1:LevEnemy, param2:LevPlayer) : void
      {
         var _loc3_:LevCheckpoint = null;
         if(param1.isPassive)
         {
            return;
         }
         this.m_player.hurt(param1.damage);
         this.m_player.codex.add(this.getCodexID(param1));
         param2.hud.hintMessage(5);
         if(this.m_player.hp == 0)
         {
            if(!m_boss_mode)
            {
               param2.hud.hintMessage(11);
               if(this.m_time_left - 60 > 0)
               {
                  this.m_time_left -= 60;
               }
               else
               {
                  this.m_time_left = 15;
               }
               for each(_loc3_ in this.m_checkpoints)
               {
                  if(_loc3_.last_touched)
                  {
                     FlxG.follow(null);
                     this.m_player.x = _loc3_.x;
                     this.m_player.y = _loc3_.y;
                     this.player.respawn();
                     startTime();
                     return;
                  }
               }
               FlxG.follow(null);
               this.m_player.x = this.start_x;
               this.m_player.y = this.start_y;
               startTime();
               this.player.respawn();
            }
            else if(!this.m_boss.dead && !this.player.in_event)
            {
               this.m_boss.kill();
               this.looseToBoss();
            }
         }
         param1.hit();
      }
      
      private function firstInputEvent() : void
      {
         if(this.m_first_input)
         {
            return;
         }
         if(!m_boss_mode && this.player.age == 0)
         {
            this.m_img_title.fade();
            startTime();
            add(this.m_layer_hud);
         }
         this.m_first_input = true;
         stage.addChild(m_music);
      }
      
      override public function update() : void
      {
         var _loc1_:* = undefined;
         var _loc2_:int = 0;
         var _loc3_:FlxSprite = null;
         var _loc4_:LevGem = null;
         var _loc5_:Number = NaN;
         var _loc6_:LevBoulder = null;
         if(!this.player.m_achivements.restore)
         {
            this.player.m_achivements.restoreMedals();
         }
         this.m_event_manager.update();
         if(this.m_timeout > 0)
         {
            this.m_timeout -= FlxG.elapsed;
         }
         if(m_time_running && !this.player.sleep)
         {
            if(m_boss_mode)
            {
               return;
            }
            _loc5_ = FlxG.elapsed;
            this.m_time_left -= _loc5_;
            this.m_time_temp += _loc5_;
            if(this.m_time_temp > 1)
            {
               this.updateTime();
               this.m_time_temp = 0;
            }
            if(this.m_time_left <= 0)
            {
               this.m_time_left = 1;
               stopTime();
               this.launchEvent("sleep",0);
            }
            if(this.m_race_time >= 0)
            {
               this.m_race_time += _loc5_;
            }
         }
         if(this.m_player.x >= 65 * 16 && !this.m_intro_done)
         {
            this.launchEvent("intro",0);
            this.m_intro_done = true;
            this.player.menu = true;
         }
         if(this.m_player.x >= 94 * 16 && this.m_boyfriend.event_id == 0 && this.m_boyfriend.scene_id == "Boy Init" && this.player.hasControl)
         {
            this.launchEvent("Pass Boy",0);
         }
         super.update();
         this.m_tilemap.collide(this.m_player);
         FlxG.overlapArray(this.m_enemies,this.m_player,this.playerHitEnemy);
         FlxG.overlapArray(this.m_npcs,this.m_player,this.playerHitNPC);
         FlxG.overlapArray(this.m_checkpoints,this.m_player,this.playerHitCheckpoint);
         FlxG.overlapArray(this.m_gems,this.m_player,this.playerHitGem);
         FlxG.overlapArray(this.m_pumps,this.m_player,this.playerHitPump);
         FlxG.overlapArray(this.m_hints,this.m_player,this.playerHitHint);
         FlxG.overlapArray(this.m_race,this.m_player,this.playerHitRace);
         if(this.m_door.exists)
         {
            this.m_door.collide(this.player);
         }
         if(this.m_gems != null && this.m_gems.length != 0)
         {
            for each(_loc4_ in this.m_gems)
            {
               if(_loc4_.onScreen() && !_loc4_.dead && _loc4_.exists)
               {
                  if(!_loc4_.isDragged)
                  {
                     this.m_tilemap.collide(_loc4_);
                  }
                  _loc2_ = (this.m_player.x_center - _loc4_.x) * (this.m_player.x_center - _loc4_.x) + (this.m_player.y_center - _loc4_.y) * (this.m_player.y_center - _loc4_.y);
                  if(_loc2_ < this.m_player.drag_dist)
                  {
                     _loc4_.drag_targ = this.m_player;
                  }
               }
            }
         }
         if(m_boss_mode)
         {
            this.m_boss_time += FlxG.elapsed;
            this.m_tilemap.collide(this.m_boss);
            for each(_loc6_ in this.m_boulders)
            {
               this.m_tilemap.collide(_loc6_);
            }
            FlxG.overlapArray(this.m_boss_array,this.m_player,this.playerHitBoss);
            FlxG.overlapArray(this.m_boulders,this.m_player,this.playerHitEnemy);
            FlxG.overlapArray(this.m_boulders,this.m_boss,this.bossDamage);
         }
         if(!this.m_first_input && FlxG.kA || FlxG.kB || FlxG.kLeft || FlxG.kRight)
         {
            this.firstInputEvent();
         }
         if(this.m_player.x > 36 * 16 && this.m_player.y > 111 * 16 && this.m_player.x < 120 * 16 && this.m_player.y < 158 * 16)
         {
            this.m_region_new = this.AREA_HOME;
         }
         if(this.m_player.y > 118 * 16 && this.m_player.x < 35 * 16 && this.m_player.y < 134 * 16)
         {
            this.m_region_new = this.AREA_SACRED;
         }
         if(this.m_player.x > 0 && this.m_player.y > 0 && this.m_player.x < 20 * 16 && this.m_player.y < 111 * 16)
         {
            this.m_region_new = this.AREA_TREE;
         }
         if(this.m_player.x > 147 * 16 && this.m_player.y > 0 && this.m_player.x < 164 * 16 && this.m_player.y < 98 * 16)
         {
            this.m_region_new = this.AREA_TOWER;
         }
         if(this.m_player.x > 152 * 16 && this.m_player.y > 124 * 16 && this.m_player.y < 194 * 16)
         {
            this.m_region_new = this.AREA_MINE;
         }
         if(this.m_player.x > 47 * 16 && this.m_player.y > 194 * 16)
         {
            this.m_region_new = this.AREA_MAGMA;
         }
         if(this.m_player.y > 194 * 16 && this.m_player.x < 47 * 16)
         {
            this.m_region_new = this.AREA_EARTH;
         }
         if(this.m_player.x > 106 * 16 && this.m_player.y > 53 * 16 && this.m_player.x < 146 * 16 && this.m_player.y < 75 * 16)
         {
            this.m_region_new = this.AREA_SKY;
         }
         if(this.m_player.x > 20 * 16 && this.m_player.x < 73 * 16 && this.m_player.y < 111 * 16 || this.m_player.x > 73 * 16 && this.m_player.y > 91 * 16 && this.m_player.x < 121 * 16 && this.m_player.y < 111 * 16 || this.m_player.x > 121 * 16 && this.m_player.y > 121 * 16 && this.m_player.x < 146 * 16 && this.m_player.y < 146 * 16 || this.m_player.x > 164 * 16 && this.m_player.x < 73 * 16 && this.m_player.y < 124 * 16)
         {
            this.m_region_new = this.AREA_OVER;
         }
         if(this.m_player.y > 158 * 16 && this.m_player.x < 121 * 16 && this.m_player.y < 194 * 16 || this.m_player.y > 158 * 16 && this.m_player.x < 35 * 16 && this.m_player.y < 135 * 16 || this.m_player.x > 121 * 16 && this.m_player.y > 176 * 16 && this.m_player.x < 147 * 16 && this.m_player.y < 99 * 16)
         {
            this.m_region_new = this.AREA_TUNNEL;
         }
         if(this.m_player.x > 106 * 16 && this.m_player.y > 53 && this.m_player.x < 146 * 16 && this.m_player.y < 75 * 16)
         {
            this.m_region_new = this.AREA_SKY;
         }
         if(this.m_player.x > 73 * 16 && this.m_player.y > 62 * 16 && this.m_player.x < 102 * 16 && this.m_player.y < 91 * 16)
         {
            this.m_region_new = this.AREA_CHURCH;
         }
         if(this.m_region_old != this.m_region_new && !m_boss_mode)
         {
            this.m_region_old = this.m_region_new;
            this.m_player.codex.addIndex(this.m_region_old + 35);
            if(this.m_race_time != -1 && this.m_region_old != this.AREA_TUNNEL && this.m_region_old != this.AREA_MINE)
            {
               this.raceReset();
            }
         }
      }
      
      public function spawnBeam(param1:int, param2:int) : void
      {
         var _loc4_:LevBossBeam = null;
         var _loc3_:int = 0;
         var _loc5_:* = 0;
         while(_loc5_ >= 0)
         {
            _loc3_ = int(14 + Math.random() * 3);
            _loc4_ = new LevBossBeam(_loc3_,true,param2);
            this.m_enemies.add(_loc4_);
            this.m_layer_game.add(_loc4_);
            _loc4_ = new LevBossBeam(_loc3_ - 1,false,param2);
            this.m_enemies.add(_loc4_);
            this.m_layer_game.add(_loc4_);
            _loc5_--;
         }
      }
      
      private function looseToBoss() : void
      {
         var _loc1_:LevGem = null;
         ++this.m_player.m_achivements.stat_lost;
         this.m_boss_victory = false;
         this.m_boyfriend.dayChange(this.player.levels[5]);
         this.launchEvent("nightmare_loose",0);
         this.m_player.hp = this.m_player.max_hp;
         for each(_loc1_ in this.m_gems)
         {
            _loc1_.respawn();
         }
      }
      
      private function getNextCheckpoint(param1:int) : LevCheckpoint
      {
         var _loc2_:LevCheckpoint = null;
         var _loc3_:LevCheckpoint = null;
         var _loc6_:int = 0;
         var _loc4_:int = this.m_checkpoints.length - 1;
         var _loc5_:int = param1;
         if(param1 + 1 > _loc4_)
         {
            param1 = -1;
         }
         while(_loc2_ == null)
         {
            _loc6_ = param1 + 1;
            while(_loc6_ <= _loc4_)
            {
               _loc3_ = this.m_checkpoints[_loc6_];
               if(_loc3_.enabled)
               {
                  _loc2_ = _loc3_;
                  break;
               }
               _loc6_++;
            }
            param1 = -1;
         }
         return _loc2_;
      }
      
      public function sleep() : void
      {
         this.m_player.velocity.x = 0;
         this.m_player.acceleration.x = 0;
         this.m_player.disableControl();
         this.m_player.sleep = true;
         stopTime();
         FlxG.fade(4278190080,3,this.changeTime,true);
      }
      
      private function playerHitHint(param1:LevHint, param2:LevPlayer) : void
      {
         param2.hud.hintMessage(param1.id);
      }
      
      public function get player() : LevPlayer
      {
         return this.m_player;
      }
      
      private function playerHitRace(param1:LevSprite, param2:LevPlayer) : void
      {
         if(param1.name == "start" && this.m_race_time == -1)
         {
            this.raceStart();
         }
         if(param1.name == "finish" && this.m_race_time >= 0)
         {
            this.raceEnd();
         }
      }
      
      public function spawnBoulder(param1:int, param2:int = 0) : void
      {
         var _loc4_:LevBoulder = null;
         var _loc3_:int = 0;
         var _loc5_:* = param1;
         while(_loc5_ >= 0)
         {
            _loc3_ = int(this.player.x_center / 16);
            if(this.player.facing == true)
            {
               _loc3_ += _loc5_ * 2;
            }
            else
            {
               _loc3_ -= _loc5_ * 2;
            }
            if(_loc3_ <= 2)
            {
               _loc3_ = (_loc3_ - 3) * -1;
            }
            if(_loc3_ >= 26)
            {
               _loc3_ -= _loc3_ - 26;
            }
            _loc4_ = new LevBoulder(_loc3_,param2);
            _loc4_.y -= _loc5_ * 32;
            this.m_boulders.add(_loc4_);
            this.m_layer_game.add(_loc4_);
            _loc5_--;
         }
      }
      
      public function deactivatePumps() : void
      {
         var _loc1_:LevPump = null;
         for each(_loc1_ in this.m_pumps)
         {
            _loc1_.deactivate();
         }
      }
      
      public function loadGame() : void
      {
         var _loc1_:* = 0;
         var _loc2_:int = 0;
         FlxG.flash(4278190080,2,null,true);
         m_saved = null;
         m_saved = SharedObject.getLocal("LevUpData");
         m_save_data = m_saved.data.main;
         if(m_save_data.version != m_version)
         {
            FlxG.log("V" + m_save_data.version + " save is not compatible with V" + String(m_version));
            return;
         }
         if(m_save_data == null)
         {
            FlxG.log("ERROR: No save to load from. V" + String(m_version));
            return;
         }
         this.player.m_achivements.restoreMedals();
         this.player.m_achivements.load(m_save_data.stats.slice());
         this.player.codex.load(m_save_data.codex.slice(),m_save_data.codex_count);
         this.player.loadData(m_save_data.levels.slice(),m_save_data.gems,m_save_data.age,m_save_data.exp);
         this.player.loadSkills(this.player.codex.getSkills());
         this.player.canLevel = m_save_data.can_level;
         this.story_complete = m_save_data.story_complete;
         _loc2_ = this.m_npcs.length - 1;
         _loc1_ = _loc2_;
         while(_loc1_ >= 0)
         {
            LevNPC(this.m_npcs[_loc1_]).setEvent(m_save_data.npc_scenes[_loc1_],m_save_data.npc_events[_loc1_]);
            _loc1_--;
         }
         _loc2_ = this.m_checkpoints.length - 1;
         _loc1_ = _loc2_;
         while(_loc1_ >= 0)
         {
            if(m_save_data.postboxes[_loc1_])
            {
               LevCheckpoint(this.m_checkpoints[_loc1_]).activate();
            }
            else
            {
               LevCheckpoint(this.m_checkpoints[_loc1_]).disable();
            }
            _loc1_--;
         }
         if(m_save_data.water)
         {
            this.activatePumps();
         }
         else
         {
            this.deactivatePumps();
         }
         _loc2_ = this.m_gems.length - 1;
         _loc1_ = _loc2_;
         while(_loc1_ >= 0)
         {
            LevGem(this.m_gems[_loc1_]).dead = m_save_data.lev_gems_d[_loc1_];
            LevGem(this.m_gems[_loc1_]).exists = !m_save_data.lev_gems_d[_loc1_];
            LevGem(this.m_gems[_loc1_]).collected = m_save_data.lev_gems_c[_loc1_];
            LevGem(this.m_gems[_loc1_]).load();
            _loc1_--;
         }
         this.player.hud.loadhints(m_save_data.hints);
         this.m_time_max = this.player.wakeTime;
         this.player.x = m_save_data.player_x;
         this.player.y = m_save_data.player_y;
         this.m_intro_done = m_save_data.intro_complete;
         stopMusic();
         if(!this.m_intro_done)
         {
            FlxG.setMusic(Library.snd_intro_birds);
         }
         else if(m_save_data.good_day || this.player.age == 0)
         {
            playMusic(Library.mus_day_good);
         }
         else
         {
            playMusic(Library.mus_day_bad);
         }
         m_saved.close();
         m_saved = null;
         var _loc3_:XML = Library.level_data.objects[0];
         this.start_x = _loc3_.OBJ10[0].@x * 16;
         this.start_y = (_loc3_.OBJ10[0].@y - 1) * 16 + 3;
         this.m_time_left = m_save_data.time;
         this.player.reset();
         this.player.startupText(1);
         this.player.updatePercentage();
         this.raceReset();
         this.updateTime();
         this.player.enableControl();
      }
      
      private function playerHitGem(param1:LevGem, param2:FlxSprite) : void
      {
         this.m_player.codex.add(this.getCodexID(param1));
         this.m_player.getGem(param1);
         if(param1 is LevGemDark)
         {
            --this.m_boss.health;
            this.m_boss_max_hp;
            this.m_player.hud.updateBossHealth(this.m_boss.health,this.m_boss_max_hp);
            if(this.m_boss.health <= 0 && !this.m_boss.dead)
            {
               this.m_boss.health = 0;
               this.m_boss.kill();
               this.winToBoss();
            }
         }
         param1.kill();
      }
   }
}

