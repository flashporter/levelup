package com.titch.LevelUp.entities
{
   import com.adamatomic.flixel.FlxSprite;
   import com.titch.LevelUp.data.Library;
   
   public class LevHint extends FlxSprite
   {
      
      private var m_retrigger_timer:int = 0;
      
      private var m_id:int = 0;
      
      public function LevHint(param1:int, param2:int, param3:int)
      {
         super(Library.img_hint_bubble,param1 * 16,param2 * 16,false);
         alpha = 1;
         offset.y = 4;
         offset.x = 2;
         this.m_id = param3;
      }
      
      public function get id() : int
      {
         alpha = 0.5;
         return this.m_id;
      }
   }
}

