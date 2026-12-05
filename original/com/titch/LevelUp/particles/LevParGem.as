package com.titch.LevelUp.particles
{
   import com.adamatomic.flixel.FlxSprite;
   import com.titch.LevelUp.data.Library;
   
   public class LevParGem extends FlxSprite
   {
      
      public function LevParGem(param1:Number, param2:Number)
      {
         super(Library.img_spark,param1,param2,true,false,5,5);
         addAnimation("idle",[0,1,2,3,4,5,6,3,4,6,7,8,9],12,false);
         play("idle");
         acceleration.y = 80;
         velocity.y = -30;
         alpha = 0.7;
         addAnimationCallback(this.anim_callback);
      }
      
      private function anim_callback(param1:String, param2:int = 0, param3:int = 0) : void
      {
         if(finished)
         {
            kill();
         }
      }
   }
}

