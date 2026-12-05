package com.newgrounds
{
   public class NewgroundsAPISaveGroup
   {
      
      public static const TYPE_SYSTEM:uint = 0;
      
      public static const TYPE_PRIVATE:uint = 1;
      
      public static const TYPE_PUBLIC:uint = 2;
      
      public static const TYPE_MODERATED:uint = 3;
      
      private var _id:uint;
      
      private var _keys:Array;
      
      private var _type:uint;
      
      private var _name:String;
      
      private var _ratings:Array;
      
      private var _files:Array;
      
      public function NewgroundsAPISaveGroup(param1:uint, param2:String, param3:uint)
      {
         super();
         _name = param2;
         _id = param1;
         _type = param3;
         _ratings = [];
         _keys = [];
         _files = [];
      }
      
      public static function createFromObject(param1:Object) : NewgroundsAPISaveGroup
      {
         var _loc4_:Object = null;
         var _loc5_:Object = null;
         var _loc2_:NewgroundsAPISaveGroup = new NewgroundsAPISaveGroup(param1.group_id,param1.group_name,param1.group_type);
         var _loc3_:uint = 0;
         while(_loc3_ < param1.keys.length)
         {
            _loc4_ = param1.keys[_loc3_];
            _loc2_.addKey(new NewgroundsAPIKey(_loc4_.id,_loc4_.name,_loc4_.type));
            _loc3_++;
         }
         _loc3_ = 0;
         while(_loc3_ < param1.ratings.length)
         {
            _loc5_ = param1.ratings[_loc3_];
            _loc2_.addRating(new NewgroundsAPIRating(_loc5_.id,_loc5_.name,_loc5_.float,_loc5_.min,_loc5_.max));
            _loc3_++;
         }
         return _loc2_;
      }
      
      public function toString() : String
      {
         return "SaveGroup { name: " + _name + ", id: " + _id + ", keys: " + _keys + "}";
      }
      
      public function getRatingById(param1:uint) : NewgroundsAPIRating
      {
         var _loc2_:uint = 0;
         while(_loc2_ < _ratings.length)
         {
            if(_ratings[_loc2_].id == param1)
            {
               return _ratings[_loc2_];
            }
            _loc2_++;
         }
         return null;
      }
      
      public function getKeyByName(param1:String) : NewgroundsAPIKey
      {
         var _loc2_:uint = 0;
         while(_loc2_ < _keys.length)
         {
            if(_keys[_loc2_].name == param1)
            {
               return _keys[_loc2_];
            }
            _loc2_++;
         }
         return null;
      }
      
      public function get name() : String
      {
         return _name;
      }
      
      public function getKeyById(param1:uint) : NewgroundsAPIKey
      {
         var _loc2_:uint = 0;
         while(_loc2_ < _keys.length)
         {
            if(_keys[_loc2_].id == param1)
            {
               return _keys[_loc2_];
            }
            _loc2_++;
         }
         return null;
      }
      
      public function addRating(param1:NewgroundsAPIRating) : void
      {
         _ratings.push(param1);
      }
      
      public function get id() : uint
      {
         return _id;
      }
      
      public function createQuery() : NewgroundsAPISaveGroupQuery
      {
         return new NewgroundsAPISaveGroupQuery(this);
      }
      
      public function get keys() : Array
      {
         return _keys.concat();
      }
      
      public function getRatingByName(param1:String) : NewgroundsAPIRating
      {
         var _loc2_:uint = 0;
         while(_loc2_ < _ratings.length)
         {
            if(_ratings[_loc2_].name == param1)
            {
               return _ratings[_loc2_];
            }
            _loc2_++;
         }
         return null;
      }
      
      public function get ratings() : Array
      {
         return _ratings.concat();
      }
      
      public function get type() : uint
      {
         return _type;
      }
      
      public function addKey(param1:NewgroundsAPIKey) : void
      {
         _keys.push(param1);
      }
   }
}

