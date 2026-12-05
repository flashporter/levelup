package NewgroundsAPI_fla
{
   import com.newgrounds.NewgroundsAPI;
   import com.newgrounds.NewgroundsAPIEvent;
   import flash.display.MovieClip;
   
   [Embed(source="/_assets/assets.swf", symbol="symbol22")]
   public dynamic class NewgroundsAPI_Ad_Unit_8 extends MovieClip
   {
      
      public var background:MovieClip;
      
      public function NewgroundsAPI_Ad_Unit_8()
      {
         super();
         addFrameScript(0,frame1);
      }
      
      public function onAdsApproved(param1:NewgroundsAPIEvent) : void
      {
         addChild(NewgroundsAPI.createAd());
      }
      
      internal function frame1() : *
      {
         NewgroundsAPI.addEventListener(NewgroundsAPIEvent.ADS_APPROVED,onAdsApproved);
         background.visible = false;
      }
   }
}

