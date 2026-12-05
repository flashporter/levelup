package com.titch.LevelUp.enemies
{
   import compat.*;
   import com.titch.LevelUp.data.Library;
   
   public class LevOiler extends LevPatrolEnemy
   {
      
      public function LevOiler(param1:int, param2:int)
      {
         m_distance = 32;
         super(Library.img_oiler,param1,param2,true,true);
         offset.y = -1;
         m_power = 8;
         facing = RIGHT;
         addAnimation("walking",[0,1,2,3],12);
         play("walking");
      }
   }
}

