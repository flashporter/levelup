package com.titch.GatherUpDemo
{
   import com.adamatomic.flixel.FlxG;
   import com.adamatomic.flixel.FlxSprite;
   import com.titch.GatherUpDemo.enemies.GathEnemy;
   import com.titch.GatherUpDemo.gui.GathHUD;
   import data.Library;
   import flash.geom.Point;
   
   public class GathPlayer extends GathSprite
   {
      
      private static const ST_EVENT:int = -1;
      
      private static const ST_NORMAL:int = 0;
      
      private static const ST_COMBAT:int = 1;
      
      private static const ST_CLIMB:int = 2;
      
      private static const ST_DODGE:int = 3;
      
      private var m_max_karma:int;
      
      private var m_distance:Number;
      
      private var m_showDodge:Boolean;
      
      private var m_isDodging:Boolean;
      
      public var canJump:Boolean;
      
      private var m_hp:int;
      
      public var grabPoint:Point;
      
      private var t_equip:Number = 0;
      
      private var m_karma:int = 500;
      
      private var m_level:int = 25;
      
      private var m_max_dist:int = 15000;
      
      private var m_damage_chance:Number;
      
      private var m_gun_dir:Boolean;
      
      private var m_state:int;
      
      private var m_pressedFirst:Boolean;
      
      private var t_reload:Number = 0;
      
      private var m_invun_timer:Number = 0;
      
      private var t_dodge:Number = 0;
      
      private var t_post_reload:Number = 0;
      
      private var m_boost:Number = 0;
      
      private var m_recoil:Number = 0;
      
      private var m_max_hp:int = 100;
      
      private var m_bullets:int;
      
      private var m_hit_chance:Number;
      
      private var m_targ:GathEnemy;
      
      private var m_gun:GathPlayerGun;
      
      public var hud:GathHUD;
      
      private var t_delay:Number = 0;
      
      private var m_aim:Number = 0;
      
      public function GathPlayer(param1:GathHUD)
      {
         this.hud = param1;
         m_id = "Hero";
         super(Library.char_main,32,32,true,true,32,32);
         width = 14;
         height = 26;
         offset.y = 3;
         offset.x = 9;
         addAnimation("idle",[0,1,2,3,5,6,7],8,true);
         addAnimation("run",[8,9,10,11,12,13,14,15,16],12,true);
         addAnimation("jump",[12]);
         addAnimation("climb",[17,18,19,20,21,22],16,false);
         addAnimation("hang",[17]);
         addAnimation("combat_idle",[23,24,25,26,27,28,29,30],12,true);
         addAnimation("combat_run",[31,32,33,34,35,36,37,38],12,true);
         addAnimation("combat_run_reverse",[39,40,41,42,43,44,45,46],12,true);
         addAnimation("backflip",[47,48,49,50,51,52,53,54,55,56,57,58],18,false);
         maxVelocity.x = 200;
         maxVelocity.y = 600;
         drag.x = 500;
         acceleration.y = 500;
         play("idle");
         this.canJump = true;
         this.m_state = ST_NORMAL;
         this.grabPoint = new Point();
         this.m_gun = new GathPlayerGun();
         this.switchState(ST_COMBAT);
         this.m_hp = this.m_max_hp;
         this.m_max_karma = this.m_level * this.m_level * 10;
      }
      
      private function stop() : void
      {
         velocity.x = 0;
         acceleration.x = 0;
         velocity.y = 0;
      }
      
      public function learnSkill(param1:String) : void
      {
      }
      
      public function set hp(param1:int) : void
      {
         this.m_hp = param1;
         this.hud.updateHP(this.m_hp,this.m_max_hp);
      }
      
      override public function hurt(param1:Number) : void
      {
         if(this.m_isDodging)
         {
            if(this.m_showDodge)
            {
               FlxG.state.add(new GathFloatingMessage("DODGE!",this,"white"));
            }
            this.m_showDodge = false;
            return;
         }
         if(this.m_invun_timer <= 0)
         {
            FlxG.play(Library.snd_player_hurt);
            this.hp -= param1;
            this.stun(1);
         }
      }
      
      public function init() : void
      {
         this.hud.updateKarma(this.m_karma,this.m_max_karma);
         this.hud.updateHP(this.m_hp,this.m_max_hp);
         this.hud.updateLevel(this.m_level);
      }
      
      public function reload() : void
      {
         FlxG.play(Library.snd_reload_handgun);
         this.m_bullets = this.m_gun.STAT_CLIP;
         this.t_reload = this.m_gun.STAT_LOAD;
      }
      
      public function disableControl() : void
      {
         this.m_state = ST_EVENT;
         this.stop();
         play("idle");
      }
      
      public function get karma() : int
      {
         return this.m_karma;
      }
      
      public function get hp() : int
      {
         return this.m_hp;
      }
      
      public function shoot(param1:GathEnemy) : void
      {
         if(this.m_isDodging)
         {
            return;
         }
         var _loc2_:Number = this.m_gun.BASE_DAMAGE(this.m_distance);
         if(this.m_bullets == 0)
         {
            this.reload();
         }
         if(this.t_delay <= 0 && this.t_equip <= 0 && this.t_reload <= 0)
         {
            --this.m_bullets;
            FlxG.play(Library.snd_shoot_handgun,1);
            param1.takeDamage(_loc2_);
            this.m_gun.play("Handgun_shoot",true);
            if(this.m_recoil < 5)
            {
               this.m_recoil += 0.7;
            }
            if(this.m_aim > 0)
            {
               this.m_aim -= 0.2;
            }
            if(this.m_aim < 0)
            {
               this.m_aim = 0;
            }
            this.t_delay = 0.2;
         }
      }
      
      public function get max_distance() : Number
      {
         return this.m_max_dist;
      }
      
      public function get gun_sprite() : GathPlayerGun
      {
         return this.m_gun;
      }
      
      public function switchState(param1:int) : void
      {
         this.m_state = param1;
         if(this.m_targ != null)
         {
            this.m_targ.info.hide();
            this.m_targ = null;
         }
         switch(this.m_state)
         {
            case ST_NORMAL:
               maxVelocity.x = 200;
               this.m_gun.visible = false;
               acceleration.y = 500;
               break;
            case ST_COMBAT:
               maxVelocity.x = 120;
               this.t_equip = 0.7;
               this.m_recoil = 0;
               this.t_reload = 0;
               this.m_max_dist = this.m_gun.STAT_DISTANCE;
               this.m_bullets = this.m_gun.STAT_CLIP;
               this.m_gun.x = x;
               this.m_gun.y = y;
               this.m_gun.visible = true;
               acceleration.y = 500;
               break;
            case ST_CLIMB:
               this.m_gun.visible = false;
               acceleration.y = 0;
               this.stop();
               play("climb");
         }
      }
      
      private function stun(param1:Number) : void
      {
         this.m_invun_timer = param1;
         flicker(this.m_invun_timer);
         velocity.x *= -0.5;
         velocity.y = -20;
      }
      
      override protected function anim_callback(param1:String, param2:int, param3:int) : void
      {
         if(param1 == "hang")
         {
            offset.x = 16 * int(facing);
            offset.y = -9;
            if(!FlxG.kDown)
            {
               play("climb");
            }
         }
         if(param1 == "climb")
         {
            switch(param2)
            {
               case 0:
                  offset.x = 16 * int(facing);
                  offset.y = -9;
                  break;
               case 1:
                  offset.y = -6;
                  break;
               case 2:
                  offset.y = -1;
                  break;
               case 3:
                  break;
               case 4:
                  offset.y = 6;
                  break;
               case 5:
                  offset.y = 16;
            }
            if(finished)
            {
               this.switchState(ST_NORMAL);
               offset.y = 2;
               offset.x = 8;
               width = 16;
               height = 28;
               x = x - 1 + int(facing) * 2;
               y -= 12;
               acceleration.y = 500;
               velocity.y = 10;
            }
         }
         if(param1 == "backflip")
         {
            if(param2 == 2)
            {
               velocity.y = -100;
               velocity.x = 100 * (1 - int(facing) * 2);
            }
            if(finished)
            {
               this.endDodge();
            }
         }
      }
      
      public function levelUp() : void
      {
         FlxG.play(Library.snd_level_up);
         ++this.m_level;
         this.m_karma -= this.m_max_karma;
         this.m_max_karma = this.m_level * this.m_level * 10 + 500;
         this.hud.updateLevel(this.m_level);
      }
      
      override public function update() : void
      {
         var _loc1_:Number = NaN;
         var _loc2_:Number = NaN;
         var _loc3_:Number = NaN;
         if(this.m_invun_timer > 0)
         {
            this.m_invun_timer -= FlxG.elapsed;
         }
         switch(this.m_state)
         {
            case ST_NORMAL:
               if(this.m_isDodging)
               {
                  this.m_isDodging = false;
               }
               if(velocity.y > 1 && this.canJump)
               {
                  FlxG.play(Library.snd_player_jump);
                  velocity.y = -150;
                  this.canJump = false;
               }
               if(FlxG.justPressed(FlxG.A) && velocity.y == 0)
               {
                  this.switchState(ST_COMBAT);
               }
               if(FlxG.kLeft)
               {
                  facing = LEFT;
                  acceleration.x = -250;
               }
               else if(FlxG.kRight)
               {
                  facing = RIGHT;
                  acceleration.x = 250;
               }
               else
               {
                  acceleration.x = 0;
               }
               if((velocity.x > 10 || velocity.x < -10) && velocity.y == 0)
               {
                  this.m_aim = 0;
                  play("run");
               }
               else if(velocity.y != 0)
               {
                  play("jump");
               }
               else
               {
                  play("idle");
               }
               break;
            case ST_COMBAT:
               _loc1_ = FlxG.elapsed;
               if(this.m_recoil > 0)
               {
                  this.m_recoil -= _loc1_ * 2;
               }
               if(this.t_delay > 0)
               {
                  this.t_delay -= _loc1_;
               }
               if(this.t_equip > 0)
               {
                  this.t_equip -= _loc1_;
               }
               if(this.t_reload > 0)
               {
                  this.t_reload -= _loc1_;
               }
               if(this.m_aim < this.m_gun.STAT_AIM_TIME)
               {
                  this.m_aim += _loc1_ * 0.5;
               }
               if(this.m_targ == null)
               {
                  this.m_targ = (FlxG.state as GathGameState).getTarget();
                  if(this.m_targ != null)
                  {
                     this.m_targ.info.show();
                  }
                  this.m_gun_dir = facing;
               }
               else
               {
                  if(this.m_targ.dead)
                  {
                     this.m_targ.info.kill();
                     this.m_targ = null;
                     break;
                  }
                  _loc2_ = x_center - this.m_targ.x_center;
                  _loc3_ = y_center - this.m_targ.y_center;
                  this.m_distance = _loc2_ * _loc2_ + _loc3_ * _loc3_;
                  if(this.m_distance > this.m_max_dist && this.m_targ != null)
                  {
                     trace("lost_target " + this.m_targ);
                     this.m_targ.info.hide();
                     this.m_targ = null;
                  }
                  if(this.m_targ != null)
                  {
                     this.calcHitChance();
                     if(this.m_hit_chance > 0)
                     {
                        this.m_targ.checkHit(this.m_hit_chance);
                     }
                     if(FlxG.kA)
                     {
                        this.shoot(this.m_targ);
                     }
                     this.m_gun_dir = x_center < this.m_targ.x_center;
                  }
               }
               if(this.m_isDodging)
               {
                  super.update();
                  return;
               }
               if(velocity.y > 1 && this.canJump && !this.m_isDodging)
               {
                  this.switchState(ST_NORMAL);
               }
               acceleration.x = 0;
               if(FlxG.kUp)
               {
                  this.dodge(!facing);
                  super.update();
                  return;
               }
               if(FlxG.kLeft)
               {
                  if(FlxG.kRight && facing == LEFT)
                  {
                     this.dodge(false);
                     super.update();
                     return;
                  }
                  facing = LEFT;
                  acceleration.x = -150;
               }
               if(FlxG.kRight)
               {
                  facing = RIGHT;
                  acceleration.x = 150;
                  if(FlxG.kLeft && facing == RIGHT)
                  {
                     this.dodge(true);
                     super.update();
                     return;
                  }
               }
               if(FlxG.kDown)
               {
                  this.switchState(ST_NORMAL);
               }
               this.m_gun.correctPosition(this._curFrame,facing,this.m_gun_dir);
               this.m_gun.x = x;
               this.m_gun.y = y;
               if(velocity.x > 0 || velocity.x < 0)
               {
                  this.m_gun.switchState(1);
                  if(this.m_targ == null)
                  {
                     play("combat_run");
                  }
                  else if(x_center > this.m_targ.x_center)
                  {
                     if(facing == RIGHT)
                     {
                        play("combat_run_reverse");
                     }
                     else
                     {
                        play("combat_run");
                     }
                  }
                  else if(facing == RIGHT)
                  {
                     play("combat_run");
                  }
                  else
                  {
                     play("combat_run_reverse");
                  }
               }
               else
               {
                  this.m_gun.switchState(0);
                  play("combat_idle");
               }
               break;
            case ST_CLIMB:
               if(FlxG.kDown && _curFrame < 3)
               {
                  play("hang",true);
               }
               else
               {
                  play("climb");
               }
               break;
            case ST_DODGE:
         }
         super.update();
      }
      
      public function calcHitChance() : void
      {
         var _loc2_:Boolean = false;
         var _loc1_:Number = this.m_gun.BASE_CHANCE(this.m_distance);
         if(_loc1_ == 0 || _loc2_)
         {
            this.m_hit_chance = 0;
            return;
         }
         _loc1_ -= this.m_recoil * 7;
         _loc1_ -= this.t_post_reload;
         _loc1_ -= this.t_equip;
         _loc1_ += this.m_aim * this.m_gun.STAT_AIM_SF;
         if(velocity.x == 0)
         {
            _loc1_ += 10;
         }
         if(x_center > this.m_targ.x_center == facing)
         {
            _loc1_ -= 15;
         }
         if(_loc1_ < 0)
         {
            _loc1_ = 0;
         }
         if(_loc1_ > 100)
         {
            _loc1_ = 100;
         }
         this.m_hit_chance = _loc1_;
      }
      
      override public function collide(param1:FlxSprite) : void
      {
         if(this.m_state == ST_CLIMB)
         {
            return;
         }
         super.collide(param1);
      }
      
      private function dodge(param1:Boolean) : void
      {
         FlxG.log(String(param1));
         drag.x = 200;
         acceleration.x = 0;
         velocity.x = 0;
         this.m_gun.visible = false;
         this.m_isDodging = true;
         play("backflip",true);
         this.m_showDodge = true;
      }
      
      public function enableControl() : void
      {
         this.m_state = ST_NORMAL;
      }
      
      override public function hitFloor() : Boolean
      {
         if(velocity.y > 50)
         {
            FlxG.play(Library.snd_player_hit_surface);
         }
         velocity.y = 0;
         if(!this.canJump)
         {
            this.canJump = true;
         }
         return true;
      }
      
      private function endDodge() : void
      {
         drag.x = 500;
         this.m_isDodging = false;
         this.m_gun.x = x;
         this.m_gun.y = y;
         this.m_gun.visible = true;
      }
      
      public function set karma(param1:int) : void
      {
         this.m_karma = param1;
         if(this.m_karma > this.m_max_karma)
         {
            this.levelUp();
         }
         this.hud.updateKarma(this.m_karma,this.m_max_karma);
      }
      
      public function eventEnd() : void
      {
         this.enableControl();
      }
      
      public function eventStart() : void
      {
         this.disableControl();
      }
      
      override public function hitWall() : Boolean
      {
         var _loc1_:int = x + width * int(facing);
         var _loc2_:int = y;
         this.grabPoint = GathGameState(FlxG.state).getClimbSpot(_loc1_,_loc2_);
         if(this.grabPoint != null)
         {
            if(velocity.y > 30 || velocity.y < -30)
            {
               FlxG.play(Library.snd_player_hit_surface);
            }
            this.stop();
            FlxG.log("grab: " + String(this.grabPoint.x) + "," + String(this.grabPoint.y));
            x = this.grabPoint.x * 16;
            y = (this.grabPoint.y - 1) * 16;
            this.switchState(ST_CLIMB);
            return false;
         }
         return super.hitWall();
      }
   }
}

