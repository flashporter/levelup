package com.titch.GatherUpDemo.effects
{
   import com.adamatomic.flixel.FlxG;
   import com.adamatomic.flixel.FlxSprite;
   import data.Library;
   
   public class GathPickupMote extends FlxSprite
   {
      
      private var m_life:Number = 0;
      
      public function GathPickupMote()
      {
         super(Library.effect_mote_pickup,0,0,true,true,5,5);
         addAnimation("idle",[0,1,2,3,4,5,6,7,8,9],30);
         play("idle");
         visible = false;
      }
      
      override public function update() : void
      {
         if(visible)
         {
            this.m_life += FlxG.elapsed;
            if(this.m_life > 0.2)
            {
               alpha -= 0.03;
            }
            if(alpha <= 0)
            {
               kill();
            }
         }
         super.update();
      }
      
      public function reset() : void
      {
         visible = true;
         drag.x = 50;
         drag.y = 25;
         acceleration.y = 100;
         velocity.y = -75 + Math.random() * 95;
         velocity.x = 100 - Math.random() * 200;
      }
   }
}

