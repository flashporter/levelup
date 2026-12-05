package com.titch.LevelUp.backend
{
   import com.adamatomic.flixel.FlxG;
   import flash.Boot;
   import flash.display.MovieClip;
   import flash.display.Sprite;
   import flash.events.Event;
   import flash.events.KeyboardEvent;
   import flash.media.Sound;
   import flash.utils.ByteArray;
   
   public class LevMusic extends Sprite
   {
      
      private var mp:ModPlayer;
      
      private var haxebooter:Boot;
      
      private var loaded_music:Sound;
      
      private var m_old_song:Class;
      
      public function LevMusic()
      {
         super();
         this.haxebooter = new Boot(new MovieClip());
         this.mp = new ModPlayer();
         this.mp.onProgress = function(param1:int):Void
         {
            setProgress(param1);
            return null;
         };
         addEventListener(Event.ADDED_TO_STAGE,this.init);
      }
      
      public function stop() : void
      {
         this.mp.stop();
         FlxG.stopMusic();
      }
      
      private function setProgress(param1:int) : Void
      {
         return null;
      }
      
      private function init(param1:Event = null) : void
      {
         stage.addEventListener(KeyboardEvent.KEY_DOWN,this.onKeyUp);
         removeEventListener(Event.ADDED_TO_STAGE,this.init);
      }
      
      public function play(param1:Class = null) : void
      {
         if(FlxG.getMute())
         {
            return;
         }
         if(this.mp != null)
         {
            this.stop();
         }
         if(param1 == null)
         {
            param1 = this.m_old_song;
         }
         else
         {
            this.m_old_song = param1;
         }
         this.mp.playBytes(new param1() as ByteArray);
      }
      
      public function onKeyUp(param1:KeyboardEvent) : void
      {
         var _loc2_:String = String.fromCharCode(param1.charCode);
         if(_loc2_ == "0" || _loc2_ == ")" || _loc2_ == "-" || _loc2_ == "_" || _loc2_ == "+" || _loc2_ == "=")
         {
            if(!FlxG.getMute())
            {
               this.stop();
            }
            else
            {
               this.play();
            }
         }
      }
   }
}

