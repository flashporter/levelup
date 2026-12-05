package com.titch.LevelUp.backend
{
   public class LevCamNode
   {
      
      private var m_lerp_x:int = 0;
      
      private var m_lerp_y:int = 0;
      
      private var m_x:int = 0;
      
      private var m_y:int = 0;
      
      private var m_cut:Boolean;
      
      private var m_speed:Number = 0;
      
      private var m_wait:Number = 0;
      
      public function LevCamNode(param1:Number, param2:Number, param3:Number = 1, param4:Number = 0.5)
      {
         super();
         this.m_wait = param4;
         this.m_speed = param3;
         this.m_x = param1;
         this.m_y = param2;
      }
      
      public function get lerp_y() : Number
      {
         return this.m_lerp_y;
      }
      
      public function get lerp_x() : Number
      {
         return this.m_lerp_x;
      }
      
      public function get x() : Number
      {
         return this.m_x;
      }
      
      public function get y() : Number
      {
         return this.m_y;
      }
      
      public function get wait() : Number
      {
         return this.m_wait;
      }
      
      public function get speed() : Number
      {
         return this.m_speed;
      }
   }
}

