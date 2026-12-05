package com.titch.GatherUpDemo.hazards
{
   import data.Library;
   
   public class GathShotSpike extends GathShot
   {
      
      public function GathShotSpike(param1:int = 0, param2:int = 0, param3:Number = 0)
      {
         super(Library.img_shot_spike,param1,param2,false,false,19,7);
         thrust = 200;
         angle = param3;
         angularDrag = 300;
         if(angle <= 90)
         {
            angularVelocity = -(200 - angle);
         }
         else
         {
            angularVelocity = 200 + angle - 90;
         }
      }
      
      override public function update() : void
      {
         super.update();
      }
   }
}

