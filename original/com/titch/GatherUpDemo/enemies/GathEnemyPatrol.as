package com.titch.GatherUpDemo.enemies
{
   public class GathEnemyPatrol extends GathEnemy
   {
      
      protected static const P_MID:int = 0;
      
      protected static const P_LEFT:int = 1;
      
      protected static const P_RIGHT:int = -1;
      
      protected var m_patrol_tiles:int = 3;
      
      protected var m_patrol_speed:int;
      
      protected var m_patrol_left_end:int = 0;
      
      protected var m_partol_dir:int = P_MID;
      
      protected var m_patrol_right_end:int = 0;
      
      protected var m_dir:Boolean;
      
      public function GathEnemyPatrol(param1:Class = null, param2:int = 0, param3:int = 0, param4:Boolean = false, param5:Boolean = false, param6:uint = 0, param7:uint = 0)
      {
         super(param1,param2,param3,param4,param5,param6,param7);
         this.setPatrol(this.m_patrol_tiles);
         this.m_dir == LEFT;
      }
      
      override public function update() : void
      {
         if(x >= this.m_patrol_right_end && facing == RIGHT)
         {
            facing = LEFT;
            acceleration.x *= -1;
         }
         if(x <= this.m_patrol_left_end && facing == LEFT)
         {
            facing = RIGHT;
            acceleration.x *= -1;
         }
         super.update();
      }
      
      private function setPatrol(param1:int) : void
      {
         if(this.m_partol_dir == 1)
         {
            this.m_patrol_right_end = x;
            this.m_patrol_left_end = x - param1 * 16;
         }
         else if(this.m_partol_dir == -1)
         {
            this.m_patrol_right_end = x + param1 * 16;
            this.m_patrol_left_end = x - 16;
         }
         else
         {
            this.m_patrol_right_end = x + (1 + param1) * 16;
            this.m_patrol_left_end = x - (1 + param1) * 16;
         }
      }
      
      private function turn() : void
      {
         facing = this.m_dir;
         velocity.x = 0;
         acceleration.x *= -1;
      }
   }
}

