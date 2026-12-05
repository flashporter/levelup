package compat
{
   import com.adamatomic.flixel.FlxCore;

   /* Flixel 1.x FlxArray: an Array with slot-reusing add/remove helpers. */
   public class OldArray extends Array
   {
      public function OldArray()
      {
         super();
      }

      public static function getRandom(a:Array) : Object
      {
         if(a == null || a.length == 0)
            return null;
         return a[Math.floor(Math.random() * a.length)];
      }

      public function getNonexist() : FlxCore
      {
         var i:int = 0;
         while(i < length)
         {
            if((this[i] as FlxCore).exists)
               i++;
            else
               return this[i];
         }
         return null;
      }

      public function add(o:Object) : Object
      {
         var i:int = 0;
         while(i < length)
         {
            if(this[i] == null)
               return this[i] = o;
            i++;
         }
         return this[push(o) - 1];
      }

      public function remove(o:Object, spliceIt:Boolean = false) : void
      {
         removeAt(indexOf(o),spliceIt);
      }

      public function removeAt(i:uint, spliceIt:Boolean = false) : void
      {
         if(spliceIt)
            splice(i,1);
         else
            this[i] = null;
      }

      public function killAt(i:uint) : void
      {
         if(this[i] is FlxCore)
            (this[i] as FlxCore).kill();
      }

      public function clear() : void
      {
         length = 0;
      }

      public function kill(o:FlxCore) : void
      {
         killAt(indexOf(o));
      }
   }
}
