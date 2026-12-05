package com.titch.LevelUp
{
   import com.adamatomic.flixel.FlxEmitter;
   import com.adamatomic.flixel.FlxG;
   import com.adamatomic.flixel.FlxSprite;
   import com.titch.LevelUp.data.Library;
   import flash.events.Event;
   import flash.events.TimerEvent;
   import flash.utils.Timer;
   
   public class LevBoss extends FlxSprite
   {
      
      private const STATE_WAIT:int = 0;
      
      private const EXP_RANGE:int = 3;
      
      private const STATE_FALL:int = 3;
      
      private const SPELL_BEAM:int = 0;
      
      private const STATE_SLASH:int = 2;
      
      private var m_tele_timer:int = 0;
      
      private var m_magic:int = 3;
      
      private const SPELL_BOULDER:int = 1;
      
      private var _gibs:FlxEmitter;
      
      private const PHASE_SHOOT:int = 4;
      
      private var m_spell_timer:int = 0;
      
      private const STATE_RUN:int = 1;
      
      private const EXP_SLASH:int = 0;
      
      private var m_target:LevPlayer;
      
      private const PHASE_COMPLETE:int = 0;
      
      private const SPELL_MINE:int = 2;
      
      private var m_phase_timer:Timer;
      
      private const STATE_SHOOT:int = 7;
      
      private var m_level:Array;
      
      private var m_power:int;
      
      private const STATE_TELEPORT:int = 5;
      
      private var m_state:int;
      
      private var m_next_phase:int;
      
      private const PHASE_SUMMON:int = 2;
      
      private var m_exp:Array;
      
      private const STATE_CAST:int = 4;
      
      private const EXP_MAGIC:int = 1;
      
      private var m_fort:int = 3;
      
      private const PHASE_START:int = 1;
      
      private var m_spell_queue:Array = [];
      
      private var m_cur_phase:int;
      
      private var m_range:int = 1;
      
      private const PHASE_CHASE:int = 3;
      
      private var m_health_level:int = 4;
      
      private var m_canTakeDamage:Boolean = true;
      
      private const EXP_FORTITUDE:int = 2;
      
      private const PHASE_APPEAR:int = 5;
      
      private const STATE_DAMAGE:int = 6;
      
      public function LevBoss(param1:LevPlayer)
      {
         super(Library.img_boss,160,160,true,true,48,48);
         width = 28;
         height = 32;
         offset.y = 15;
         offset.x = 2;
         health = 36;
         this.m_power = 11;
         addAnimationCallback(this.anim_finished);
         this.m_target = param1;
         maxVelocity.x = 200;
         maxVelocity.y = 500;
         addAnimation("idle",[0,1,2,3,4,5],12);
         addAnimation("run",[6,7,8,9,10,11],18);
         addAnimation("slash",[14,15,16,17],12,false);
         addAnimation("jump",[18,19,20,21,22,23,24,25],18);
         addAnimation("fall",[66,67,68],18);
         addAnimation("land",[69]);
         addAnimation("dash",[26,27,28,29,30,28,29,30,31,32],24);
         addAnimation("fade",[33,34,35,36,37,38,39],24,false);
         addAnimation("pop",[39,38,37,36,35,34,33],24,false);
         addAnimation("cast",[40,41,42,43,44,45,46,47,48,49,50,51,52,53,54,55,56,57,55,56,57,58,59,60,61,62],6,false);
         addAnimation("damage",[70,71,72,73,74,75,76],18,false);
         addAnimation("shoot",[14,15,77,78,79,80],12,false);
         this.m_state = this.STATE_RUN;
         this.m_next_phase = this.PHASE_SUMMON;
         play("idle");
         drag.x = 300;
         acceleration.y = 450;
         this.m_level = [1,1,1,1];
         this.m_exp = [0,0,0,0];
         this.updateStats();
      }
      
      public function get power() : int
      {
         return this.m_power;
      }
      
      private function slash() : void
      {
         if(this.m_state != this.STATE_SLASH || this.m_state != this.STATE_FALL)
         {
            this.gainExp(this.EXP_SLASH);
            FlxG.play(Library.snd_boss_swing);
            this.m_state = this.STATE_SLASH;
            velocity.y = -350;
            play("slash");
         }
         acceleration.x *= 0.25;
      }
      
      private function queueSpell(param1:int) : void
      {
         this.m_spell_queue.push(param1);
         this.m_spell_timer = 100;
      }
      
      private function shoot() : void
      {
         if(this.m_state == this.STATE_RUN)
         {
            if(this.x_center < 240 - 3)
            {
               facing = true;
               acceleration.x += 20;
            }
            else if(this.x_center > 240 + 3)
            {
               facing = false;
               acceleration.x -= 20;
            }
            else
            {
               this.gainExp(this.EXP_RANGE);
               velocity.x = 0;
               acceleration.x = 0;
               this.m_state = this.STATE_SHOOT;
               play("shoot");
            }
         }
      }
      
      public function get y_center() : int
      {
         return this.y + 24;
      }
      
      override public function hurt(param1:Number) : void
      {
         if(health <= 0)
         {
            return;
         }
         if(this.m_state != this.STATE_DAMAGE)
         {
            FlxG.play(Library.snd_boss_hurt);
            this.gainExp(this.EXP_FORTITUDE);
            this.m_state = this.STATE_DAMAGE;
            play("damage");
            this.m_canTakeDamage = false;
            FlxG.flash(4278190080,0.7,null,true);
            this._gibs = FlxG.state.add(new FlxEmitter(0,0,0,0,null,-1.3,-120,120,-120,120,0,0,0,50,Library.img_spark_black,50,true)) as FlxEmitter;
            this._gibs.reset();
            this._gibs.x = x + width / 2;
            this._gibs.y = y + height / 2;
         }
         velocity.y = -275;
         if(facing)
         {
            velocity.x = 120;
         }
         else
         {
            velocity.x = -120;
         }
         this.m_health_level = int(health / 9);
      }
      
      public function gainExp(param1:int) : void
      {
         var _loc2_:int = 0;
         if(this.m_level[param1] >= 5)
         {
            return;
         }
         switch(param1)
         {
            case this.EXP_SLASH:
               this.m_exp[param1] += 450;
               break;
            case this.EXP_MAGIC:
               this.m_exp[param1] += 375;
               break;
            case this.EXP_FORTITUDE:
               this.m_exp[param1] += 375;
               break;
            case this.EXP_RANGE:
               this.m_exp[param1] += 625;
         }
         _loc2_ = this.m_level[param1] * this.m_level[param1] * 0.65 * 1000;
         if(this.m_exp[param1] > _loc2_)
         {
            this.m_exp[param1] = 0;
            this.gainLevel(param1);
         }
      }
      
      public function changeLevel(param1:int, param2:int) : void
      {
         var _loc3_:String = null;
         var _loc4_:String = null;
         switch(param1)
         {
            case this.EXP_SLASH:
               _loc3_ = "SLASH";
               break;
            case this.EXP_MAGIC:
               _loc3_ = "MAGIC";
               break;
            case this.EXP_FORTITUDE:
               _loc3_ = "FORTITUDE";
               break;
            case this.EXP_RANGE:
               _loc3_ = "RANGE";
         }
         if(param2 > 0)
         {
            FlxG.play(Library.snd_level);
            _loc4_ = "green";
         }
         else
         {
            FlxG.play(Library.snd_level_down);
            _loc4_ = "red";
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
         FlxG.state.add(new LevFloatingMessage(_loc3_ + "\n Lv." + String(this.m_level[param1]),this,_loc4_));
         this.updateStats();
      }
      
      override public function hitFloor() : Boolean
      {
         if(velocity.y > 30)
         {
            FlxG.play(Library.snd_boss_land);
         }
         if(this.m_state == this.STATE_FALL)
         {
            acceleration.x = 0;
            velocity.x = 0;
            this.m_state = this.STATE_WAIT;
         }
         return super.hitFloor();
      }
      
      private function nextPhase(param1:Event) : void
      {
         this.m_phase_timer.reset();
         this.m_phase_timer.start();
         switch(this.m_cur_phase)
         {
            case this.PHASE_SUMMON:
               this.m_next_phase = this.PHASE_CHASE;
               break;
            case this.PHASE_CHASE:
               this.m_next_phase = this.PHASE_SHOOT;
               velocity.x /= 2;
               acceleration.x = 0;
               break;
            case this.PHASE_SHOOT:
               this.m_next_phase = this.PHASE_SUMMON;
         }
      }
      
      private function gainLevel(param1:int) : void
      {
         this.changeLevel(param1,1);
      }
      
      private function spawnBGEffect(param1:int) : void
      {
         var _loc2_:FlxSprite = null;
         var _loc3_:Number = 440 / param1;
         var _loc4_:* = param1;
         while(_loc4_ >= 0)
         {
            _loc2_ = new FlxSprite(Library.img_boulder_bg,20 + _loc3_ * _loc4_,480 + Math.random() * 40,true,false,16,32);
            _loc2_.acceleration.y = -150 + Math.random() * 20;
            _loc2_.addAnimation("idle",[0,1,2,3],12);
            _loc2_.play("idle");
            LevGameState(FlxG.state).bg_effects.add(_loc2_);
            _loc4_--;
         }
      }
      
      private function executeSpell(param1:int) : void
      {
         var _loc2_:int = 9 - this.m_health_level * 2;
         switch(param1)
         {
            case this.SPELL_BOULDER:
               LevGameState(FlxG.state).spawnBoulder(this.m_magic,this.m_power);
               break;
            case this.SPELL_BEAM:
               LevGameState(FlxG.state).spawnBeam(1 + this.m_magic,this.m_power);
               break;
            case this.SPELL_MINE:
               LevGameState(FlxG.state).spawnMine(1 + this.m_magic,this.m_power);
         }
         this.m_spell_timer = 80;
      }
      
      public function get fort() : int
      {
         return this.m_fort;
      }
      
      private function anim_finished(param1:String, param2:int = 0, param3:int = 0) : void
      {
         if(param1 == "case" && param2 == 2)
         {
            FlxG.play(Library.snd_boss_swing);
         }
         if(param1 == "case" && param2 == 8)
         {
            FlxG.play(Library.snd_cast_init);
         }
         if(param1 == "cast" && param2 == 13)
         {
            FlxG.play(Library.snd_boss_summon);
            this.spawnBGEffect(this.m_magic);
         }
         if(param1 == "slash" && finished)
         {
            this.m_state = this.STATE_FALL;
         }
         if(param1 == "shoot" && param2 == 4)
         {
            FlxG.play(Library.snd_boss_shoot);
            LevGameState(FlxG.state).spawnShot(x,y,this.m_health_level);
         }
         if(param1 == "shoot" && finished)
         {
            this.m_state = this.STATE_WAIT;
            this.m_next_phase = this.PHASE_SUMMON;
            this.m_phase_timer.reset();
            this.m_phase_timer.start();
         }
         if(param1 == "cast" && finished)
         {
            this.gainExp(this.EXP_MAGIC);
            this.m_state = this.STATE_WAIT;
            this.m_next_phase = this.PHASE_CHASE;
            if(this.m_health_level <= 1)
            {
               this.queueSpell(this.SPELL_BEAM);
            }
            if(this.m_health_level <= 3)
            {
               this.queueSpell(this.SPELL_MINE);
            }
            this.queueSpell(this.SPELL_BOULDER);
            if(this.m_health_level <= 2)
            {
               this.queueSpell(this.SPELL_BEAM);
            }
            this.m_phase_timer.reset();
            this.m_phase_timer.start();
         }
         if(param1 == "idle" && finished)
         {
            if(this.m_cur_phase == this.PHASE_CHASE || this.m_cur_phase == this.PHASE_SUMMON || this.m_cur_phase == this.PHASE_SHOOT)
            {
               this.m_state = this.STATE_RUN;
            }
         }
         if(param1 == "damage" && finished)
         {
            this.m_state = this.STATE_TELEPORT;
            velocity.x = 0;
            acceleration.x = 0;
            visible = false;
            this.m_canTakeDamage = true;
         }
         if(param1 == "pop" && finished)
         {
            visible = true;
            this.m_state = this.STATE_WAIT;
         }
      }
      
      override public function update() : void
      {
         if(health <= 0)
         {
            return;
         }
         if(y > 640)
         {
            visible = true;
            if(this.m_target.x > 240)
            {
               x = 32;
            }
            else
            {
               x = 430;
            }
            y = 240 - 64;
            play("pop");
         }
         switch(this.m_state)
         {
            case this.STATE_WAIT:
               play("idle");
               break;
            case this.STATE_RUN:
               play("run");
               break;
            case this.STATE_SLASH:
               break;
            case this.STATE_FALL:
               if(_curAnim.name != "jump")
               {
                  facing = !facing;
               }
               play("jump");
         }
         if(this.m_state == this.STATE_TELEPORT)
         {
            ++this.m_tele_timer;
            if(this.m_tele_timer >= 30 && !visible)
            {
               visible = true;
               if(this.m_target.x > 240)
               {
                  x = 32;
               }
               else
               {
                  x = 430;
               }
               y = 240 - 64;
               play("pop");
            }
         }
         if(this.m_cur_phase != this.m_next_phase)
         {
            this.m_cur_phase = this.m_next_phase;
            this.m_phase_timer = new Timer(100,50);
            if(this.m_next_phase == this.PHASE_CHASE)
            {
               this.m_phase_timer = new Timer(300,50);
               this.m_phase_timer.start();
               this.m_phase_timer.addEventListener(TimerEvent.TIMER_COMPLETE,this.nextPhase);
            }
         }
         switch(this.m_cur_phase)
         {
            case this.PHASE_CHASE:
               this.chase();
               break;
            case this.PHASE_SUMMON:
               this.summon();
               break;
            case this.PHASE_SHOOT:
               this.shoot();
         }
         if(this.m_spell_queue[0] != null && this.m_spell_timer > 0)
         {
            --this.m_spell_timer;
            if(this.m_spell_timer == 0)
            {
               this.executeSpell(this.m_spell_queue.shift());
            }
         }
         super.update();
      }
      
      private function updateStats() : void
      {
         this.m_power = 3 + 3 * this.m_level[this.EXP_SLASH];
         this.m_magic = 0.5 + 1.5 * this.m_level[this.EXP_MAGIC];
         this.m_fort = 7 - this.m_level[this.EXP_FORTITUDE];
         this.m_range = this.m_level[this.EXP_RANGE];
      }
      
      private function summon() : void
      {
         if(this.m_state == this.STATE_RUN)
         {
            if(this.x_center < 240 - 3)
            {
               facing = true;
               acceleration.x += 20;
            }
            else if(this.x_center > 240 + 3)
            {
               facing = false;
               acceleration.x -= 20;
            }
            else
            {
               velocity.x = 0;
               acceleration.x = 0;
               this.m_state = this.STATE_CAST;
               play("cast");
            }
         }
      }
      
      private function chase() : void
      {
         var _loc1_:int = 0;
         if(this.m_state == this.STATE_RUN && this.m_target != null)
         {
            _loc1_ = 0;
            if(y > this.m_target.y + 20)
            {
               _loc1_ = 40;
            }
            if(this.m_target.y_center > 448 && (this.m_target.x_center < 96 || this.m_target.x_center > 480 - 96))
            {
               if(this.m_spell_queue[0] == null)
               {
                  this.m_next_phase = this.PHASE_SHOOT;
               }
               else if(this.x_center < this.m_target.x_center)
               {
                  facing = true;
                  acceleration.x += 50;
                  if(this.x_center > this.m_target.x_center - 6 && velocity.y == 0 && this.y_center > this.m_target.y_center - 32)
                  {
                     this.slash();
                  }
               }
               else
               {
                  facing = false;
                  acceleration.x -= 50;
                  if(this.x_center < this.m_target.x_center + 6 && velocity.y == 0 && this.y_center > this.m_target.y_center - 32)
                  {
                     this.slash();
                  }
               }
            }
            else if(this.x_center < this.m_target.x_center)
            {
               facing = true;
               acceleration.x += 50;
               if(this.x_center > this.m_target.x_center - (32 + _loc1_) && velocity.y == 0 && this.y_center > this.m_target.y_center - 32)
               {
                  this.slash();
               }
            }
            else
            {
               facing = false;
               acceleration.x -= 50;
               if(this.x_center < this.m_target.x_center + (32 + _loc1_) && velocity.y == 0 && this.y_center > this.m_target.y_center - 32)
               {
                  this.slash();
               }
            }
         }
      }
      
      public function get x_center() : int
      {
         return this.x + 24;
      }
      
      public function get canTakeDamage() : Boolean
      {
         return this.m_canTakeDamage;
      }
   }
}

