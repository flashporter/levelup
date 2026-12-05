package com.titch.LevelUp
{
   import com.adamatomic.flixel.FlxSprite;
   
   public class LevSprite extends FlxSprite
   {
      
      protected var m_name:String;
      
      public function LevSprite(param1:Class = null, param2:int = 0, param3:int = 0, param4:Boolean = false, param5:Boolean = false, param6:uint = 0, param7:uint = 0, param8:uint = 0)
      {
         super(param1,param2,param3,param4,param5,param6,param7,param8);
      }
      
      public function get y_center() : int
      {
         return y + height / 2;
      }
      
      public function trigger() : void
      {
      }
      
      public function get name() : String
      {
         return this.m_name;
      }
      
      public function get x_center() : int
      {
         return x + width / 2;
      }
   }
}

