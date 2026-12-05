package com.titch.LevelUp
{
   import com.titch.LevelUp.data.Library;
   
   public class LevGemGiant extends LevGem
   {
      
      public function LevGemGiant(param1:int, param2:int)
      {
         super(Library.img_giant_gem,param1,param2);
         collected = false;
         offset.y = 8;
         offset.x = 8;
         m_value = 20;
      }
      
      override public function get isDragged() : Boolean
      {
         return false;
      }
      
      override public function load() : void
      {
         velocity.x = velocity.y = 0;
         acceleration.x = acceleration.y = 0;
         x = m_start_x;
         y = m_start_y;
         drag_targ = null;
         exists = true;
         visible = true;
         if(dead)
         {
            exists = false;
         }
      }
      
      override public function kill() : void
      {
         collected = true;
         super.kill();
      }
      
      override public function respawn() : void
      {
         if(collected)
         {
            dead = true;
         }
         if(dead)
         {
            collected = true;
            dead = true;
            exists = false;
         }
      }
   }
}

