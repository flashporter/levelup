package com.titch.LevelUp.gui
{
   import com.adamatomic.flixel.FlxSprite;
   import com.titch.LevelUp.data.Library;
   
   public class LevTitle extends FlxSprite
   {
      
      private var m_fade:Boolean;
      
      public function LevTitle()
      {
         super(Library.img_title,0,0,false,false,320,240);
         scrollFactor.x = scrollFactor.y = 0;
      }
      
      override public function update() : void
      {
         if(this.m_fade)
         {
            alpha -= 0.005;
            if(alpha <= 0)
            {
               kill();
            }
         }
         super.update();
      }
      
      public function fade() : void
      {
         this.m_fade = true;
      }
   }
}

