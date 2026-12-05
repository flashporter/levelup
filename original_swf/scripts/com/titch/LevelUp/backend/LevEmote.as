package com.titch.LevelUp.backend
{
   import com.adamatomic.flixel.FlxSprite;
   import com.titch.LevelUp.data.Library;
   
   public class LevEmote extends FlxSprite
   {
      
      public function LevEmote()
      {
         super(Library.img_emote,0,0,true);
         addAnimation("angry",[0,1,2,3,4,5,6,4,4,4,4,4,4],12);
         addAnimation("elipses",[0,1,2,3,7,8,9,9,9,9,9,9,9],12);
         addAnimation("...",[0,1,2,3,7,8,9,9,9,9,9,9,9],12);
         addAnimation("unhappy",[0,1,2,3,10,11,12,13,13,13,13,13],12);
         addAnimation("?",[0,1,2,3,14,15,16,16,16,16,16,16,16],12);
         addAnimation("!",[0,1,2,3,17,18,19,19,19,19,19,19,19],12);
         addAnimation("happy",[0,1,2,3,20,21,22,23,23,23,23,23,23,23],12);
         addAnimation("heart",[25,26,27,28,29,30,29,30,29,30,29,30,29,30,29,30],12);
      }
      
      override public function update() : void
      {
         if(finished)
         {
            kill();
         }
         super.update();
      }
   }
}

