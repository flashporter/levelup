package compat
{
   import com.adamatomic.flixel.FlxText;

   /* Flixel 1.x text constructor: (x, y, width, height, text, color, font, size, align, shadow). */
   public class OldText extends FlxText
   {
      public function OldText(X:Number, Y:Number, Width:uint, Height:uint = 0,
         Text:String = "", Color:uint = 0xffffff, Font:String = null,
         Size:uint = 8, Align:String = null, Shadow:Number = 0)
      {
         super(X, Y, Width, Height, Text);
         setFormat(Font, Size, Color, Align, 0);
      }
   }
}
