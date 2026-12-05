package com.newgrounds
{
   import flash.display.Bitmap;
   import flash.display.BitmapData;
   import flash.display.Loader;
   import flash.events.Event;
   import flash.events.IOErrorEvent;
   import flash.events.SecurityErrorEvent;
   import flash.net.URLRequest;
   import flash.system.LoaderContext;
   
   public class NewgroundsAPIMedal
   {
      
      private static const DEFAULT_ICON:BitmapData = new BitmapData(40,40,false,0);
      
      private static const DIFFICULT_NAMES:Array = [null,"Easy","Moderate","Challenging","Difficult","Brutal"];
      
      private var _unlocked:Boolean = false;
      
      private var _iconLoader:Loader;
      
      private var _difficultyId:uint;
      
      private var _icon:BitmapData;
      
      private var _value:uint;
      
      private var _iconUrl:URLRequest;
      
      private var _name:String;
      
      private var _id:uint;
      
      public function NewgroundsAPIMedal(param1:uint, param2:String, param3:uint, param4:uint, param5:Boolean, param6:String)
      {
         var id:uint = param1;
         var name:String = param2;
         var value:uint = param3;
         var difficulty:uint = param4;
         var unlocked:Boolean = param5;
         var iconUrl:String = param6;
         _icon = DEFAULT_ICON;
         super();
         _id = id;
         _name = name;
         _value = value;
         _difficultyId = difficulty;
         _unlocked = unlocked;
         if(_iconUrl)
         {
            _iconUrl = new URLRequest(iconUrl);
            _iconLoader = new Loader();
            _iconLoader.contentLoaderInfo.addEventListener(Event.INIT,onIconLoaderInit);
            _iconLoader.contentLoaderInfo.addEventListener(IOErrorEvent.IO_ERROR,onIconLoaderError);
            _iconLoader.contentLoaderInfo.addEventListener(SecurityErrorEvent.SECURITY_ERROR,onIconLoaderError);
            _iconLoader.contentLoaderInfo.addEventListener(Event.COMPLETE,onIconLoaderComplete);
            try
            {
               _iconLoader.load(_iconUrl,new LoaderContext(true));
            }
            catch(e:Error)
            {
               onIconLoaderError(null);
            }
         }
      }
      
      public static function createFromObject(param1:Object) : NewgroundsAPIMedal
      {
         return new NewgroundsAPIMedal(param1.medal_id,param1.medal_name,param1.medal_value,param1.medal_difficulty,param1.medal_unlocked,param1.medal_icon);
      }
      
      public function get icon() : BitmapData
      {
         return _icon;
      }
      
      public function set unlocked(param1:Boolean) : void
      {
         _unlocked = param1;
      }
      
      public function get bytesLoaded() : uint
      {
         return _iconLoader ? _iconLoader.contentLoaderInfo.bytesLoaded : 0;
      }
      
      public function get name() : String
      {
         return _name;
      }
      
      private function onIconLoaderComplete(param1:Event) : void
      {
         trace("[NewgroundsAPI] :: Successfully loaded medal icon for " + name + " (" + _iconUrl.url.split("/").pop() + ")");
         var _loc2_:Bitmap = _iconLoader.content as Bitmap;
         _icon = _loc2_.bitmapData;
         _iconLoader.unload();
         _iconLoader = null;
      }
      
      public function get bytesTotal() : uint
      {
         return _iconLoader ? _iconLoader.contentLoaderInfo.bytesTotal : 0;
      }
      
      public function get id() : uint
      {
         return _id;
      }
      
      public function unlock() : void
      {
         if(!_unlocked)
         {
            NewgroundsAPI.unlockMedal(this);
         }
      }
      
      private function onIconLoaderError(param1:IOErrorEvent) : void
      {
         trace("[NewgroundsAPI WARNING] :: Failed to load medal icon for " + name + " (" + _iconUrl.url.split("/").pop() + ")");
         _iconLoader.unload();
         _iconLoader = null;
      }
      
      private function onIconLoaderInit(param1:Event) : void
      {
         trace("[NewgroundsAPI] :: Loading medal icon for " + name + " (" + _iconUrl.url.split("/").pop() + ")");
      }
      
      public function get unlocked() : Boolean
      {
         return _unlocked;
      }
      
      public function createIconBitmap() : Bitmap
      {
         return new Bitmap(icon);
      }
      
      public function toString() : String
      {
         return _name;
      }
      
      public function get value() : uint
      {
         return _value;
      }
      
      public function get difficultyId() : uint
      {
         return _difficultyId;
      }
      
      public function get difficulty() : String
      {
         return DIFFICULT_NAMES[_difficultyId];
      }
   }
}

