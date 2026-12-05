package com.adamatomic.flixel
{
   public dynamic class FlxArray extends Array
   {
      
      public function FlxArray()
      {
         super();
      }
      
      public static function getRandom(param1:Array) : Object
      {
         return param1[Math.floor(Math.random() * param1.length)];
      }
      
      public function getNonexist() : FlxCore
      {
         if(this.length <= 0)
         {
            return null;
         }
         var _loc1_:uint = 0;
         while((this[_loc1_] as FlxCore).exists)
         {
            if(++_loc1_ >= this.length)
            {
               return null;
            }
         }
         return this[_loc1_];
      }
      
      public function add(param1:Object) : Object
      {
         var _loc2_:uint = 0;
         while(_loc2_ < this.length)
         {
            if(this[_loc2_] == null)
            {
               return this[_loc2_] = param1;
            }
            _loc2_++;
         }
         return this[this.push(param1) - 1];
      }
      
      public function remove(param1:Object, param2:Boolean = false) : void
      {
         this.removeAt(indexOf(param1),param2);
      }
      
      public function removeAt(param1:uint, param2:Boolean = false) : void
      {
         if(param2)
         {
            this.splice(param1,1);
         }
         else
         {
            this[param1] = null;
         }
      }
      
      public function killAt(param1:uint) : void
      {
         if(this[param1] is FlxCore)
         {
            this[param1].kill();
         }
      }
      
      public function clear() : void
      {
         this.length = 0;
      }
      
      public function kill(param1:FlxCore) : void
      {
         this.killAt(indexOf(param1));
      }
   }
}

