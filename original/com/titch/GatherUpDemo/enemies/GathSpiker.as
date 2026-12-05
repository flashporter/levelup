package com.titch.GatherUpDemo.enemies
{
   import com.adamatomic.flixel.FlxArray;
   import com.adamatomic.flixel.FlxG;
   import com.titch.GatherUpDemo.hazards.GathShotSpike;
   import com.titch.GatherUpDemo.pickups.GathExpPickup;
   import data.Library;
   
   public class GathSpiker extends GathEnemy
   {
      
      public function GathSpiker(param1:int, param2:int)
      {
         m_health_max = 50;
         super(Library.img_enemy_spiker,param1,param2,true,false,32,21);
         m_dam_colour = 4284900966;
         width = 28;
         offset.x = 6;
         offset.y = 4;
         addAnimation("idle",[0,1,2],4);
         play("idle");
         m_spoils.add(new GathExpPickup());
         m_spoils.add(new GathExpPickup());
         m_spoils.add(new GathExpPickup());
      }
      
      override public function attack() : void
      {
         super.attack();
         FlxG.play(Library.snd_shoot_spike);
         var _loc1_:FlxArray = new FlxArray();
         var _loc2_:int = 0;
         while(_loc2_ <= 7)
         {
            _loc1_.push(new GathShotSpike(x,y,_loc2_ * 20));
            _loc2_++;
         }
         level.spawnProjectile(_loc1_);
      }
      
      override public function hurt(param1:Number) : void
      {
         attacking = true;
         super.hurt(param1);
      }
   }
}

