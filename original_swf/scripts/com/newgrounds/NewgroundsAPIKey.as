package com.newgrounds
{
   public class NewgroundsAPIKey
   {
      
      public static const TYPE_FLOAT:uint = 1;
      
      public static const TYPE_INTEGER:uint = 2;
      
      public static const TYPE_STRING:uint = 3;
      
      public static const TYPE_BOOLEAN:uint = 4;
      
      private var _id:uint;
      
      private var _type:uint;
      
      private var _name:String;
      
      public function NewgroundsAPIKey(param1:uint, param2:String, param3:uint)
      {
         super();
         _id = param1;
         _name = param2;
         _type = param3;
      }
      
      public function isValueValid(param1:*) : Boolean
      {
         if(_type == TYPE_INTEGER)
         {
            return param1 is int || param1 is uint;
         }
         if(_type == TYPE_FLOAT)
         {
            return param1 is int || param1 is uint || param1 is Number;
         }
         if(_type == TYPE_STRING)
         {
            return param1 is String;
         }
         if(_type == TYPE_BOOLEAN)
         {
            return param1 is Boolean || param1 === 0 || param1 === 1 || param1 == "";
         }
         return false;
      }
      
      public function get name() : String
      {
         return _name;
      }
      
      public function get type() : uint
      {
         return _type;
      }
      
      public function get id() : uint
      {
         return _id;
      }
      
      public function toString() : String
      {
         return _name;
      }
   }
}

