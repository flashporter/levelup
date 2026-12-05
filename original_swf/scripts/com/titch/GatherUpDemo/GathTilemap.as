package com.titch.GatherUpDemo
{
   import com.adamatomic.flixel.FlxArray;
   import com.adamatomic.flixel.FlxBlock;
   import com.adamatomic.flixel.FlxCore;
   import com.adamatomic.flixel.FlxG;
   import com.adamatomic.flixel.FlxSprite;
   import flash.display.BitmapData;
   import flash.geom.Point;
   import flash.geom.Rectangle;
   
   public class GathTilemap extends FlxCore
   {
      
      private var _screenRows:uint;
      
      private var _ci:uint;
      
      private var _data:FlxArray;
      
      private var _pixels:BitmapData;
      
      private var _block:FlxBlock;
      
      private var _rects:FlxArray;
      
      private var floor:*;
      
      private var round:*;
      
      private var _screenCols:uint;
      
      private var _tileSize:uint;
      
      private var _p:Point;
      
      private var abs:*;
      
      private var heightInTiles:uint;
      
      private var widthInTiles:uint;
      
      public function GathTilemap(param1:String, param2:Class, param3:int = 16, param4:uint = 1, param5:uint = 1)
      {
         var _loc6_:uint = 0;
         var _loc7_:Array = null;
         var _loc8_:int = 0;
         var _loc9_:int = 0;
         this.abs = Math.abs;
         this.floor = Math.floor;
         this.round = Math.round;
         super();
         this._ci = param4;
         this.widthInTiles = 0;
         this.heightInTiles = 0;
         this._data = new FlxArray();
         var _loc10_:Array = param1.split("\n");
         this.heightInTiles = _loc10_.length;
         var _loc11_:uint = 0;
         while(_loc11_ < this.heightInTiles)
         {
            _loc7_ = _loc10_[_loc11_].split(",");
            if(_loc7_.length <= 1)
            {
               --this.heightInTiles;
            }
            else
            {
               if(this.widthInTiles == 0)
               {
                  this.widthInTiles = _loc7_.length;
               }
               _loc6_ = 0;
               while(_loc6_ < this.widthInTiles)
               {
                  this._data.push(uint(_loc7_[_loc6_]));
                  _loc6_++;
               }
            }
            _loc11_++;
         }
         this._pixels = FlxG.addBitmap(param2);
         _loc9_ = this._pixels.width / param3;
         _loc8_ = this._pixels.height / param3;
         this._rects = new FlxArray();
         this._p = new Point();
         this._tileSize = param3;
         width = this.widthInTiles * this._tileSize;
         height = this.heightInTiles * this._tileSize;
         var _loc12_:uint = this.widthInTiles * this.heightInTiles;
         var _loc13_:uint = 0;
         while(_loc13_ < _loc12_)
         {
            if(this._data[_loc13_] >= param5)
            {
               this._rects.push(new Rectangle(this._tileSize * (this._data[_loc13_] % _loc9_),this._tileSize * int(this._data[_loc13_] / _loc9_),this._tileSize,this._tileSize));
            }
            else
            {
               this._rects.push(null);
            }
            _loc13_++;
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
      
      public function tileHasCollision(param1:int, param2:int) : Boolean
      {
         if(param1 < 0)
         {
            param1 = 0;
         }
         if(param2 < 0)
         {
            param2 = 0;
         }
         var _loc3_:int = this.widthInTiles * param2 + param1;
         if(this._data[_loc3_] == 0)
         {
            return false;
         }
         return true;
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
      
      public function checkLOS(param1:Number, param2:Number, param3:Number, param4:Number) : Number
      {
         return 0;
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
   }
}

