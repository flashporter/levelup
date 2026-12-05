package com.titch.LevelUp.enemies
{
   import com.adamatomic.flixel.FlxG;
   import com.titch.LevelUp.LevGameState;
   import com.titch.LevelUp.data.Library;
   
   public class LevWasp extends LevPatrolEnemy
   {
      
      public var m_normalHeight:int;
      
      private const RISING:int = 2;
      
      public var m_diveHeight:int = 32;
      
      private const FLYING:int = 0;
      
      private const DIVING:int = 1;
      
      public var m_state:int = 0;
      
      public function LevWasp(param1:int, param2:int)
      {
         m_distance = 96;
         super(Library.img_wasp,param1,param2,true,false,16,16);
         addAnimation("idle",[0,1,2,1],32);
         play("idle");
         facing = LEFT;
         m_power = 9;
         m_speed = 65;
         this.m_normalHeight = y;
      }
      
      override public function update() : void
      {
         super.update();
         var _loc1_:int = LevGameState(FlxG.state).player.x;
         var _loc2_:int = LevGameState(FlxG.state).player.y;
         if(_loc1_ > x - 35 && _loc1_ < x + 35)
         {
            this.dive();
         }
         if(this.m_state == this.DIVING)
         {
            acceleration.y = 150;
         }
         if(this.m_state == this.RISING)
         {
            acceleration.y = -150;
         }
         if(y > this.m_normalHeight + this.m_diveHeight)
         {
            this.m_state = this.RISING;
         }
         if(y < this.m_normalHeight && this.m_state == this.RISING)
         {
            this.m_state = this.FLYING;
            acceleration.y = 0;
            velocity.y = 0;
         }
      }
      
      private function dive() : void
      {
         if(this.m_state == this.FLYING)
         {
            this.m_state = this.DIVING;
         }
      }
   }
}

