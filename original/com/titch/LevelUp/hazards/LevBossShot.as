package com.titch.LevelUp.hazards
{
   import com.titch.LevelUp.data.Library;
   import com.titch.LevelUp.enemies.LevEnemy;
   
   public class LevBossShot extends LevEnemy
   {
      
      public function LevBossShot(param1:int, param2:int, param3:Number)
      {
         super(Library.img_shot,param1,param2,true,true,48,48);
         addAnimation("idle",[0,1,2,3,4,5,6,7,8,9,10],40);
         play("idle");
         m_power = 10;
         angle = param3;
         maxAngular = 400;
         thrust = 320;
         width = 30;
         height = 30;
         offset.x = 9;
         offset.y = 9;
         maxThrust = 300;
      }
      
      override public function update() : void
      {
         if(!onScreen())
         {
            kill();
         }
         super.update();
      }
   }
}

