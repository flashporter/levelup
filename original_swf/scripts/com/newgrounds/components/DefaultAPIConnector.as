package com.newgrounds.components
{
   import com.newgrounds.NewgroundsAPI;
   import com.newgrounds.NewgroundsAPIEvent;
   import flash.display.MovieClip;
   import flash.display.SimpleButton;
   import flash.events.Event;
   import flash.events.MouseEvent;
   import flash.net.URLRequest;
   import flash.net.navigateToURL;
   
   [Embed(source="/_assets/assets.swf", symbol="symbol54")]
   public dynamic class DefaultAPIConnector extends MovieClip
   {
      
      public var viewLegalButton:SimpleButton;
      
      public var closeButton:SimpleButton;
      
      private var _initialized:Boolean;
      
      public var viewLatestButton:SimpleButton;
      
      public function DefaultAPIConnector()
      {
         super();
         visible = false;
         addEventListener(Event.ENTER_FRAME,onEnterFrame);
      }
      
      private function onCloseButtonClicked(param1:Event) : void
      {
         visible = false;
      }
      
      private function onHostBlocked(param1:NewgroundsAPIEvent) : void
      {
         gotoAndStop("bad_host");
         visible = true;
      }
      
      public function initialize(param1:Object) : void
      {
         _initialized = true;
         NewgroundsAPI.addEventListener(NewgroundsAPIEvent.MOVIE_CONNECTED,onMovieConnected);
         NewgroundsAPI.addEventListener(NewgroundsAPIEvent.NEW_VERSION_AVAILABLE,onNewVersionAvailable);
         NewgroundsAPI.addEventListener(NewgroundsAPIEvent.HOST_BLOCKED,onHostBlocked);
         NewgroundsAPI.setMovieVersion(param1.movie_version);
         NewgroundsAPI.connectMovie(root,param1.movie_id.toString(),param1.enc_key);
         if(NewgroundsAPI.isNewgrounds())
         {
            trace(NewgroundsAPI.isNewgrounds() + " " + NewgroundsAPI.hasUserSession());
            if(!NewgroundsAPI.hasUserSession() && !NewgroundsAPI.debugMode)
            {
               gotoAndStop("no_login");
               visible = true;
            }
         }
      }
      
      private function onNewVersionAvailable(param1:NewgroundsAPIEvent) : void
      {
         gotoAndStop("new_version");
         visible = true;
      }
      
      private function onMovieConnected(param1:NewgroundsAPIEvent) : void
      {
         if(!param1.success)
         {
            gotoAndStop("no_connect");
            visible = true;
         }
      }
      
      private function onOfficialVersionClicked(param1:Event) : void
      {
         navigateToURL(new URLRequest(NewgroundsAPI.getOfficialVersionURL()),"_blank");
      }
      
      private function onEnterFrame(param1:Event) : void
      {
         var _loc2_:uint = 0;
         var _loc3_:uint = 0;
         if(Boolean(this.closeButton) && !this.closeButton.hasEventListener(MouseEvent.CLICK))
         {
            this.closeButton.addEventListener(MouseEvent.CLICK,onCloseButtonClicked);
         }
         if(Boolean(this.viewLatestButton) && !this.viewLatestButton.hasEventListener(MouseEvent.CLICK))
         {
            this.viewLatestButton.addEventListener(MouseEvent.CLICK,onOfficialVersionClicked);
         }
         if(Boolean(this.viewLegalButton) && !this.viewLegalButton.hasEventListener(MouseEvent.CLICK))
         {
            this.viewLegalButton.addEventListener(MouseEvent.CLICK,onOfficialVersionClicked);
         }
         if(Boolean(parent) && visible)
         {
            _loc2_ = uint(parent.getChildIndex(this));
            _loc3_ = parent.numChildren - 1;
            if(Boolean(parent) && _loc2_ != _loc3_)
            {
               parent.setChildIndex(this,_loc3_);
            }
         }
      }
   }
}

