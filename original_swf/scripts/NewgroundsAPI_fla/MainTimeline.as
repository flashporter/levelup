package NewgroundsAPI_fla
{
   import com.newgrounds.components.DefaultAPIConnector;
   import com.newgrounds.components.DefaultMedalPopup;
   import flash.display.MovieClip;
   
   public dynamic class MainTimeline extends MovieClip
   {
      
      public var poop:MovieClip;
      
      public var medal_popup:DefaultMedalPopup;
      
      public var API_Settings:Object;
      
      public var testMedalButton:MovieClip;
      
      public var newgroundsAPIconnector:DefaultAPIConnector;
      
      public function MainTimeline()
      {
         super();
         addFrameScript(0,frame1);
      }
      
      internal function frame1() : *
      {
         API_Settings = {
            "movie_id":1234,
            "enc_key":"xxxxxxxxxxxxxxxxx",
            "movie_version":"1"
         };
         newgroundsAPIconnector.initialize(API_Settings);
      }
   }
}

