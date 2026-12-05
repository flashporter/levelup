package com.titch.LevelUp.gui
{
   import com.adamatomic.flixel.FlxSprite;
   import com.titch.LevelUp.data.Library;
   
   public class LevHUDExp extends FlxSprite
   {
      
      private var m_fade_state:int;
      
      private const FADE_IN:int = 1;
      
      private const FADE_OUT:int = -1;
      
      private var m_type:int = 0;
      
      private var m_wait:int = 50;
      
      private var m_frame_mem:int;
      
      private var m_fade_per:int = 100;
      
      public function LevHUDExp(param1:int)
      {
         super(Library.img_hud_exp_icon,264 + param1 * 11,14,true,false,10,10);
         this.m_type = param1;
         specificFrame(this.m_type * 11);
         scrollFactor.x = 0;
         scrollFactor.y = 0;
      }
      
      public function updateColour(param1:int, param2:int) : void
      {
         var _loc3_:int = 10 / param2 * param1;
         if(_loc3_ > 10)
         {
            _loc3_ = 10;
         }
         specificFrame(this.m_type * 11 + _loc3_);
      }
   }
}

