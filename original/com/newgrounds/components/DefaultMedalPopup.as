package com.newgrounds.components
{
   import com.newgrounds.NewgroundsAPI;
   import com.newgrounds.NewgroundsAPIEvent;
   import com.newgrounds.NewgroundsAPIMedal;
   import flash.display.Bitmap;
   import flash.display.DisplayObjectContainer;
   import flash.display.MovieClip;
   import flash.events.Event;
   import flash.events.TimerEvent;
   import flash.text.TextField;
   import flash.utils.Timer;
   
   [Embed(source="/_assets/assets.swf", symbol="symbol35")]
   public dynamic class DefaultMedalPopup extends MovieClip
   {
      
      private var _medalIcon:Bitmap;
      
      public var medalValueText:TextField;
      
      private const MEDAL_POPUP_TIME:uint = 3000;
      
      private var _popDelay:Timer;
      
      public var medalNameText:TextField;
      
      public var medalContainer:MovieClip;
      
      private var _initialized:Boolean;
      
      private var _medal:NewgroundsAPIMedal;
      
      public function DefaultMedalPopup()
      {
         super();
         addFrameScript(0,frame1,9,frame10);
         visible = false;
         addEventListener(Event.ENTER_FRAME,onEnterFrame);
      }
      
      internal function frame1() : *
      {
         visible = false;
         stop();
      }
      
      private function onTimer(param1:TimerEvent) : void
      {
         if(Boolean(_medalIcon) && Boolean(_medalIcon.parent))
         {
            _medalIcon.parent.removeChild(_medalIcon);
            _medalIcon = null;
         }
         gotoAndPlay("medal_hide");
         _popDelay.stop();
      }
      
      private function showMedalIcon(param1:DisplayObjectContainer) : void
      {
         if(!_medal)
         {
            return;
         }
         _medalIcon = _medal.createIconBitmap();
         param1.addChild(_medalIcon);
      }
      
      internal function frame10() : *
      {
         medalNameText.text = _medal.name;
         medalValueText.text = _medal.value + "pts";
         showMedalIcon(medalContainer);
         stop();
      }
      
      private function onEnterFrame(param1:Event) : void
      {
         var _loc2_:uint = 0;
         var _loc3_:uint = 0;
         if(!_initialized && Boolean(stage))
         {
            initialize();
         }
         if(visible && Boolean(parent))
         {
            _loc2_ = uint(parent.getChildIndex(this));
            _loc3_ = parent.numChildren - 1;
            if(_loc2_ != _loc3_)
            {
               parent.setChildIndex(this,_loc3_);
            }
         }
      }
      
      private function onMedalUnlocked(param1:NewgroundsAPIEvent) : void
      {
         _medal = NewgroundsAPIMedal(param1.data);
         _popDelay.start();
         gotoAndPlay("medal_show");
         visible = true;
      }
      
      private function initialize() : void
      {
         _initialized = true;
         NewgroundsAPI.addEventListener(NewgroundsAPIEvent.MEDAL_UNLOCKED,onMedalUnlocked);
         _popDelay = new Timer(MEDAL_POPUP_TIME,1);
         _popDelay.addEventListener(TimerEvent.TIMER,onTimer);
      }
   }
}

