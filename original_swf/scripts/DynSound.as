package
{
   import flash.display.Loader;
   import flash.events.Event;
   import flash.utils.ByteArray;
   import flash.utils.Endian;
   
   public class DynSound
   {
      
      public function DynSound()
      {
      }
      
      public static function writeTagInfo(param1:ByteArray, param2:int, param3:int) : void
      {
         if(param3 >= 63)
         {
            param1.writeShort(param2 << 6 | 0x3F);
            param1.writeInt(param3);
         }
         else
         {
            param1.writeShort(param2 << 6 | param3);
         }
      }
      
      public static function playSound(param1:ByteArray, param2:Boolean, param3:Boolean) : Loader
      {
         var swf:ByteArray = new ByteArray();
         swf.endian = Endian.LITTLE_ENDIAN;
         swf.writeByte(70);
         swf.writeByte(87);
         swf.writeByte(83);
         swf.writeByte(7);
         swf.writeUnsignedInt(0);
         swf.writeByte(120);
         swf.writeByte(0);
         swf.writeByte(5);
         swf.writeByte(95);
         swf.writeByte(0);
         swf.writeByte(0);
         swf.writeByte(15);
         swf.writeByte(160);
         swf.writeByte(0);
         swf.writeByte(0);
         swf.writeByte(12);
         swf.writeShort(1);
         DynSound.writeTagInfo(swf,14,7 + param1.length);
         swf.writeShort(1);
         if(param3)
         {
            swf.writeByte(62);
         }
         else
         {
            swf.writeByte(60);
         }
         swf.writeUnsignedInt(param1.length);
         swf.writeBytes(param1);
         DynSound.writeTagInfo(swf,15,3);
         swf.writeShort(1);
         if(param2)
         {
            swf.writeByte(4);
            swf.writeShort(65535);
         }
         else
         {
            swf.writeByte(0);
         }
         DynSound.writeTagInfo(swf,0,0);
         swf.position = 4;
         swf.writeUnsignedInt(swf.length);
         swf.position = 0;
         var _loc4_:Loader = new Loader();
         _loc4_.loadBytes(swf);
         _loc4_.addEventListener(Event.COMPLETE,function(param1:*):void
         {
            swf.length = 0;
         });
         return _loc4_;
      }
   }
}

