package com.titch.LevelUp.hazards
{
   import com.titch.LevelUp.data.Library;
   import com.titch.LevelUp.enemies.LevEnemy;
   
   public class LevBossMine extends LevEnemy
   {
      
      private var m_loops:int = 14;
      
      public function LevBossMine(param1:int, param2:int = 0)
      {
         super(Library.img_mine,param1,428,true,false,32,32);
         width = 18;
         height = 18;
         offset.y = -6;
         m_power = 2 + param2;
         addAnimation("start",[0,1,2,3,4,5,6,7],24,false);
         addAnimation("idle",[8,9,10,11],24);
         addAnimation("end",[12,13,14,15],12);
         addAnimationCallback(this.anim_callback);
         m_isPassive = true;
         play("start");
      }
      
      private function anim_callback(param1:String, param2:int = 0, param3:int = 0) : void
      {
         if(finished && param1 == "start")
         {
            m_isPassive = false;
            play("idle");
         }
         if(param2 == 3)
         {
            if(this.m_loops > 0)
            {
               --this.m_loops;
            }
            else
            {
               play("end");
            }
         }
         if(finished && param1 == "end")
         {
            kill();
         }
      }
      
      override public function hit() : void
      {
         this.m_loops = 0;
         m_isPassive = true;
         play("end");
      }
   }
}

