package com.newgrounds
{
   public class NewgroundsAPIRating
   {
      
      private var _voted:Boolean;
      
      private var _name:String;
      
      private var _maxValue:Number;
      
      private var _isFloat:Boolean;
      
      private var _id:uint;
      
      private var _minValue:Number;
      
      public function NewgroundsAPIRating(param1:uint, param2:String, param3:Boolean, param4:Number = -Infinity, param5:Number = Infinity)
      {
         super();
         _id = param1;
         _name = param2;
         _isFloat = param3;
         _minValue = param4;
         _maxValue = param5;
      }
      
      public function get voted() : Boolean
      {
         return _voted;
      }
      
      public function set voted(param1:Boolean) : void
      {
         _voted = param1;
      }
      
      public function toString() : String
      {
         return _name;
      }
      
      public function get maxValue() : Number
      {
         return _maxValue;
      }
      
      public function get name() : String
      {
         return _name;
      }
      
      public function get isFloat() : Boolean
      {
         return _isFloat;
      }
      
      public function get id() : uint
      {
         return _id;
      }
      
      public function get minValue() : Number
      {
         return _minValue;
      }
   }
}

