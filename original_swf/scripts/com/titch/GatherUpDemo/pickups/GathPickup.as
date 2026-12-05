package com.titch.GatherUpDemo.pickups
{
   import com.adamatomic.flixel.FlxArray;
   import com.adamatomic.flixel.FlxG;
   import com.titch.GatherUpDemo.GathGameState;
   import com.titch.GatherUpDemo.GathSprite;
   import com.titch.GatherUpDemo.effects.GathPickupMote;
   
   public class GathPickup extends GathSprite
   {
      
      private var m_gibs:FlxArray;
      
      public function GathPickup(param1:Class = null, param2:int = 0, param3:int = 0, param4:Boolean = false, param5:Boolean = false, param6:uint = 0, param7:uint = 0)
      {
         super(param1,param2,param3,param4,param5,param6,param7);
         this.m_gibs = new FlxArray();
         var _loc8_:int = 0;
         while(_loc8_ < 20)
         {
            this.m_gibs.add(new GathPickupMote());
            _loc8_++;
         }
      }
      
      public function spawn() : void
      {
         drag.x = 10;
         drag.y = 100;
         acceleration.y = 130;
         velocity.y = -100;
         velocity.x = 30 - Math.random() * 60;
      }
      
      override public function hitFloor() : Boolean
      {
         velocity.y = -150;
         return super.hitFloor();
      }
      
      override public function kill() : void
      {
         var _loc1_:GathPickupMote = null;
         for each(_loc1_ in this.m_gibs)
         {
            _loc1_.x = x;
            _loc1_.y = y;
            _loc1_.reset();
            (FlxG.state as GathGameState).layer_main.add(_loc1_);
         }
         super.kill();
      }
   }
}

