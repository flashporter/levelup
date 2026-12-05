package com.adamatomic.flixel
{
   import flash.display.Loader;
   import flash.display.LoaderInfo;
   import flash.display.Sprite;
   import flash.display.Stage;
   import flash.events.Event;
   import flash.net.URLRequest;
   
   public class FlxKong extends Sprite
   {
      
      public var _stageRef:Stage;
      
      public var kongregate:*;
      
      public function FlxKong(param1:Stage)
      {
         super();
         this._stageRef = param1;
         this._stageRef.addChild(this);
         this.init();
      }
      
      public function init() : void
      {
         var _loc1_:Object = LoaderInfo(stage.root.loaderInfo).parameters;
         var _loc2_:String = _loc1_.kongregate_api_path || "http://www.kongregate.com/flash/API_AS3_Local.swf";
         trace("API path: " + _loc2_);
         var _loc3_:URLRequest = new URLRequest(_loc2_);
         var _loc4_:Loader = new Loader();
         _loc4_.contentLoaderInfo.addEventListener(Event.COMPLETE,this.APILoaded);
         _loc4_.load(_loc3_);
         this.addChild(_loc4_);
      }
      
      public function test() : void
      {
         FlxG.log(this.kongregate.services);
         FlxG.log(this.kongregate.user);
         FlxG.log(this.kongregate.scores);
         FlxG.log(this.kongregate.stats);
      }
      
      private function APILoaded(param1:Event) : void
      {
         this.kongregate = param1.target.content;
         this.kongregate.services.connect();
      }
   }
}

