package com.titch.GatherUpDemo.effects
{
   import com.adamatomic.flixel.FlxSprite;
   import data.Library;
   
   public class GathExplosion extends FlxSprite
   {
      
      public function GathExplosion(param1:Number, param2:Number)
      {
         super(Library.effect_explosion_a,param1 - 16,param2 - 16,true,false);
         addAnimation("idle",[0,1,2,3,4,5],12,false);
         play("idle");
         addAnimationCallback(this.anim_callback);
      }
      
      protected function anim_callback(param1:String, param2:int, param3:int) : void
      {
         if(finished)
         {
            kill();
         }
      }
   }
}

