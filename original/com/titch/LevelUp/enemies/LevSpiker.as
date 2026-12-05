package com.titch.LevelUp.enemies
{
   import com.titch.LevelUp.data.Library;
   
   public class LevSpiker extends LevEnemy
   {
      
      public function LevSpiker(param1:int, param2:int)
      {
         super(Library.img_spiker,param1 * 16,param2 * 16,true);
         m_power = 15;
         addAnimation("idle",[0,0,0,0,0,0,1,1,0,0,0,0,0,0,0,0,0,2,3,4,0,0,0,0,0,0,1,1],6);
         play("idle");
      }
      
      override public function update() : void
      {
         if(!onScreen())
         {
            return;
         }
         super.update();
      }
   }
}

