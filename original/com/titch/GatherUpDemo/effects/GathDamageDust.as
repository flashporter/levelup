package com.titch.GatherUpDemo.effects
{
   import com.adamatomic.flixel.FlxSprite;
   
   public class GathDamageDust extends FlxSprite
   {
      
      public function GathDamageDust(param1:int, param2:int, param3:Number, param4:Number = 4278190080)
      {
         super(null,param1,param2,false,false,1,1,param4);
         velocity.x = 45 - Math.random() * 90;
         velocity.y = -30 - Math.random() * 20;
         acceleration.y = 20;
      }
      
      override public function update() : void
      {
         if(velocity.y > 30)
         {
            alpha -= 0.01;
         }
         if(alpha == 0)
         {
            kill();
         }
         super.update();
      }
   }
}

