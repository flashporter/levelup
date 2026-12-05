package com.adamatomic.flixel
{
   import flash.display.BitmapData;
   import flash.geom.Point;
   import flash.geom.Rectangle;
   
   public class FlxTilemap extends FlxCore
   {
      
      private var heightInTiles:uint;
      
      private var _screenRows:uint;
      
      private var _ci:uint;
      
      private var _data:FlxArray;
      
      private var _pixels:BitmapData;
      
      private var _tileSize:uint;
      
      private var _rects:FlxArray;
      
      private var _p:Point;
      
      private var _block:FlxBlock;
      
      private var widthInTiles:uint;
      
      private var _screenCols:uint;
      
      /* engine 2.x API used by the compatibility class: declaration only */
      public function loadMap(param1:String, param2:Class, param3:uint, param4:uint, param5:uint, param6:uint, param7:uint, param8:uint) : void {}

      public function FlxTilemap()
      {
         var _loc5_:uint = 0;
         var _loc6_:Array = null;
         super();
         this._ci = param3;
         this.widthInTiles = 0;
         this.heightInTiles = 0;
         this._data = new FlxArray();
         var _loc7_:Array = param1.split("\n");
         this.heightInTiles = _loc7_.length;
         var _loc8_:uint = 0;
         while(_loc8_ < this.heightInTiles)
         {
            _loc6_ = _loc7_[_loc8_].split(",");
            if(_loc6_.length <= 1)
            {
               --this.heightInTiles;
            }
            else
            {
               if(this.widthInTiles == 0)
               {
                  this.widthInTiles = _loc6_.length;
               }
               _loc5_ = 0;
               while(_loc5_ < this.widthInTiles)
               {
                  this._data.push(uint(_loc6_[_loc5_]));
                  _loc5_++;
               }
            }
            _loc8_++;
         }
         this._pixels = FlxG.addBitmap(param2);
         this._rects = new FlxArray();
         this._p = new Point();
         this._tileSize = this._pixels.height;
         width = this.widthInTiles * this._tileSize;
         height = this.heightInTiles * this._tileSize;
         var _loc9_:uint = this.widthInTiles * this.heightInTiles;
         var _loc10_:uint = 0;
         while(_loc10_ < _loc9_)
         {
            if(this._data[_loc10_] >= param4)
            {
               this._rects.push(new Rectangle(this._tileSize * this._data[_loc10_],0,this._tileSize,this._tileSize));
            }
            else
            {
               this._rects.push(null);
            }
            _loc10_++;
         }
         this._block = new FlxBlock(0,0,this._tileSize,this._tileSize,null);
         this._screenRows = Math.ceil(FlxG.height / this._tileSize) + 1;
         if(this._screenRows > this.heightInTiles)
         {
            this._screenRows = this.heightInTiles;
         }
         this._screenCols = Math.ceil(FlxG.width / this._tileSize) + 1;
         if(this._screenCols > this.widthInTiles)
         {
            this._screenCols = this.widthInTiles;
         }
      }
      
      override public function collide(param1:FlxSprite) : void
      {
         var _loc6_:uint = 0;
         var _loc2_:uint = Math.floor((param1.x - x) / this._tileSize);
         var _loc3_:uint = Math.floor((param1.y - y) / this._tileSize);
         var _loc4_:uint = Math.ceil(param1.width / this._tileSize) + 1;
         var _loc5_:uint = Math.ceil(param1.height / this._tileSize) + 1;
         var _loc7_:uint = 0;
         while(_loc7_ < _loc5_)
         {
            if(!(_loc7_ < 0 || _loc7_ >= this.heightInTiles))
            {
               _loc6_ = 0;
               while(_loc6_ < _loc4_)
               {
                  if(!(_loc6_ < 0 || _loc6_ >= this.widthInTiles))
                  {
                     if(this._data[(_loc3_ + _loc7_) * this.widthInTiles + _loc2_ + _loc6_] >= this._ci)
                     {
                        this._block.x = x + (_loc2_ + _loc6_) * this._tileSize;
                        this._block.y = y + (_loc3_ + _loc7_) * this._tileSize;
                        this._block.collide(param1);
                     }
                  }
                  _loc6_++;
               }
            }
            _loc7_++;
         }
      }
      
      override public function render() : void
      {
         var _loc5_:uint = 0;
         var _loc6_:uint = 0;
         super.render();
         getScreenXY(this._p);
         var _loc1_:int = Math.floor(-this._p.x / this._tileSize);
         var _loc2_:int = Math.floor(-this._p.y / this._tileSize);
         if(_loc1_ < 0)
         {
            _loc1_ = 0;
         }
         if(_loc1_ > this.widthInTiles - this._screenCols)
         {
            _loc1_ = this.widthInTiles - this._screenCols;
         }
         if(_loc2_ < 0)
         {
            _loc2_ = 0;
         }
         if(_loc2_ > this.heightInTiles - this._screenRows)
         {
            _loc2_ = this.heightInTiles - this._screenRows;
         }
         var _loc3_:int = _loc2_ * this.widthInTiles + _loc1_;
         this._p.x += _loc1_ * this._tileSize;
         this._p.y += _loc2_ * this._tileSize;
         var _loc4_:int = this._p.x;
         var _loc7_:uint = 0;
         while(_loc7_ < this._screenRows)
         {
            _loc6_ = uint(_loc3_);
            _loc5_ = 0;
            while(_loc5_ < this._screenCols)
            {
               if(this._rects[_loc6_] != null)
               {
                  FlxG.buffer.copyPixels(this._pixels,this._rects[_loc6_],this._p,null,null,true);
               }
               _loc6_++;
               this._p.x += this._tileSize;
               _loc5_++;
            }
            _loc3_ += this.widthInTiles;
            this._p.x = _loc4_;
            this._p.y += this._tileSize;
            _loc7_++;
         }
      }
   }
}

