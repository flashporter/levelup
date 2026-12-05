package com.titch.LevelUp.gui
{
   import com.adamatomic.flixel.FlxArray;
   import com.adamatomic.flixel.FlxG;
   import com.adamatomic.flixel.FlxLayer;
   import com.adamatomic.flixel.FlxSprite;
   import com.adamatomic.flixel.FlxText;
   import com.titch.LevelUp.data.Library;
   import com.titch.LevelUp.gui.menu.LevHUDCodex;
   import com.titch.LevelUp.gui.menu.LevHUDMainMenu;
   
   public class LevHUD extends FlxLayer
   {
      
      private var m_save_dots:String = "";
      
      private var m_hud_exp:LevHUDSprite;
      
      private var m_message_queue:Array;
      
      private var m_startup_count:int = 0;
      
      private var m_hud_codex:LevHUDCodex;
      
      private var cs_bg:LevHUDSprite;
      
      private var m_boss_hp_bg:LevHUDSprite;
      
      private var m_hud_bg:LevHUDSprite;
      
      private var m_start_sound:Boolean = false;
      
      private var m_exp_icons:FlxArray;
      
      private var m_hud_time:LevHUDText;
      
      private var m_boss_hp_bar:LevHUDSprite;
      
      private var m_start_text_1:LevHUDText;
      
      private var m_start_text_2:LevHUDText;
      
      private var m_start_text_3:LevHUDText;
      
      private var cs_txt2:LevHUDText;
      
      private var m_hud_health:FlxArray;
      
      private var cs_txt1:LevHUDText;
      
      private var m_hud_menu:LevHUDMainMenu;
      
      private var m_message_timer:Number = 0;
      
      private var m_save_string:String = "Saving";
      
      private var m_cutscene_text_timer:Number;
      
      private var m_boss_hp_bar_bg:LevHUDSprite;
      
      private var m_callback:Function;
      
      private var m_boss_hp_overlay:LevHUDSprite;
      
      private const m_hint_strings:Vector.<String> = new Vector.<String>();
      
      private const TIME_TEXT:Number = 2;
      
      private var m_hud_hp:LevHUDText;
      
      private var m_boss_mode:Boolean;
      
      private var m_hud_gems:LevHUDText;
      
      private var m_hud_message:FlxText;
      
      private var m_hud_codex_per:LevHUDText;
      
      private var m_hud_events:LevHUDEvent;
      
      private const TIME_MESSAGE:Number = 3.2;
      
      private var m_message_text:String;
      
      private var m_hints:Array = new Array();
      
      public function LevHUD()
      {
         var _loc1_:FlxSprite = null;
         var _loc2_:LevHUDExp = null;
         super();
         this.m_hint_strings[0] = "The higher level an action is, the better it works";
         this.m_hint_strings[1] = "Hold [X] to jump higher.";
         this.m_hint_strings[2] = "Collect gems to trade with NPC\'s for skills";
         this.m_hint_strings[3] = "Perform any action (RUN,JUMP,COLLECT,HEAL) to level it.";
         this.m_hint_strings[4] = "HINT STRING 4";
         this.m_hint_strings[5] = "You can recover lost health by standing in one spot";
         this.m_hint_strings[6] = "Stand still to recover health.";
         this.m_hint_strings[7] = "When you die you re-spawn at the last checkpoint you touched.";
         this.m_hint_strings[8] = "Press [DOWN] to talk to NPC\'s.";
         this.m_hint_strings[9] = "Press [DOWN] to interact with objects.";
         this.m_hint_strings[10] = "Press [DOWN] to warp between checkpoints.";
         this.m_hint_strings[11] = "Dying costs you 1 hour of game time (60 seconds real time)";
         this.m_hint_strings[12] = "Each learning level increases EXP earned by 50%";
         this.m_hint_strings[13] = "Each sleep level increases the time you spend awake by 1 hour";
         this.m_hud_events = new LevHUDEvent();
         this.m_hud_message = new LevHUDText(1,224,320,14,"TEMP MESSAGE",4294967295,null,8,"center");
         this.m_message_queue = new Array();
         this.m_exp_icons = new FlxArray();
         this.m_hud_bg = new LevHUDSprite(null,320 - 87,1,false,false,86,24,1711289207);
         this.m_hud_health = new FlxArray();
         this.m_hud_health.add(new LevHUDSprite(Library.img_hud_heart,2,3,true));
         this.m_hud_health.add(new LevHUDSprite(Library.img_hud_heart,11,3,true));
         this.m_hud_health.add(new LevHUDSprite(Library.img_hud_heart,20,3,true));
         this.m_hud_health.add(new LevHUDSprite(Library.img_hud_heart,29,3,true));
         this.m_hud_health.add(new LevHUDSprite(Library.img_hud_heart,38,3,true));
         this.m_hud_health.add(new LevHUDSprite(Library.img_hud_heart,47,3,true));
         this.m_hud_health.add(new LevHUDSprite(Library.img_hud_heart,56,3,true));
         this.m_hud_health.add(new LevHUDSprite(Library.img_hud_heart,65,3,true));
         for each(_loc1_ in this.m_hud_health)
         {
            add(_loc1_);
         }
         this.m_hud_hp = new LevHUDText(13,1,64,16,"5/20",4294967295,null,8,"center",0);
         this.m_hud_gems = new LevHUDText(238,12,42,16,"0",4294967295,null,8,"left",0);
         this.m_hud_time = new LevHUDText(276,1,42,16,"8:00am",4294967295,null,8,"right",0);
         this.m_hud_codex_per = new LevHUDText(238,1,42,16,"0%",4294967295,null,8,"left",0);
         this.m_exp_icons.add(new LevHUDExp(0));
         this.m_exp_icons.add(new LevHUDExp(1));
         this.m_exp_icons.add(new LevHUDExp(2));
         this.m_exp_icons.add(new LevHUDExp(3));
         this.m_exp_icons.add(new LevHUDExp(4));
         this.m_boss_hp_bg = new LevHUDSprite(null,40,228,false,false,240,10,1711289207);
         this.m_boss_hp_bar = new LevHUDSprite(null,42,230,false,false,236,6,4287102976);
         this.m_boss_hp_bar_bg = new LevHUDSprite(null,42,230,false,false,236,6,2566914048);
         this.m_boss_hp_overlay = new LevHUDSprite(null,42,230,false,false,236,6,4294901760);
         add(this.m_boss_hp_bg);
         add(this.m_boss_hp_bar_bg);
         add(this.m_boss_hp_bar);
         add(this.m_boss_hp_overlay);
         this.m_boss_hp_bg.visible = false;
         this.m_boss_hp_bar.visible = false;
         this.m_boss_hp_overlay.visible = false;
         this.m_boss_hp_bar_bg.visible = false;
         this.m_boss_hp_overlay.alpha = 0;
         add(this.m_hud_bg);
         add(this.m_hud_gems);
         add(this.m_hud_time);
         add(this.m_hud_message);
         add(this.m_hud_events);
         add(this.m_hud_codex_per);
         for each(_loc2_ in this.m_exp_icons)
         {
            add(_loc2_);
         }
         this.m_hud_message.visible = false;
         this.updateHP(16,16);
         this.m_hud_menu = new LevHUDMainMenu();
         add(this.m_hud_menu);
      }
      
      public function hintMessage(param1:int) : void
      {
         if(param1 >= 0 && this.m_hints[param1] == null)
         {
            if(this.m_message_queue[0] != null)
            {
               this.m_message_queue.unshift(this.m_message_text);
            }
            this.m_message_queue.unshift("! " + this.m_hint_strings[param1] + " !");
            if(this.m_message_timer <= 0)
            {
               this.m_message_timer = 0.1;
            }
            this.m_hints[param1] = true;
            FlxG.play(Library.snd_hint);
         }
      }
      
      public function updateEXP(param1:int, param2:int, param3:int) : void
      {
         LevHUDExp(this.m_exp_icons[param1]).updateColour(param2,param3);
      }
      
      public function updateHP(param1:int, param2:int) : void
      {
         var _loc3_:* = 0;
         if(this.m_hud_health.length > param2 / 4)
         {
         }
         _loc3_ = 0;
         while(_loc3_ < int(param2 / 4))
         {
            LevHUDSprite(this.m_hud_health[_loc3_]).visible = true;
            _loc3_++;
         }
         var _loc4_:int = int((param1 - 1) % 4) + 1;
         var _loc5_:int = int((param1 - 1) / 4);
         var _loc6_:int;
         _loc3_ = _loc6_ = this.m_hud_health.length - 1;
         while(_loc3_ >= 0)
         {
            if(_loc3_ < _loc5_)
            {
               LevHUDSprite(this.m_hud_health[_loc3_]).specificFrame(4);
            }
            else if(_loc3_ > _loc5_)
            {
               LevHUDSprite(this.m_hud_health[_loc3_]).specificFrame(0);
            }
            else
            {
               LevHUDSprite(this.m_hud_health[_loc5_]).specificFrame(_loc4_);
            }
            _loc3_--;
         }
      }
      
      public function get events() : LevHUDEvent
      {
         return this.m_hud_events;
      }
      
      public function updateMaxHP(param1:int) : void
      {
         var _loc2_:int = this.m_hud_health.length - 1;
         var _loc3_:int = param1 / 4;
         while(_loc3_ <= _loc2_)
         {
            if(this.m_hud_health[_loc3_] != null)
            {
               this.m_hud_health[_loc3_].visible = false;
            }
            _loc3_++;
         }
      }
      
      public function get menu() : LevHUDMainMenu
      {
         return this.m_hud_menu;
      }
      
      public function get hint_status() : Array
      {
         return this.m_hints;
      }
      
      public function addMessage(param1:String) : void
      {
         this.m_message_queue.push(param1);
         if(this.m_message_timer <= 0)
         {
            this.m_message_timer = 0.1;
         }
      }
      
      public function updateTime(param1:int, param2:int) : void
      {
         var _loc4_:String = null;
         var _loc5_:String = null;
         var _loc3_:String = String(param1);
         if(param2 < 4)
         {
            _loc5_ = String(param2 + 8);
            _loc4_ = "am";
         }
         else if(param2 == 5)
         {
            _loc5_ = String(12);
            _loc4_ = "pm";
         }
         else
         {
            _loc5_ = String(param2 - 4);
            _loc4_ = "pm";
         }
         if(param1 <= 9)
         {
            _loc3_ = "0" + _loc3_;
         }
         this.m_hud_time.setText(_loc5_ + ":" + _loc3_ + _loc4_);
      }
      
      private function flashBossHealth() : void
      {
         this.m_boss_hp_overlay.alpha = 1;
      }
      
      public function updatePercentage(param1:Number) : void
      {
         this.m_hud_codex_per.setText(String(param1).substr(0,4) + "%");
      }
      
      override public function update() : void
      {
         if(this.m_cutscene_text_timer)
         {
            if(this.cs_txt1.x < 40)
            {
               this.cs_txt1.x += 2;
               this.cs_txt2.x -= 6;
            }
            else
            {
               this.m_cutscene_text_timer -= FlxG.elapsed;
               if(this.m_cutscene_text_timer <= 0)
               {
                  this.m_cutscene_text_timer = 0;
                  this.cs_txt1.kill();
                  this.cs_txt2.kill();
                  this.cs_bg.kill();
                  this.m_callback.apply();
               }
            }
         }
         if(this.m_startup_count > 0)
         {
            --this.m_startup_count;
            if(this.m_save_string != "")
            {
               this.m_start_text_3.setText(this.m_save_string + this.m_save_dots);
            }
            if(this.m_save_dots.length > 5)
            {
               this.m_save_dots = "";
            }
            else
            {
               this.m_save_dots += ".";
            }
            if(this.m_start_text_1.x > 50)
            {
               this.m_start_text_1.x -= 5;
            }
            else if(!this.m_start_sound)
            {
               FlxG.play(Library.snd_day_start);
               FlxG.flash(4294967295,1);
               this.m_start_sound = true;
               this.m_start_text_3.kill();
            }
            if(this.m_start_text_2.x < 25)
            {
               this.m_start_text_2.x += 5;
            }
            if(this.m_startup_count < 100)
            {
               this.m_start_text_1.x -= 5;
               this.m_start_text_2.x += 5;
            }
            if(this.m_startup_count == 0)
            {
               this.m_start_text_1.kill();
               this.m_start_text_2.kill();
            }
         }
         if(this.m_message_timer > 0)
         {
            this.m_message_timer -= FlxG.elapsed;
            if(this.m_message_timer <= 0)
            {
               this.m_message_timer = 0;
               if(this.m_message_queue[0] != null)
               {
                  this.showMessage(this.m_message_queue.shift());
               }
               else if(this.m_hud_message.visible)
               {
                  this.m_hud_message.visible = false;
               }
            }
         }
         if(this.m_boss_hp_bar.visible && this.m_boss_hp_overlay.alpha > 0)
         {
            this.m_boss_hp_overlay.alpha -= 0.05;
         }
         super.update();
      }
      
      private function showMessage(param1:String) : void
      {
         this.m_hud_message.visible = true;
         this.m_message_text = param1;
         this.m_hud_message.setText(this.m_message_text);
         this.m_message_timer = this.TIME_MESSAGE;
      }
      
      public function startupText(param1:int, param2:int = 0) : void
      {
         this.m_save_dots = "";
         if(param2 == 1)
         {
            this.m_save_string = "Loading";
         }
         else
         {
            this.m_save_string = "";
         }
         this.m_start_text_1 = new LevHUDText(360,100,320,32,"DAY " + String(param1),16777215,null,32,"left");
         this.m_start_text_2 = new LevHUDText(-20,140,200,32,"Search for gems",16777215,null,16,"right");
         this.m_start_text_3 = new LevHUDText(160 - 40,200 - 12,90,12,this.m_save_string,16777215,null,12,"left");
         add(this.m_start_text_1);
         add(this.m_start_text_2);
         add(this.m_start_text_3);
         this.m_startup_count = 250;
         this.m_start_sound = false;
      }
      
      public function updateBossHealth(param1:int, param2:int) : void
      {
         this.m_boss_hp_bar.scale.x = 1 / param2 * param1;
         this.m_boss_hp_overlay.scale.x = 1 / param2 * param1;
         this.flashBossHealth();
      }
      
      public function loadhints(param1:Array) : void
      {
         this.m_hints = param1.slice();
      }
      
      public function set boss_mode(param1:Boolean) : void
      {
         var _loc2_:LevHUDExp = null;
         this.m_boss_mode == param1;
         this.m_hud_bg.visible = !param1;
         this.m_hud_gems.visible = !param1;
         this.m_hud_codex_per.visible = !param1;
         this.m_hud_time.visible = !param1;
         this.m_boss_hp_bg.visible = param1;
         this.m_boss_hp_bar.visible = param1;
         this.m_boss_hp_bar_bg.visible = param1;
         this.m_boss_hp_overlay.visible = param1;
         if(param1)
         {
            this.m_boss_hp_bar.scale.x = 1;
         }
         for each(_loc2_ in this.m_exp_icons)
         {
            _loc2_.visible = !param1;
         }
      }
      
      public function cutsceneText(param1:String, param2:Function) : void
      {
         this.cs_bg = new LevHUDSprite(null,0,0,false,false,320,240,4278190080);
         this.cs_txt1 = new LevHUDText(-120,120,320,12,param1,4294967295,null,8,"left");
         this.cs_txt2 = new LevHUDText(320,122,720,80,param1,1146443093,null,32,"left");
         add(this.cs_bg);
         add(this.cs_txt2);
         add(this.cs_txt1);
         this.m_callback = param2;
         this.m_cutscene_text_timer = this.TIME_TEXT;
      }
      
      public function setTimeColour(param1:int) : void
      {
         this.m_hud_time.setColor(param1);
      }
      
      public function updateGems(param1:int) : void
      {
         this.m_hud_gems.setText(String(param1));
      }
   }
}

