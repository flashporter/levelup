package com.titch.LevelUp.enemies
{
   import com.adamatomic.flixel.FlxSprite;
   
   public class LevEnemy extends FlxSprite
   {
      
      protected var m_power:int = 5;
      
      protected var m_isPassive:Boolean;
      
      public function LevEnemy(param1:Class = null, param2:int = 0, param3:int = 0, param4:Boolean = false, param5:Boolean = false, param6:uint = 0, param7:uint = 0, param8:uint = 0)
      {
         super(param1,param2,param3,param4,param5,param6,param7);
      }
      
      public function hit() : void
      {
      }
      
      public function get isPassive() : Boolean
      {
         return this.m_isPassive;
      }
      
      public function get damage() : int
      {
         return this.m_power;
      }
   }
}

