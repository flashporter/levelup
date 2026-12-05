package com.newgrounds
{
   import flash.display.Loader;
   import flash.display.Shape;
   import flash.display.Sprite;
   import flash.events.Event;
   import flash.events.IOErrorEvent;
   import flash.events.SecurityErrorEvent;
   import flash.net.URLLoader;
   import flash.net.URLRequest;
   import flash.system.Security;
   
   public class NewgroundsAPIAd extends Sprite
   {
      
      private static var _currentAdUrl:URLRequest;
      
      private static const REMOVED_FROM_STAGE:String = "removedFromStage";
      
      private static var _adResetTime:Number = 0;
      
      private var _adURLLoader:URLLoader;
      
      private var _ad:Loader;
      
      private var _mask:Shape;
      
      public function NewgroundsAPIAd(param1:String)
      {
         var adRect:Shape;
         var adFeedURL:String = param1;
         super();
         Security.allowDomain("http://server.cpmstar.com");
         Security.allowDomain("http://www.cpmstar.com");
         Security.allowDomain("https://server.cpmstar.com");
         Security.allowDomain("https://www.cpmstar.com");
         Security.allowInsecureDomain("http://server.cpmstar.com");
         Security.allowInsecureDomain("http://www.cpmstar.com");
         Security.allowInsecureDomain("https://server.cpmstar.com");
         Security.allowInsecureDomain("https://www.cpmstar.com");
         adRect = new Shape();
         adRect.graphics.beginFill(0);
         adRect.graphics.moveTo(0,0);
         adRect.graphics.lineTo(300,0);
         adRect.graphics.lineTo(300,250);
         adRect.graphics.lineTo(0,250);
         adRect.graphics.lineTo(0,0);
         adRect.graphics.endFill();
         _mask = new Shape();
         _mask.graphics.beginFill(0);
         _mask.graphics.moveTo(0,0);
         _mask.graphics.lineTo(300,0);
         _mask.graphics.lineTo(300,250);
         _mask.graphics.lineTo(0,250);
         _mask.graphics.lineTo(0,0);
         _mask.graphics.endFill();
         addChild(adRect);
         addChild(_mask);
         _adURLLoader = new URLLoader();
         _adURLLoader.addEventListener(Event.COMPLETE,adURLHandler);
         _adURLLoader.addEventListener(IOErrorEvent.IO_ERROR,adErrorHandler);
         _adURLLoader.addEventListener(SecurityErrorEvent.SECURITY_ERROR,adErrorHandler);
         if(Boolean(adFeedURL) && hasAdElapsed)
         {
            if(adFeedURL.indexOf("?") > -1)
            {
               _currentAdUrl = new URLRequest(adFeedURL + "&random=" + Math.random());
            }
            else
            {
               _currentAdUrl = new URLRequest(adFeedURL + "?random=" + Math.random());
            }
         }
         if(_currentAdUrl)
         {
            try
            {
               _adURLLoader.load(_currentAdUrl);
            }
            catch(e:Error)
            {
               adErrorHandler(null);
            }
         }
         else
         {
            trace("[NewgroundsAPI] :: No ad feed URL supplied to Newgrounds API ad!");
         }
         if(NewgroundsAPI.isFlashVersion(9,0,28))
         {
            addEventListener(REMOVED_FROM_STAGE,removeAdHandler);
         }
      }
      
      private function adLoadedHandler(param1:Event) : void
      {
         trace("[NewgroundsAPI] :: Ad loaded!");
         dispatchEvent(new NewgroundsAPIEvent(NewgroundsAPIEvent.AD_ATTACHED,true));
      }
      
      private function removeAdHandler(param1:Event) : void
      {
         removeAd();
      }
      
      private function adErrorHandler(param1:Event) : void
      {
         dispatchEvent(new NewgroundsAPIEvent(NewgroundsAPIEvent.AD_ATTACHED,false,new NewgroundsAPIError("FLASH_ADS_NOT_APPROVED","Unable to render ad")));
         removeAd();
      }
      
      private function adURLErrorHandler(param1:Event) : void
      {
         trace("[NewgroundsAPI] :: Unable to load ad feed!");
      }
      
      private function loadAd(param1:String) : void
      {
         if(_ad)
         {
            removeAd();
         }
         _ad = new Loader();
         addChild(_ad);
         _ad.mask = _mask;
         _ad.contentLoaderInfo.addEventListener(Event.COMPLETE,adLoadedHandler);
         _ad.contentLoaderInfo.addEventListener(IOErrorEvent.IO_ERROR,adErrorHandler);
         _ad.load(new URLRequest(param1));
      }
      
      public function removeAd() : void
      {
         if(_adURLLoader)
         {
            try
            {
               _adURLLoader.close();
            }
            catch(e:Error)
            {
            }
         }
         if(_ad)
         {
            trace("[NewgroundsAPI] :: Ad removed");
            try
            {
               _ad.close();
            }
            catch(e:Error)
            {
            }
            try
            {
               Object(_ad).unloadAndStop(true);
            }
            catch(e:Error)
            {
               _ad.unload();
            }
            if(_ad.parent)
            {
               _ad.parent.removeChild(_ad);
            }
         }
         _ad = null;
      }
      
      private function adURLHandler(param1:Event) : void
      {
         var _loc2_:URLLoader = URLLoader(param1.target);
         if(_loc2_.data)
         {
            loadAd(String(_loc2_.data));
         }
         else
         {
            dispatchEvent(new NewgroundsAPIEvent(NewgroundsAPIEvent.AD_ATTACHED,false,new NewgroundsAPIError("FLASH_ADS_NOT_APPROVED","Unable to render ad")));
         }
      }
      
      private function get hasAdElapsed() : Boolean
      {
         var _loc1_:Date = new Date();
         if(_loc1_.getTime() >= _adResetTime)
         {
            _adResetTime = _loc1_.getTime() + 1000 * 60 * 5;
            return true;
         }
         return false;
      }
   }
}

