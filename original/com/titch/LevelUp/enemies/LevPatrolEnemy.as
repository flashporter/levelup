package com.titch.LevelUp.enemies
{
   public class LevPatrolEnemy extends LevEnemy
   {
      
      protected var m_left_x:int = 0;
      
      protected var m_right_x:int = 0;
      
      protected var m_speed:int;
      
      protected var m_distance:int;
      
      public function LevPatrolEnemy(param1:Class = null, param2:int = 0, param3:int = 0, param4:Boolean = false, param5:Boolean = false, param6:uint = 0, param7:uint = 0, param8:uint = 0)
      {
         super(param1,param2 * 16,param3 * 16,param4,true,param6,param7,0);
         this.m_speed = 35;
         this.m_right_x = x + this.m_distance;
         this.m_left_x = x - this.m_distance;
      }
      
      override public function update() : void
      {
         if(x < this.m_left_x)
         {
            facing = RIGHT;
         }
         if(x > this.m_right_x)
         {
            facing = LEFT;
         }
         if(facing == LEFT)
         {
            velocity.x = -this.m_speed;
         }
         if(facing == RIGHT)
         {
            velocity.x = this.m_speed;
         }
         super.update();
      }
   }
}

