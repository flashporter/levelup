package com.titch.GatherUpDemo.hazards
{
   import com.titch.GatherUpDemo.GathSprite;
   
   public class GathShot extends GathSprite
   {
      
      public function GathShot(param1:Class = null, param2:int = 0, param3:int = 0, param4:Boolean = false, param5:Boolean = false, param6:uint = 0, param7:uint = 0)
      {
         super(param1,param2,param3,param4,param5,param7,param6);
      }
      
      override public function hitFloor() : Boolean
      {
         kill();
         return true;
      }
      
      override public function hitCeiling() : Boolean
      {
         kill();
         return true;
      }
      
      override public function hitWall() : Boolean
      {
         kill();
         return true;
      }
   }
}

