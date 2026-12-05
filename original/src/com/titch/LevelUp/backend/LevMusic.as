package com.titch.LevelUp.backend
{
   import compat.*;

   /* ADAPTATION: the original plays .med module music through Haxe's ModPlayer
      (a Flash MovieClip/ByteArray audio engine). This port has no module player,
      so music is silent; sound effects still go through FlxG.play. */
   public class LevMusic
   {
      public function LevMusic()
      {
      }

      public function play(param1:Class = null) : void
      {
      }

      public function stop() : void
      {
      }

      public function setProgress(param1:int) : *
      {
         return null;
      }

      public function onKeyUp(param1:*) : void
      {
      }
   }
}
