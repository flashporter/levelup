package com.titch.LevelUp.hazards
{
   import com.titch.LevelUp.data.Library;
   import com.titch.LevelUp.enemies.LevEnemy;
   
   public class LevLava extends LevEnemy
   {
      
      public function LevLava(param1:int, param2:int)
      {
         m_power = 16;
         super(Library.img_lava,param1 * 16,param2 * 16,true);
         width = 16;
         height = 16;
         addAnimation("idle",[0,1,2,3,4],6);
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

