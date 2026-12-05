package com.adamatomic.flixel
{
   import flash.display.BitmapData;
   import flash.geom.Point;
   import flash.geom.Rectangle;
   
   public class FlxBlock extends FlxCore
   {
      
      private var _p:Point;
      
      private var _pixels:BitmapData;
      
      private var _rects:FlxArray;
      
      private var _tileSize:uint;
      
      public function FlxBlock(param1:int, param2:int, param3:uint, param4:uint, param5:Class, param6:uint = 0)
      {
         var _loc7_:uint = 0;
         var _loc8_:uint = 0;
         super();
         x = param1;
         y = param2;
         width = param3;
         height = param4;
         if(param5 == null)
         {
            return;
         }
         this._pixels = FlxG.addBitmap(param5);
         this._rects = new FlxArray();
         this._p = new Point();
         this._tileSize = this._pixels.height;
         _loc7_ = Math.ceil(width / this._tileSize);
         _loc8_ = Math.ceil(height / this._tileSize);
         width = _loc7_ * this._tileSize;
         height = _loc8_ * this._tileSize;
         var _loc9_:uint = _loc7_ * _loc8_;
         var _loc10_:uint = this._pixels.width / this._tileSize;
         var _loc11_:uint = 0;
         while(_loc11_ < _loc9_)
         {
            if(Math.random() * (_loc10_ + param6) > param6)
            {
               this._rects.push(new Rectangle(this._tileSize * Math.floor(Math.random() * _loc10_),0,this._tileSize,this._tileSize));
            }
            else
            {
               this._rects.push(null);
            }
            _loc11_++;
         }
      }
      
      override public function render() : void
      {
         super.render();
         getScreenXY(this._p);
         var _loc1_:int = this._p.x;
         var _loc2_:uint = 0;
         while(_loc2_ < this._rects.length)
         {
            if(this._rects[_loc2_] != null)
            {
               FlxG.buffer.copyPixels(this._pixels,this._rects[_loc2_],this._p,null,null,true);
            }
            this._p.x += this._tileSize;
            if(this._p.x >= _loc1_ + width)
            {
               this._p.x = _loc1_;
               this._p.y += this._tileSize;
            }
            _loc2_++;
         }
      }
   }
}

