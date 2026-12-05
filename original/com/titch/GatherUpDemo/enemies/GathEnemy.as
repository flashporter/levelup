package com.titch.GatherUpDemo.enemies
{
   import com.adamatomic.flixel.FlxArray;
   import com.adamatomic.flixel.FlxG;
   import com.titch.GatherUpDemo.GathFloatingMessage;
   import com.titch.GatherUpDemo.GathGameState;
   import com.titch.GatherUpDemo.GathSprite;
   import com.titch.GatherUpDemo.effects.GathDamageDust;
   import com.titch.GatherUpDemo.effects.GathExplosion;
   import com.titch.GatherUpDemo.gui.GathTargetInfo;
   import com.titch.GatherUpDemo.pickups.GathPickup;
   import data.Library;
   
   public class GathEnemy extends GathSprite
   {
      
      private const TINY:int = 0;
      
      private var SIZE:int;
      
      protected var level:GathGameState;
      
      protected var m_spoils:FlxArray;
      
      protected var m_attack_cancle:Number = 10;
      
      protected var m_health_max:int = 100;
      
      protected var m_info:GathTargetInfo;
      
      public var attacking:Boolean;
      
      private const SMALL:int = 6;
      
      private const HUGE:int = 15;
      
      protected var m_dam_colour:Number = 4278190080;
      
      private var m_attack_timer:Number = 0;
      
      private var m_hit_chance:Number = 0;
      
      protected var m_power:int = 10;
      
      protected var m_attack_wait:Number = 2.5;
      
      private const MEDIUM:int = 10;
      
      public function GathEnemy(param1:Class = null, param2:int = 0, param3:int = 0, param4:Boolean = false, param5:Boolean = false, param6:uint = 0, param7:uint = 0, param8:uint = 0)
      {
         super(param1,param2 * 16,param3 * 16,param4,param5,param6,param7);
         health = this.m_health_max;
         this.SIZE = this.MEDIUM;
         this.m_spoils = new FlxArray();
         this.m_info = new GathTargetInfo(this);
         this.m_info.hide();
         this.level = FlxG.state as GathGameState;
      }
      
      public function checkHit(param1:Number) : void
      {
         var _loc2_:Number = param1;
         _loc2_ -= this.SIZE - 10;
         _loc2_ -= int(velocity.x != 0) * 10;
         this.m_hit_chance = param1;
         this.info.updatePer(param1);
      }
      
      override public function update() : void
      {
         if(this.attacking)
         {
            if(!onScreen())
            {
               this.m_attack_cancle -= FlxG.elapsed;
            }
            this.m_attack_timer -= FlxG.elapsed;
            if(this.m_attack_timer <= 0)
            {
               this.attack();
            }
         }
         if(this.m_attack_cancle <= 0)
         {
            this.attacking = false;
            this.m_attack_cancle = this.m_attack_cancle;
         }
         super.update();
      }
      
      public function attack() : void
      {
         this.m_attack_timer = this.m_attack_wait;
      }
      
      public function get health_max() : int
      {
         return this.m_health_max;
      }
      
      public function takeDamage(param1:int) : void
      {
         this.damageParticles();
         if(Math.random() * 100 < this.m_hit_chance)
         {
            this.hurt(param1);
            this.info.updateHealth();
         }
         else
         {
            this.level.add(new GathFloatingMessage("MISS!",this,"green"));
         }
      }
      
      override public function hurt(param1:Number) : void
      {
         if(param1 > 0)
         {
            FlxG.play(Library.snd_hit_enemy);
            this.level.add(new GathFloatingMessage("-" + param1,this,"red"));
            super.hurt(param1);
         }
         else
         {
            this.level.add(new GathFloatingMessage("NO EFFECT",this,"red"));
         }
      }
      
      override public function kill() : void
      {
         var _loc1_:GathPickup = null;
         FlxG.play(Library.snd_explode_enemy);
         this.level.layer_effects.add(new GathExplosion(x_center,y_center));
         this.level.layer_effects.add(new GathExplosion(x_center + 10,y_center - 5));
         this.level.layer_effects.add(new GathExplosion(x_center + 5,y_center + 10));
         for each(_loc1_ in this.m_spoils)
         {
            _loc1_.x = x_center;
            _loc1_.y = y_center;
            _loc1_.spawn();
         }
         this.level.spawnPickups(this.m_spoils);
         super.kill();
      }
      
      public function get info() : GathTargetInfo
      {
         return this.m_info;
      }
      
      public function damageParticles() : void
      {
         var _loc2_:Number = NaN;
         var _loc1_:* = 3;
         while(_loc1_ > 0)
         {
            _loc2_ = Math.random() * 180;
            this.level.layer_effects.add(new GathDamageDust(x,y,_loc2_,this.m_dam_colour));
            _loc1_--;
         }
      }
   }
}

