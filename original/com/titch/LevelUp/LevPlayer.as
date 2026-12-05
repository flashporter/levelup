package com.titch.LevelUp
{
   import com.adamatomic.flixel.FlxArray;
   import com.adamatomic.flixel.FlxEmitter;
   import com.adamatomic.flixel.FlxG;
   import com.titch.LevelUp.backend.LevAchievements;
   import com.titch.LevelUp.backend.LevCarryOverCode;
   import com.titch.LevelUp.backend.LevCodex;
   import com.titch.LevelUp.backend.LevEventManager;
   import com.titch.LevelUp.data.Library;
   import com.titch.LevelUp.entities.LevEntity;
   import com.titch.LevelUp.gui.LevHUD;
   import flash.ui.Mouse;
   
   public class LevPlayer extends LevEntity
   {
      
      private var m_double_tap_left:int = 0;
      
      private var m_day_age:int = 0;
      
      private const TIME_HEAL:Number = 0.6;
      
      private var m_freeze_growth:Boolean;
      
      private var m_hp:int = 16;
      
      private var m_dash:Boolean = false;
      
      public var codex:LevCodex;
      
      private var m_idle_timer:Number = 0;
      
      private const JUMP:int = 1;
      
      private const INTERACT:int = 6;
      
      private var m_invun_timer:Number = 0;
      
      private var m_run_speed:int = 100;
      
      private var m_death_effect:FlxEmitter;
      
      private var m_idle_anim:Boolean;
      
      private var m_jump_pow:int = 250;
      
      private const TIME_JUMP:Number = 0.3;
      
      private var m_air_time:Number = -1;
      
      private var m_respawn_sprites:FlxArray;
      
      private const RUN:int = 0;
      
      private var m_respawn_state:int;
      
      private var m_hasControl:Boolean = true;
      
      private var m_drag_dist:int = 100;
      
      private var m_event_timer:Number = 0;
      
      private var m_title_mid:Array = ["Squarian","Oblong","Trapeziod","Polyline","Strait Edged","Shapeless","Bezier","Eliptical","Curvatious","Roundite"];
      
      private var m_main_level:int = 0;
      
      public var m_alignment:int = 50;
      
      private var m_stun_timer:Number = 0;
      
      private var m_code:LevCarryOverCode;
      
      public var radar_object:LevRadar;
      
      private var m_respawn_effect:FlxEmitter;
      
      private var m_air_recover:Boolean;
      
      private const FORTITUDE:int = 3;
      
      private var m_done_resapawn_effect:Boolean;
      
      public var m_achivements:LevAchievements;
      
      private var m_radar:Boolean = false;
      
      private const SLEEP:int = 7;
      
      private var m_amnesia_count:int = -1;
      
      private var m_isDamage:Boolean = false;
      
      public var sleep:Boolean;
      
      private const HEALING:int = 2;
      
      private var m_title_start:Array = ["Indecisive","Speedy","Gracefull","Self Supporting","Invincible","Obsessesive","Loving","Curious","Lazy","Knowledgable","Balanced"];
      
      private const TIME_STUN:Number = 3.5;
      
      public var hud:LevHUD;
      
      private var m_amnesia_timer:Number;
      
      public var in_event:Boolean;
      
      private var m_jump_timer:Number;
      
      private var m_damage_timer:Number = 0;
      
      private const COLLECT:int = 4;
      
      private var m_chain_hits:int;
      
      private var m_respawn_timer:Number = 0;
      
      private const LEARNING:int = 9;
      
      private const TIME_DAMAGE:Number = 0.2;
      
      private var m_spring_timer:Number = 0;
      
      private var m_dash_cooldown:Number = 2;
      
      private var m_title_end:Array = ["Newbie","Apprentice","Accolyte","Adventurer","Ranger","Journywoman","Explorer","Hero","Master","Legend","Deity"];
      
      private var m_double_tap_right:int = 0;
      
      private var m_traverse_time:int;
      
      private var m_level:Array = new Array();
      
      private var m_run_timer:Number;
      
      private var m_heal_timer:Number;
      
      private var m_exp:Array = new Array();
      
      public var menu:Boolean;
      
      private var m_dash_timer:Number = 0;
      
      private const LOVE:int = 5;
      
      public var canLevel:Boolean;
      
      private var m_gems:int = 0;
      
      private const TIME_RESPAWN:Number = 4;
      
      private var m_gems_in_a_day:int = 0;
      
      private var m_level_messages:Array = [];
      
      private var m_heal_mod:Number = 0;
      
      private const TIME_SPRING:Number = 0.3;
      
      private const TIME_DASH:Number = 1.2;
      
      private var m_heal_session:int;
      
      private const IDLE:int = 8;
      
      private var m_max_hp:int = 16;
      
      private var m_double:Boolean = false;
      
      private var m_regen:Boolean = false;
      
      private var m_double_allow:Boolean = false;
      
      private const TIME_RUN:Number = 0.2;
      
      private var m_invun:Boolean = false;
      
      public function LevPlayer()
      {
         super("Girl",Library.img_char,0,0,true,true);
         m_id = "Girl";
         LevEventManager.registerPC(this);
         this.m_achivements = new LevAchievements();
         this.m_achivements.generateKey();
         this.hud = new LevHUD();
         this.codex = new LevCodex(this.hud);
         this.m_exp = [0,0,0,0,0,0,0,0,0,0,0];
         this.m_level = [1,1,1,1,1,1,1,1,1,1];
         width = 16;
         height = 28;
         offset.x = 8;
         offset.y = 3;
         this.updateStats();
         addAnimation("idle",[0,1,2,3,4,5,6],12);
         addAnimation("run",[10,11,12,13,14,15,16,7,8,9],12);
         addAnimation("super_run",[96,97,98,99,100,101,102,103,104,105],14);
         addAnimation("walk",[106,107,108,109,110,111,112,113,114,115],10);
         addAnimation("jump",[116,117,118],12,false);
         addAnimation("jump_up",[116,117,118],12,false);
         addAnimation("skid_end",[17,18,19,20],12,false);
         addAnimation("skid",[21,22,23,24],12);
         addAnimation("jump_down",[42,42,42,43,44,45,46,47,48,45,46,47,48,45,46,47,48,45,46,47,48,45,46,47,48,45,46,47,48],12);
         addAnimation("double_jump",[32,33,34,36,37,38,39],36);
         addAnimation("hurt",[25,26,27],12,false);
         addAnimation("stun",[28,29,30],12);
         addAnimation("dash",[49,50,51],24);
         addAnimation("dash_jump",[51,52,53,54,55,56,57,58,59],24);
         addAnimation("ending_anim",[60,61,62,63,64,65,66],8,false);
         addAnimation("idle_2",[89,90,91,92,93,94,95],12,false);
         addAnimation("idle_3",[82,83,84,85,86,87,85,86,87,85,86,87,83,82],8,false);
         addAnimation("idle_4",[74,75,76,77,78,79,80,76,77,78,79,80,81],12,false);
         addAnimation("idle_5",[67,68,69,70,71,70,69,71,72,73],8,false);
         addAnimationCallback(this.anim_callback);
         this.m_respawn_effect = FlxG.state.add(new FlxEmitter(0,0,0,0,null,-2,-80,80,-80,80,0,0,0,10,Library.img_par_respawn,30,true)) as FlxEmitter;
         this.radar_object = new LevRadar(this as LevSprite);
      }
      
      public function cheats() : void
      {
         this.m_level = [5,5,5,5,5,4,1,1,1,1];
         this.canLevel = true;
         this.learnSkill("DOUBLE");
         this.learnSkill("DASH");
         this.learnSkill("RADAR");
         this.m_gems = 400;
      }
      
      public function set gems(param1:int) : void
      {
         this.m_gems = param1;
         this.hud.updateGems(this.m_gems);
      }
      
      public function spring() : void
      {
         this.m_spring_timer = this.TIME_SPRING;
      }
      
      override public function hurt(param1:Number) : void
      {
         param1 -= int((this.m_level[this.FORTITUDE] - 1) * 1.5);
         if(param1 < 0)
         {
            param1 = 0;
         }
         if(!this.m_isDamage && this.m_stun_timer == 0 && this.m_invun_timer <= 0 && this.m_damage_timer == 0)
         {
            this.hp -= param1;
            this.m_achivements.stat_total_damage += param1;
            if(this.m_hp > 0)
            {
               if(param1 > 0)
               {
                  if(this.m_dash_timer <= 0)
                  {
                     this.m_isDamage = true;
                     maxVelocity.x = 220;
                     drag.x = 0;
                     if(facing == LEFT)
                     {
                        velocity.y = -100;
                        velocity.x = 220;
                     }
                     else
                     {
                        velocity.y = -100;
                        velocity.x = -220;
                     }
                  }
                  FlxG.state.add(new LevFloatingMessage("-" + param1,this,"red"));
                  this.gainExp(this.FORTITUDE,param1);
                  FlxG.play(Library.snd_damage,1);
                  this.m_achivements.stat_total_hits += 1;
                  ++this.m_chain_hits;
               }
               else
               {
                  FlxG.state.add(new LevFloatingMessage("EVADE",this,"green"));
               }
               this.m_damage_timer = this.TIME_DAMAGE;
            }
            else
            {
               ++this.m_achivements.stat_total_deaths;
               this.m_death_effect = FlxG.state.add(new FlxEmitter(0,0,0,0,null,-3,-100,100,-100,100,0,0,0,10,Library.img_par_respawn,70,true)) as FlxEmitter;
               this.m_death_effect.reset();
               this.m_death_effect.x = x + width / 2;
               this.m_death_effect.y = y + height / 2;
               LevGameState.stopTime();
            }
         }
      }
      
      public function set hp(param1:int) : void
      {
         if(param1 < 0)
         {
            param1 = 0;
         }
         this.m_hp = param1;
         this.hud.updateHP(this.m_hp,this.max_hp);
      }
      
      public function get message() : String
      {
         return this.m_level_messages.shift();
      }
      
      public function getGem(param1:LevGem) : void
      {
         this.gems += param1.value;
         this.m_gems_in_a_day += param1.value;
         this.m_achivements.stat_best_gems = this.m_gems_in_a_day;
         if(!param1.collected && param1.value == 1)
         {
            ++this.m_achivements.stat_gems;
            this.updatePercentage();
         }
         else if(param1.value == 20)
         {
            ++this.m_achivements.stat_giant_gems;
            this.updatePercentage();
         }
         this.gainExp(this.COLLECT);
      }
      
      public function clearDamage() : void
      {
         this.m_dash_timer = 0;
         this.m_stun_timer = 0;
         this.m_damage_timer = 0;
         this.m_isDamage = false;
         flicker(-1);
         this.enableControl();
         this.updateStats();
      }
      
      public function gainExp(param1:int, param2:int = 1) : void
      {
         var _loc3_:int = 0;
         var _loc4_:int = 0;
         if(!this.canLevel)
         {
            return;
         }
         if(this.m_level[param1] >= 5)
         {
            return;
         }
         switch(param1)
         {
            case this.RUN:
               _loc4_ = 20 * param2;
               break;
            case this.JUMP:
               _loc4_ = 20;
               break;
            case this.HEALING:
               _loc4_ = 90;
               break;
            case this.COLLECT:
               _loc4_ = 55;
               break;
            case this.FORTITUDE:
               _loc4_ = 75 * param2;
               break;
            case this.INTERACT:
               _loc4_ = 350;
               break;
            case this.IDLE:
               _loc4_ = 350;
         }
         this.m_exp[param1] += _loc4_ * (this.m_level[this.LEARNING] * 0.5 + 0.5);
         _loc3_ = this.m_level[param1] * this.m_level[param1] * 0.65 * 1000;
         if(this.m_exp[param1] > _loc3_)
         {
            this.m_exp[param1] = 0;
            this.gainLevel(param1);
         }
         if(param1 <= 4)
         {
            if(this.levels[param1] < 5)
            {
               this.hud.updateEXP(param1,this.m_exp[param1],_loc3_);
            }
            else
            {
               this.hud.updateEXP(param1,_loc3_,_loc3_);
            }
         }
      }
      
      public function get exp() : Array
      {
         return this.m_exp;
      }
      
      override public function hitFloor() : Boolean
      {
         this.m_air_recover = false;
         this.m_jump_timer = this.TIME_JUMP;
         if(!this.m_isDamage)
         {
            this.m_achivements.stat_air_time = this.m_air_time;
         }
         this.m_air_time = -1;
         if(this.m_chain_hits > 0)
         {
            this.m_achivements.stat_chain_hits = this.m_chain_hits;
            this.m_chain_hits = 0;
         }
         if(velocity.y > 30)
         {
            FlxG.play(Library.snd_land);
            if(this.m_isDamage)
            {
               this.stun(this.TIME_STUN);
            }
         }
         return super.hitFloor();
      }
      
      public function updatePercentage() : void
      {
         var _loc5_:Number = NaN;
         var _loc1_:Number = (this.m_achivements.stat_codex_items - 2) * 1.8867924528301887;
         var _loc2_:Number = this.m_achivements.stat_gems * 0.15151515151515152;
         var _loc3_:Number = this.m_achivements.stat_giant_gems * 20;
         var _loc4_:Number = this.m_achivements.stat_postboxes * 10;
         _loc5_ = 0.25 * (_loc1_ + _loc2_ + _loc3_ + _loc4_);
         if(this.levels[this.LEARNING] < 2 && _loc5_ > 25)
         {
            this.gainLevel(this.LEARNING);
         }
         if(this.levels[this.LEARNING] < 3 && _loc5_ > 50)
         {
            this.gainLevel(this.LEARNING);
         }
         if(this.levels[this.LEARNING] < 4 && _loc5_ > 75)
         {
            this.gainLevel(this.LEARNING);
         }
         if(this.levels[this.LEARNING] < 5 && _loc5_ >= 100)
         {
            this.gainLevel(this.LEARNING);
         }
         if(_loc5_ >= 100)
         {
            _loc5_ = 100;
            if(!this.m_achivements.stat_everything_done)
            {
               this.m_achivements.stat_everything_done = true;
            }
         }
         this.hud.updatePercentage(_loc5_);
      }
      
      public function endgameBadge() : void
      {
         if(FlxG.kong)
         {
            this.m_achivements.logPortalAchive("GAME_END");
         }
         FlxG.log("sent endgame");
      }
      
      public function enableControl() : void
      {
         this.m_hasControl = true;
      }
      
      public function get title() : String
      {
         var _loc3_:int = 0;
         var _loc1_:int = (this.m_alignment - this.m_alignment % 10) / 10;
         var _loc2_:int = 0;
         for each(_loc3_ in this.m_level)
         {
            _loc2_ += _loc3_;
         }
         _loc2_ = int(_loc2_ * 0.2);
         if(_loc2_ > 10)
         {
            _loc2_ = 10;
         }
         return this.m_title_start[this.m_main_level] + " " + this.m_title_mid[_loc1_] + " " + this.m_title_end[_loc2_];
      }
      
      public function learnSkill(param1:String) : void
      {
         this.codex.add(param1);
         this.refreshSkills();
      }
      
      public function killCode() : void
      {
         Mouse.hide();
         FlxG.state.removeChild(this.m_code);
      }
      
      public function endEvent() : void
      {
         LevGameState.startTime();
         this.hud.events.close();
         this.in_event = false;
         this.m_event_timer = 0.5;
         this.enableControl();
      }
      
      public function showCode() : void
      {
         if(this.age == 0)
         {
            this.m_achivements.logPortalAchive("DAY_0");
         }
         if(FlxG.kong)
         {
            this.m_achivements.logPortalAchive("GAME_END");
         }
         Mouse.show();
         this.m_code = new LevCarryOverCode(this.m_achivements.generateKey());
         FlxG.state.addChild(this.m_code);
      }
      
      public function get wakeTime() : int
      {
         return (this.levels[this.SLEEP] + 9) * 60;
      }
      
      private function anim_callback(param1:String, param2:int = 0, param3:int = 0) : void
      {
         if(finished && (param1 == "idle_2" || param1 == "idle_3" || param1 == "idle_4" || param1 == "idle_5"))
         {
            play("idle");
            this.m_idle_anim = false;
         }
      }
      
      private function stun(param1:Number) : void
      {
         if(this.m_invun)
         {
            param1 *= 0.5;
         }
         this.m_stun_timer = param1;
         this.m_dash_timer = 0;
         acceleration.x = 0;
         velocity.x = 0;
      }
      
      public function loadSkills(param1:Array) : void
      {
         this.m_double = param1[0];
         this.m_dash = param1[1];
         this.m_regen = param1[2];
         this.m_invun = param1[3];
         this.m_radar = param1[4];
         this.radar_object.exists = this.m_radar;
         this.radar_object.resetPosition();
      }
      
      override public function update() : void
      {
         var _loc1_:Number = FlxG.elapsed;
         if(this.m_event_timer > 0)
         {
            this.m_event_timer -= _loc1_;
         }
         if(this.sleep)
         {
            return;
         }
         if(FlxG.justPressed(FlxG.B))
         {
            if(!this.hud.menu.visible && this.hasControl && velocity.x == 0 && velocity.y == 0 && this.m_respawn_timer == 0 && !this.in_event && this.menu)
            {
               LevGameState.stopTime();
               this.disableControl();
               this.hud.menu.open();
            }
            else if(!this.hud.menu.inSubMenu && this.hud.menu.visible)
            {
               LevGameState.startTime();
               this.enableControl();
               this.hud.menu.close();
            }
         }
         if(!this.m_hasControl)
         {
            super.update();
            return;
         }
         if(this.m_invun_timer > 0)
         {
            this.m_invun_timer -= _loc1_;
            if(this.m_invun_timer < 0)
            {
               flicker(-1);
               this.m_invun_timer = 0;
            }
         }
         if(this.m_dash_cooldown >= 0 && this.m_stun_timer <= 0 && this.m_invun_timer <= 0)
         {
            this.m_dash_cooldown -= FlxG.elapsed;
         }
         if(this.m_spring_timer > 0)
         {
            this.m_spring_timer -= _loc1_;
            maxVelocity.y = 500;
            velocity.y = -550;
            if(this.m_spring_timer <= 0)
            {
               this.m_spring_timer = 0;
               this.updateStats();
            }
         }
         if(this.m_damage_timer > 0)
         {
            this.m_damage_timer -= _loc1_;
            if(this.m_damage_timer < 0)
            {
               this.m_damage_timer = 0;
            }
         }
         if(this.m_respawn_timer > 0 || this.m_respawn_state == 3)
         {
            this.m_respawn_timer -= _loc1_;
            if(this.m_respawn_timer <= 2.5 && this.m_respawn_state == 0)
            {
               FlxG.follow(this);
               ++this.m_respawn_state;
            }
            if(this.m_respawn_timer <= 2.3 && this.m_respawn_state == 1)
            {
               FlxG.play(Library.snd_respawn_start);
               ++this.m_respawn_state;
            }
            if(this.m_respawn_timer <= 0.3 && this.m_respawn_state == 2)
            {
               FlxG.play(Library.snd_respawn);
               this.m_respawn_effect = FlxG.state.add(new FlxEmitter(0,0,0,0,null,-0.5,-80,80,-80,80,0,0,0,20,Library.img_par_respawn,30,true)) as FlxEmitter;
               this.m_respawn_effect.reset();
               this.m_respawn_effect.x = x + width / 2;
               this.m_respawn_effect.y = y + height / 2;
               ++this.m_respawn_state;
            }
            if(this.m_respawn_timer <= 0)
            {
               FlxG.state.add(new LevFloatingMessage("-60 SECONDS",this,"red"));
               this.radar_object.resetPosition();
               alpha = 1;
               this.clearDamage();
               this.m_respawn_state = 0;
               this.m_respawn_timer = 0;
            }
            super.update();
            return;
         }
         if(this.m_stun_timer > 0)
         {
            this.m_dash_timer = 0;
            this.m_stun_timer -= _loc1_;
            if(this.m_stun_timer < 0)
            {
               this.m_stun_timer == 0;
            }
            if(this.m_stun_timer <= 0)
            {
               this.m_stun_timer = 0;
               this.m_isDamage = false;
               this.updateStats();
               if(this.m_invun)
               {
                  this.m_invun_timer = 3.5;
               }
               else
               {
                  this.m_invun_timer = 1.2;
               }
               flicker(this.m_invun_timer);
            }
         }
         if(this.m_dash_timer > 0 && !this.m_isDamage)
         {
            this.m_dash_timer -= _loc1_;
            maxVelocity.x = 400;
            drag.x = 0;
            if(facing == LEFT)
            {
               velocity.x = -(400 + this.m_run_speed);
            }
            else if(facing == RIGHT)
            {
               velocity.x = 400 + this.m_run_speed;
            }
            if(this.m_dash_timer <= 0)
            {
               this.m_dash_timer = 0;
               this.updateStats();
            }
         }
         if(FlxG.justPressed(FlxG.LEFT) && this.m_dash && !velocity.y && this.m_stun_timer == 0 && !this.m_isDamage)
         {
            this.m_double_tap_right = 0;
            if(this.m_double_tap_left <= 0)
            {
               this.m_double_tap_left = 15;
            }
            else if(this.m_dash_timer <= 0 && this.m_dash_cooldown <= 0)
            {
               this.gainExp(this.RUN,5);
               FlxG.play(Library.snd_dash);
               this.m_dash_timer = this.TIME_DASH;
               this.m_dash_cooldown = 1.6;
            }
         }
         if(FlxG.justPressed(FlxG.RIGHT) && this.m_dash && !velocity.y && this.m_stun_timer == 0 && !this.m_isDamage)
         {
            this.m_double_tap_left = 0;
            if(this.m_double_tap_right <= 0)
            {
               this.m_double_tap_right = 15;
            }
            else if(this.m_dash_timer <= 0 && this.m_dash_cooldown <= 0)
            {
               this.gainExp(this.RUN,5);
               FlxG.play(Library.snd_dash);
               this.m_dash_timer = this.TIME_DASH;
               this.m_dash_cooldown = 1.6;
            }
         }
         if(this.m_double_tap_left > 0)
         {
            --this.m_double_tap_left;
         }
         if(this.m_double_tap_right > 0)
         {
            --this.m_double_tap_right;
         }
         if(acceleration.x != 0)
         {
            if(!this.m_isDamage)
            {
               acceleration.x = int(acceleration.x * 0.3);
            }
         }
         if(FlxG.kLeft && !this.m_isDamage && !this.m_dash_timer)
         {
            facing = LEFT;
            if(velocity.y != 0)
            {
               acceleration.x -= drag.x * 0.3;
            }
            else if(acceleration.x > 0)
            {
               acceleration.x -= drag.x * 0.6;
            }
            else
            {
               acceleration.x -= drag.x * 0.3;
            }
            if(this.m_run_timer <= 0)
            {
               this.gainExp(this.RUN);
               this.m_run_timer = this.TIME_RUN;
            }
         }
         else if(FlxG.kRight && !this.m_isDamage && !this.m_dash_timer)
         {
            facing = RIGHT;
            if(velocity.y != 0)
            {
               acceleration.x += drag.x * 0.3;
            }
            else if(acceleration.x < 0)
            {
               acceleration.x += drag.x * 0.6;
            }
            else
            {
               acceleration.x += drag.x * 0.3;
            }
            if(this.m_run_timer <= 0)
            {
               this.gainExp(this.RUN);
               this.m_run_timer = this.TIME_RUN;
            }
         }
         if(velocity.x == 0)
         {
            this.m_run_timer = this.TIME_RUN;
         }
         else if(velocity.y == 0)
         {
            this.m_run_timer -= _loc1_;
         }
         if(FlxG.justPressed(FlxG.A))
         {
            this.m_idle_anim = false;
            if(!this.m_isDamage)
            {
               if(this.m_double_allow && velocity.y != 0)
               {
                  this.m_double_allow = false;
                  FlxG.play(Library.snd_double_jump);
                  velocity.y = -this.m_jump_pow;
               }
               else if(!velocity.y && !this.in_event)
               {
                  if(this.m_double)
                  {
                     this.m_double_allow = true;
                  }
                  velocity.y = -this.m_jump_pow;
                  this.m_jump_timer = this.TIME_JUMP;
                  FlxG.play(Library.snd_jump);
                  this.m_air_time = 0;
               }
            }
            else
            {
               if(FlxG.justPressed(FlxG.A) && this.m_isDamage && this.m_stun_timer == 0)
               {
                  velocity.y = -(70 + this.levels[this.JUMP] * 55);
                  velocity.x *= 0.3;
                  this.m_invun_timer = 0.4 + 0.1 * this.levels[this.JUMP];
                  this.m_air_recover = true;
                  flicker(this.m_invun_timer);
                  this.m_isDamage = false;
                  this.codex.add("AIR");
               }
               this.updateStats();
            }
         }
         if(this.m_hp < this.m_max_hp && !this.m_isDamage)
         {
            if(velocity.x == 0 && velocity.y == 0)
            {
               this.m_heal_timer -= _loc1_;
            }
            if(this.m_regen)
            {
               this.m_heal_timer -= _loc1_ * 0.25;
            }
            if(this.m_heal_timer <= 0)
            {
               this.gainExp(this.HEALING);
               ++this.hp;
               ++this.m_achivements.stat_total_healed;
               this.m_heal_timer = this.TIME_HEAL - this.m_heal_mod;
               if(this.hp < 4)
               {
                  this.m_heal_timer *= 0.75;
               }
               ++this.m_heal_session;
               if(this.m_heal_timer < 0.1)
               {
                  this.m_heal_timer = 0.1;
               }
            }
         }
         if(this.m_stun_timer > 0)
         {
            play("stun");
         }
         else if(this.m_isDamage)
         {
            play("hurt");
         }
         else if(this.m_dash_timer > 0)
         {
            if(velocity.y != 0)
            {
               play("dash_jump");
            }
            else
            {
               play("dash");
            }
         }
         else if(velocity.y != 0)
         {
            this.m_idle_anim = false;
            if(!FlxG.kA && velocity.y < 0)
            {
               velocity.y += 20;
            }
            this.m_jump_timer -= _loc1_;
            if(this.m_jump_timer <= 0)
            {
               this.gainExp(this.JUMP);
               this.m_jump_timer = this.TIME_JUMP * 0.85;
            }
            this.m_run_timer = this.TIME_RUN;
            if(!this.m_double_allow && this.m_double || this.m_air_recover)
            {
               play("double_jump");
            }
            else if(velocity.y > 0)
            {
               play("jump_down");
            }
            else if(velocity.y < 0)
            {
               play("jump_up");
            }
            else
            {
               play("jump");
            }
         }
         else if(velocity.x == 0 && !this.m_idle_anim)
         {
            play("idle");
         }
         else if(!this.m_idle_anim)
         {
            if(this.m_heal_session != 0)
            {
               this.m_achivements.stat_heal_session = this.m_heal_session;
               this.m_heal_session = 0;
            }
            if(velocity.x > 0 && FlxG.kRight || velocity.x < 0 && FlxG.kLeft)
            {
               if(this.m_level[this.RUN] <= 1)
               {
                  play("walk");
               }
               else if(this.m_level[this.RUN] <= 3)
               {
                  play("run");
               }
               else
               {
                  play("super_run");
               }
            }
            else if(velocity.x > 50 || velocity.x < -50)
            {
               play("skid");
            }
            else
            {
               play("skid_end");
            }
         }
         if(velocity.x == 0 && velocity.y == 0 && this.m_stun_timer == 0 && this.hasControl && !this.m_idle_anim)
         {
            this.m_idle_timer -= _loc1_;
            if(this.m_idle_timer < 0)
            {
               this.gainExp(this.IDLE);
               this.m_idle_timer = 2.5;
               if(this.levels[this.IDLE] > 1)
               {
                  play("idle_" + String(this.levels[this.IDLE]));
                  this.m_idle_anim = true;
               }
            }
         }
         if(velocity.x != 0)
         {
            this.m_idle_anim = false;
         }
         if(this.m_amnesia_count >= 0)
         {
            this.m_amnesia_timer -= _loc1_;
            if(this.m_amnesia_timer <= 0)
            {
               if(this.m_amnesia_count != this.LEARNING && this.m_amnesia_count != this.SLEEP)
               {
                  this.changeLevel(this.m_amnesia_count,-1);
               }
               this.m_amnesia_timer = 0.25;
               ++this.m_amnesia_count;
            }
            if(this.m_amnesia_count > 9)
            {
               this.m_amnesia_count = -1;
            }
         }
         if(this.m_air_time >= 0)
         {
            this.m_air_time += _loc1_;
         }
         super.update();
      }
      
      public function refreshSkills() : void
      {
         this.loadSkills(this.codex.getSkills());
         if(this.m_double && this.m_dash && this.m_regen && this.m_invun && this.m_radar)
         {
            this.m_achivements.logPortalAchive("ALL_SKILLS");
         }
      }
      
      public function get age() : int
      {
         return this.m_day_age;
      }
      
      public function get gems() : int
      {
         return this.m_gems;
      }
      
      public function amnesia() : void
      {
         this.m_achivements.MaxLevel = false;
         this.m_amnesia_count = 0;
         this.m_amnesia_timer = 0.25;
         this.m_exp = [0,0,0,0,0,0,0,0,0,0,0];
         this.m_level = [1,1,1,1,1,1,1,this.m_level[7],1,this.m_level[9]];
         this.clearDamage();
      }
      
      public function get hp() : int
      {
         return this.m_hp;
      }
      
      public function init() : void
      {
         this.disableControl();
         if(this.m_day_age == 0)
         {
            this.canLevel = false;
            LevGameState(FlxG.state).event_queue.loadScript("init",0);
         }
         else
         {
            this.canLevel = true;
            LevGameState(FlxG.state).event_queue.loadScript("waking",0);
         }
         this.resetEverything();
      }
      
      public function respawn() : void
      {
         FlxG.play(Library.snd_death);
         alpha = 0;
         play("idle");
         velocity.x = 0;
         velocity.y = 0;
         acceleration.x = 0;
         this.m_hp = this.m_max_hp;
         this.hp = this.m_max_hp;
         this.m_dash_timer = 0;
         this.m_respawn_timer = this.TIME_RESPAWN;
         this.m_respawn_state = 0;
         LevGameState.startTime();
      }
      
      public function addDay() : void
      {
         this.m_exp = [0,0,0,0,0,0,0,0,0,0,0];
         ++this.m_achivements.stat_game_days;
         this.m_gems_in_a_day = 0;
         this.changeLevel(this.SLEEP,1);
         this.m_day_age += 1;
         if(this.m_day_age == 7)
         {
            this.m_achivements.logPortalAchive("7_DAYS");
         }
         this.menu = true;
      }
      
      private function gainLevel(param1:int) : void
      {
         var _loc2_:* = 0;
         this.changeLevel(param1,1);
         var _loc3_:int = 0;
         _loc2_ = 4;
         while(_loc2_ >= 0)
         {
            _loc3_ += this.levels[_loc2_];
            _loc2_--;
         }
         if(_loc3_ >= 25)
         {
            this.m_achivements.MaxLevel = true;
         }
      }
      
      public function startupText(param1:int = 0) : void
      {
         (FlxG.state as LevGameState).allow_save = true;
         this.hud.startupText(this.age,param1);
      }
      
      public function reset() : void
      {
         this.hud.updateGems(this.m_gems);
         this.hud.updateHP(this.m_hp,this.max_hp);
         FlxG.follow(this);
      }
      
      public function disableControl() : void
      {
         velocity.x = 0;
         velocity.y = 20;
         acceleration.x = 0;
         this.m_hasControl = false;
         play("idle");
      }
      
      public function updateStats() : void
      {
         this.m_jump_pow = 250 + this.m_level[this.JUMP] * 30;
         this.m_run_speed = 100 + this.m_level[this.RUN] * 20;
         this.m_max_hp = 12 + this.m_level[this.LOVE] * 4;
         this.m_heal_mod = this.m_level[this.HEALING] * 0.02;
         this.m_drag_dist = 100 + this.m_level[this.COLLECT] * 800;
         if(!this.m_isDamage && !this.m_dash_timer)
         {
            maxVelocity.x = this.m_run_speed;
         }
         if(!this.m_isDamage && !this.m_dash_timer)
         {
            drag.x = this.m_run_speed * 4;
         }
         maxVelocity.y = this.m_jump_pow;
         acceleration.y = 635;
         this.hud.updateMaxHP(this.m_max_hp);
         this.hp = this.m_hp;
      }
      
      public function startEvent() : void
      {
         this.in_event = true;
         this.disableControl();
      }
      
      public function get event_timer() : Number
      {
         return this.m_event_timer;
      }
      
      public function get hasControl() : Boolean
      {
         return this.m_hasControl;
      }
      
      private function resetEverything() : void
      {
         this.m_heal_timer = this.TIME_HEAL;
         this.m_respawn_timer = 0;
         this.m_isDamage = false;
         this.m_stun_timer = 0;
         this.m_damage_timer = 0;
         this.m_dash_timer = 0;
         this.m_spring_timer = 0;
         this.updateStats();
      }
      
      public function get levels() : Array
      {
         return this.m_level;
      }
      
      public function get achivements() : Array
      {
         return this.m_achivements.allStats;
      }
      
      public function loadData(param1:Array, param2:int, param3:int, param4:Array) : void
      {
         this.m_exp = param4;
         this.m_gems = param2;
         this.m_level = param1;
         this.m_day_age = param3;
         this.m_double_allow = false;
         this.updateStats();
      }
      
      override public function hitCeiling() : Boolean
      {
         if(this.m_spring_timer > 0)
         {
            this.m_spring_timer = 0;
            this.updateStats();
         }
         return super.hitCeiling();
      }
      
      public function queueMessage(param1:String) : void
      {
         this.m_level_messages.push(param1);
      }
      
      public function changeLevel(param1:int, param2:int) : void
      {
         var _loc3_:String = null;
         var _loc4_:String = null;
         var _loc6_:* = 0;
         switch(param1)
         {
            case this.RUN:
               _loc3_ = "RUN";
               break;
            case this.JUMP:
               _loc3_ = "JUMP";
               break;
            case this.HEALING:
               _loc3_ = "HEALING";
               break;
            case this.COLLECT:
               _loc3_ = "COLLECT";
               break;
            case this.FORTITUDE:
               _loc3_ = "FORTITUDE";
               break;
            case this.LOVE:
               _loc3_ = "RELATIONSHIP";
               break;
            case this.LEARNING:
               _loc3_ = "LEARNING";
               break;
            case this.INTERACT:
               _loc3_ = "INTERACT";
               break;
            case this.IDLE:
               _loc3_ = "IDLE";
               break;
            case this.SLEEP:
               _loc3_ = "SLEEP";
         }
         if(param2 > 0)
         {
            FlxG.play(Library.snd_level);
            _loc4_ = "green";
            this.codex.add(_loc3_);
         }
         else
         {
            FlxG.play(Library.snd_level_down);
            _loc4_ = "red";
            this.codex.add(_loc3_);
         }
         if(this.m_level[param1] + param2 > 0)
         {
            if(this.m_level[param1] + param2 > 5)
            {
               this.m_level[param1] = 5;
            }
            else
            {
               this.m_level[param1] += param2;
            }
         }
         else
         {
            this.m_level[param1] = 1;
         }
         if(this.m_level[param1] >= 5)
         {
            this.m_main_level = param1;
         }
         FlxG.state.add(new LevFloatingMessage(_loc3_ + "\n Lv." + String(this.m_level[param1]),this,_loc4_));
         var _loc5_:int = 0;
         _loc6_ = 9;
         while(_loc6_ >= 0)
         {
            _loc5_ += this.levels[_loc6_];
            _loc6_--;
         }
         if(_loc5_ >= 50)
         {
            this.m_achivements.logPortalAchive("ALL_LEVELS");
         }
         this.updateStats();
      }
      
      private function updateExpHUD(param1:int, param2:int, param3:int) : void
      {
      }
      
      public function get max_hp() : int
      {
         return this.m_max_hp;
      }
      
      public function set alignment(param1:int) : void
      {
         this.m_alignment = param1;
         if(this.m_alignment > 100)
         {
            this.m_alignment = 100;
         }
         if(this.m_alignment < 0)
         {
            this.m_alignment = 0;
         }
      }
      
      public function getLevel(param1:String) : int
      {
         switch(param1)
         {
            case "RUN":
               return this.m_level[this.RUN];
            case "JUMP":
               return this.m_level[this.JUMP];
            case "HEALING":
               return this.m_level[this.HEALING];
            case "COLLECT":
               return this.m_level[this.COLLECT];
            case "FORTITUDE":
               return this.m_level[this.FORTITUDE];
            case "LOVE":
               return this.m_level[this.LOVE];
            case "SLEEP":
               return this.m_level[this.SLEEP];
            default:
               return 0;
         }
      }
      
      public function get drag_dist() : int
      {
         return this.m_drag_dist;
      }
      
      public function JokeCodexEntry() : void
      {
         this.codex.add("InternetAwareness",false);
      }
      
      public function get alignment() : int
      {
         return this.m_alignment;
      }
      
      override public function hitWall() : Boolean
      {
         if(this.m_dash_timer != 0)
         {
            FlxG.play(Library.snd_dash_stun);
            this.stun(this.TIME_STUN * 0.4);
            this.m_isDamage = true;
            this.m_dash_timer = 0;
         }
         return super.hitWall();
      }
   }
}

