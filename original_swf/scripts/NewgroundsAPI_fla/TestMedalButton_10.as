package NewgroundsAPI_fla
{
   import adobe.utils.*;
   import com.newgrounds.NewgroundsAPI;
   import flash.accessibility.*;
   import flash.display.*;
   import flash.errors.*;
   import flash.events.*;
   import flash.external.*;
   import flash.filters.*;
   import flash.geom.*;
   import flash.media.*;
   import flash.net.*;
   import flash.printing.*;
   import flash.profiler.*;
   import flash.sampler.*;
   import flash.system.*;
   import flash.text.*;
   import flash.ui.*;
   import flash.utils.*;
   import flash.xml.*;
   
   [Embed(source="/_assets/assets.swf", symbol="symbol15")]
   public dynamic class TestMedalButton_10 extends MovieClip
   {
      
      public function TestMedalButton_10()
      {
         super();
         addFrameScript(0,frame1);
      }
      
      internal function frame1() : *
      {
         addEventListener(MouseEvent.CLICK,testMedalHandler);
      }
      
      public function testMedalHandler(param1:Event) : void
      {
         if(NewgroundsAPI.medals[0])
         {
            NewgroundsAPI.medals[0].unlock();
         }
      }
   }
}

