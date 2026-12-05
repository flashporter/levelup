package com.titch.LevelUp.gui.menu
{
   import compat.*;
   import com.adamatomic.flixel.FlxG;
   import com.adamatomic.flixel.FlxLayer;
   import com.titch.LevelUp.data.Library;
   
   public class LevHUDMenu extends FlxLayer
   {
      
      private var m_name:String;
      
      public function LevHUDMenu(param1:String)
      {
         super();
         this.m_name = param1;
      }
      
      public function close() : void
      {
         FlxG.play(Library.snd_menu_close,1,false,false);
         visible = false;
      }
      
      public function open() : void
      {
         FlxG.play(Library.snd_menu_confirm,1,false,false);
         visible = true;
      }
      
      public function get name() : String
      {
         return this.m_name;
      }
   }
}

