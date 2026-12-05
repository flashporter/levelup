package com.newgrounds
{
   import flash.display.BitmapData;
   import flash.events.Event;
   import flash.events.EventDispatcher;
   import flash.net.URLLoaderDataFormat;
   import flash.utils.ByteArray;
   import flash.utils.Dictionary;
   
   public class NewgroundsAPISaveFile extends EventDispatcher
   {
      
      private var _group:NewgroundsAPISaveGroup;
      
      private var _id:uint;
      
      private var _thumbnailUrl:String;
      
      private var _status:uint;
      
      private var _keys:Dictionary;
      
      private var _fileUrl:String;
      
      private var _filename:String;
      
      private var _ratings:Dictionary;
      
      private var _contents:*;
      
      private var _thumbnail:BitmapData;
      
      private var _description:String;
      
      public function NewgroundsAPISaveFile(param1:NewgroundsAPISaveGroup)
      {
         super();
         _keys = new Dictionary();
         _ratings = new Dictionary();
         _group = param1;
         _description = "";
      }
      
      public function get description() : String
      {
         return _description;
      }
      
      public function sendRating(param1:String, param2:Number) : void
      {
         var _loc3_:NewgroundsAPIRating = _group.getRatingByName(param1);
         if(!_loc3_)
         {
            trace("[NewgroundsAPISaveFile] " + param1 + " is not a recognized save file");
            return;
         }
         if(param2 < _loc3_.minValue || param2 > _loc3_.maxValue)
         {
            trace("[NewgroundsAPISaveFile] Vote must be between " + _loc3_.minValue + " and " + _loc3_.maxValue);
            return;
         }
         _loc3_.voted = true;
         NewgroundsAPI.rateSaveFile(this,_loc3_,param2);
      }
      
      public function set thumbnailUrl(param1:String) : void
      {
         _thumbnailUrl = param1;
      }
      
      public function get groupId() : uint
      {
         return _group.id;
      }
      
      public function get name() : String
      {
         return _filename;
      }
      
      override public function toString() : String
      {
         var _loc2_:Object = null;
         var _loc3_:Object = null;
         var _loc1_:String = "Save File " + _filename + "   ID: " + _id + "\n  " + _description + "\n";
         for each(_loc2_ in _keys)
         {
            _loc1_ += "  " + _group.getKeyById(_loc2_.id).name + ": " + _loc2_.val + "\n";
         }
         for each(_loc3_ in _ratings)
         {
            _loc1_ += "  " + _group.getRatingById(_loc3_.id).name + "\n    Score: " + _loc3_.score + " Votes: " + _loc3_.votes + "\n";
         }
         return _loc1_;
      }
      
      public function save() : void
      {
         NewgroundsAPI.saveFile(this);
      }
      
      public function set name(param1:String) : void
      {
         _filename = param1;
      }
      
      public function get groupType() : uint
      {
         return _group.type;
      }
      
      public function get id() : uint
      {
         return _id;
      }
      
      public function setKey(param1:*, param2:*) : void
      {
         var _loc3_:NewgroundsAPIKey = null;
         if(_loc3_ is String)
         {
            _loc3_ = _group.getKeyByName(param1);
         }
         else
         {
            _loc3_ = _group.getKeyById(param1);
         }
         if(_loc3_)
         {
            _keys[_loc3_] = {
               "id":_loc3_.id,
               "val":param2
            };
         }
      }
      
      public function setRating(param1:*, param2:Number, param3:Number) : void
      {
         var _loc4_:NewgroundsAPIRating = null;
         if(param1 is String)
         {
            _loc4_ = _group.getRatingByName(param1);
         }
         else
         {
            _loc4_ = _group.getRatingById(param1);
         }
         if(_loc4_)
         {
            _ratings[_loc4_] = {
               "id":_loc4_.id,
               "name":_loc4_.name,
               "votes":param2,
               "score":param3
            };
         }
      }
      
      public function toObject() : Object
      {
         var _loc2_:Object = null;
         var _loc1_:Object = {
            "group":groupId,
            "filename":name,
            "description":description,
            "shared":true
         };
         _loc1_.keys = [];
         for each(_loc2_ in _keys)
         {
            _loc1_.push({
               "id":_loc2_.id,
               "value":_loc2_.val
            });
         }
         return _loc1_;
      }
      
      public function get contents() : *
      {
         return _contents;
      }
      
      public function get thumbnailUrl() : String
      {
         return _thumbnailUrl;
      }
      
      public function get shared() : Boolean
      {
         return true;
      }
      
      public function getRating(param1:*) : Object
      {
         var _loc2_:NewgroundsAPIRating = null;
         if(param1 is String)
         {
            _loc2_ = _group.getRatingByName(param1);
         }
         else
         {
            _loc2_ = _group.getRatingById(param1);
         }
         if(_loc2_)
         {
            return _ratings[_loc2_];
         }
         return null;
      }
      
      public function getKey(param1:*) : *
      {
         var _loc2_:NewgroundsAPIKey = null;
         if(_loc2_ is String)
         {
            _loc2_ = _group.getKeyByName(param1);
         }
         else
         {
            _loc2_ = _group.getKeyById(param1);
         }
         if(_loc2_)
         {
            return _keys[_loc2_];
         }
         return null;
      }
      
      public function get groupName() : String
      {
         return _group.name;
      }
      
      public function get fileUrl() : String
      {
         return _fileUrl;
      }
      
      public function get thumbnail() : BitmapData
      {
         return _thumbnail;
      }
      
      public function loadContents() : void
      {
         var _loc1_:NewgroundsURLLoader = null;
         if(_fileUrl)
         {
            _loc1_ = new NewgroundsURLLoader();
            _loc1_.responseFormat = URLLoaderDataFormat.BINARY;
            _loc1_.addEventListener(Event.COMPLETE,onContentsLoaded);
            _loc1_.load(_fileUrl);
         }
      }
      
      public function set fileUrl(param1:String) : void
      {
         _fileUrl = param1;
      }
      
      public function set id(param1:uint) : void
      {
         _id = param1;
      }
      
      public function set description(param1:String) : void
      {
         _description = param1;
      }
      
      public function set contents(param1:*) : void
      {
         _contents = param1;
      }
      
      private function onContentsLoaded(param1:Event) : void
      {
         var _loc2_:ByteArray = param1.target.response;
         _loc2_.uncompress();
         var _loc3_:uint = _loc2_.readUnsignedByte();
         if(_loc3_ == 0)
         {
            _contents = new ByteArray();
            _contents.writeBytes(_loc2_,1);
         }
         else
         {
            _contents = _loc2_.readObject();
         }
         dispatchEvent(new NewgroundsAPIEvent(NewgroundsAPIEvent.FILE_LOADED,true,contents));
      }
   }
}

