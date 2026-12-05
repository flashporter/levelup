package com.titch.LevelUp.hazards
{
   import com.adamatomic.flixel.FlxG;
   import com.titch.LevelUp.data.Library;
   import com.titch.LevelUp.enemies.LevEnemy;
   
   public class LevTyrantShot extends LevEnemy
   {
      
      private var m_lifespan:Number = 3;
      
      public function LevTyrantShot(param1:int, param2:int, param3:Number)
      {
         super(Library.img_fireball,param1,param2,true,true,12,8);
         m_power = 14;
         maxAngular = 400;
         angle = param3;
         maxThrust = 300;
         thrust = 300;
         drag.x = 50;
         drag.y = 50;
         addAnimation("idle",[0,1,2,3,4]);
      }
      
      override public function update() : void
      {
         if(this.m_lifespan > 0)
         {
            this.m_lifespan -= FlxG.elapsed;
         }
         else
         {
            kill();
         }
         super.update();
      }
   }
}

