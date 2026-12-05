package com.titch.LevelUp.data
{
   import com.newgrounds.NewgroundsAPI;
   import flash.display.Bitmap;
   import flash.display.Sprite;
   import flash.events.Event;
   import flash.events.MouseEvent;
   import flash.ui.Mouse;
   import flash.ui.MouseCursor;
   
   public class NGLinker extends Sprite
   {
      
      private const imgData:Class = NGLinker_imgData;
      
      public function NGLinker()
      {
         super();
         var _loc1_:Bitmap = new this.imgData() as Bitmap;
         graphics.beginBitmapFill(_loc1_.bitmapData,null,false,false);
         graphics.drawRect(0,0,_loc1_.width,_loc1_.height);
         graphics.endFill();
         x = 640 - width - 2;
         y = 480 - height - 2;
         addEventListener(MouseEvent.CLICK,this.clicked);
         addEventListener(MouseEvent.MOUSE_OVER,this.over);
         addEventListener(MouseEvent.MOUSE_OUT,this.out);
      }
      
      private function over(param1:Event = null) : void
      {
         Mouse.cursor = MouseCursor.BUTTON;
      }
      
      private function out(param1:Event = null) : void
      {
         Mouse.cursor = MouseCursor.ARROW;
      }
      
      private function clicked(param1:Event = null) : void
      {
         NewgroundsAPI.loadNewgrounds();
      }
   }
}

