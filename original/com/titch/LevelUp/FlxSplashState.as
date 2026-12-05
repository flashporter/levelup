package com.titch.LevelUp
{
   import com.adamatomic.flixel.FlxG;
   import com.adamatomic.flixel.FlxState;
   import com.titch.LevelUp.data.NGLogo;
   import com.titch.LevelUp.data.NHLogo;
   import flash.display.MovieClip;
   import flash.events.Event;
   
   public class FlxSplashState extends FlxState
   {
      
      private var cur_splash:MovieClip;
      
      private var m_splashes:Array = [new NGLogo(),new NHLogo()];
      
      public function FlxSplashState()
      {
         super();
         addEventListener(Event.ADDED_TO_STAGE,this.init);
      }
      
      private function init(param1:Event = null) : void
      {
         FlxG.kong.test();
         this.showNextSplash();
      }
      
      private function checkRemove(param1:Event = null) : void
      {
         this.cur_splash.removeEventListener(Event.REMOVED_FROM_STAGE,this.checkRemove);
         if(this.m_splashes.length == 0)
         {
            FlxG.switchState(LevGameState);
            return;
         }
         this.showNextSplash();
      }
      
      public function showNextSplash() : void
      {
         this.cur_splash = null;
         this.cur_splash = this.m_splashes.shift();
         this.cur_splash.addEventListener(Event.REMOVED_FROM_STAGE,this.checkRemove);
         addChild(this.cur_splash);
      }
   }
}

