package com.adamatomic.flixel
{
   import com.adamatomic.flixel.data.FlxAnim;
   import flash.display.BitmapData;
   import flash.geom.ColorTransform;
   import flash.geom.Matrix;
   import flash.geom.Point;
   import flash.geom.Rectangle;
   
   public class FlxSprite extends FlxCore
   {
      
      public static const LEFT:Boolean = false;
      
      public static const RIGHT:Boolean = true;
      
      public var acceleration:Point;
      
      public var finished:Boolean;
      
      public var angularAcceleration:Number;
      
      private var _alpha:Number;
      
      protected var _animations:FlxArray;
      
      public var offset:Point;
      
      private var _callback:Function;
      
      protected var _curAnim:FlxAnim;
      
      public var drag:Point;
      
      public var angularDrag:Number;
      
      private var _pZero:Point;
      
      private var _flipped:uint;
      
      public var pixels:BitmapData;
      
      /* engine 2.x fields used by the compatibility class */
      public var frameWidth:uint;
      
      public var frameHeight:uint;
      
      public function resetHelpers() : void {}
      
      public var scale:Point;
      
      private var _pixels:BitmapData;
      
      public var angle:Number;
      
      public var thrust:Number;
      
      public var maxThrust:Number;
      
      public var velocity:Point;
      
      public var maxAngular:Number;
      
      public var angularVelocity:Number;
      
      public var maxVelocity:Point;
      
      public var health:Number;
      
      private var _bh:uint;
      
      private var _p:Point;
      
      private var _r:Rectangle;
      
      private var _bw:uint;
      
      private var _frameTimer:Number;
      
      private var _facing:Boolean;
      
      protected var _curFrame:uint;
      
      public function FlxSprite(param1:Class = null, param2:int = 0, param3:int = 0, param4:Boolean = false, param5:Boolean = false, param6:uint = 0, param7:uint = 0, param8:uint = 0)
      {
         super();
         if(param1 == null)
         {
            this.pixels = FlxG.createBitmap(param6,param7,param8);
         }
         else
         {
            this.pixels = FlxG.addBitmap(param1,param5);
         }
         x = param2;
         y = param3;
         if(param6 == 0)
         {
            if(param4)
            {
               param6 = uint(this.pixels.height);
            }
            else
            {
               param6 = uint(this.pixels.width);
            }
         }
         width = this._bw = param6;
         height = this._bh = this.pixels.height;
         this.offset = new Point();
         this.velocity = new Point();
         this.acceleration = new Point();
         this.drag = new Point();
         this.maxVelocity = new Point(10000,10000);
         this.angle = 0;
         this.angularVelocity = 0;
         this.angularAcceleration = 0;
         this.angularDrag = 0;
         this.maxAngular = 10000;
         this.thrust = 0;
         this.scale = new Point(1,1);
         this.finished = false;
         this._facing = true;
         this._animations = new FlxArray();
         if(param5)
         {
            this._flipped = this.pixels.width >> 1;
         }
         else
         {
            this._flipped = 0;
         }
         this._curAnim = null;
         this._curFrame = 0;
         this._frameTimer = 0;
         this._p = new Point(x,y);
         this._pZero = new Point();
         this._r = new Rectangle(0,0,this._bw,this._bh);
         this._pixels = new BitmapData(width,height);
         this._pixels.copyPixels(this.pixels,this._r,this._pZero);
         this.health = 1;
         this.alpha = 1;
         this._callback = null;
      }
      
      override protected function getScreenXY(param1:Point) : void
      {
         param1.x = Math.floor(x - this.offset.x) + Math.floor(FlxG.scroll.x * scrollFactor.x);
         param1.y = Math.floor(y - this.offset.y) + Math.floor(FlxG.scroll.y * scrollFactor.y);
      }
      
      public function hurt(param1:Number) : void
      {
         if((this.health = this.health - param1) <= 0)
         {
            kill();
         }
      }
      
      override public function render() : void
      {
         var _loc1_:Matrix = null;
         if(!visible)
         {
            return;
         }
         this.getScreenXY(this._p);
         if(this.angle != 0 || this.scale.x != 1 || this.scale.y != 1)
         {
            _loc1_ = new Matrix();
            _loc1_.translate(-(this._bw >> 1),-(this._bh >> 1));
            _loc1_.scale(this.scale.x,this.scale.y);
            if(this.angle != 0)
            {
               _loc1_.rotate(Math.PI * 2 * (this.angle / 360));
            }
            _loc1_.translate(this._p.x + (this._bw >> 1),this._p.y + (this._bh >> 1));
            FlxG.buffer.draw(this._pixels,_loc1_);
            return;
         }
         FlxG.buffer.copyPixels(this._pixels,this._r,this._p,null,null,true);
      }
      
      public function randomFrame() : void
      {
         this._pixels.copyPixels(this.pixels,new Rectangle(Math.floor(Math.random() * (this.pixels.width / this._bw)) * this._bw,0,this._bw,this._bh),this._pZero);
      }
      
      private function calcFrame() : void
      {
         var _loc1_:uint = 0;
         if(this._curAnim == null)
         {
            this._pixels.copyPixels(this.pixels,this._r,this._pZero);
         }
         else
         {
            _loc1_ = this._curAnim.frames[this._curFrame] * this._bw;
            if(!this._facing && this._flipped > 0)
            {
               _loc1_ = (this._flipped << 1) - _loc1_ - this._bw;
            }
            this._pixels.copyPixels(this.pixels,new Rectangle(_loc1_,0,this._bw,this._bh),this._pZero);
         }
         if(this._alpha != 1)
         {
            this._pixels.colorTransform(this._r,new ColorTransform(1,1,1,this._alpha));
         }
         if(this._callback != null)
         {
            this._callback(this._curAnim.name,this._curFrame,this._curAnim.frames[this._curFrame]);
         }
      }
      
      override public function hitCeiling() : Boolean
      {
         this.velocity.y = 0;
         return true;
      }
      
      public function play(param1:String, param2:Boolean = false) : void
      {
         if(!param2 && this._curAnim != null && param1 == this._curAnim.name)
         {
            return;
         }
         this._curFrame = 0;
         this._frameTimer = 0;
         var _loc3_:uint = 0;
         while(_loc3_ < this._animations.length)
         {
            if(this._animations[_loc3_].name == param1)
            {
               this.finished = false;
               this._curAnim = this._animations[_loc3_];
               this.calcFrame();
               return;
            }
            _loc3_++;
         }
      }
      
      override public function hitFloor() : Boolean
      {
         this.velocity.y = 0;
         return true;
      }
      
      override public function update() : void
      {
         var _loc1_:Point = null;
         var _loc2_:Point = null;
         super.update();
         if(!active)
         {
            return;
         }
         if(this._curAnim != null && this._curAnim.delay > 0 && (this._curAnim.looped || !this.finished))
         {
            this._frameTimer += FlxG.elapsed;
            if(this._frameTimer > this._curAnim.delay)
            {
               this._frameTimer -= this._curAnim.delay;
               if(this._curFrame == this._curAnim.frames.length - 1)
               {
                  if(this._curAnim.looped)
                  {
                     this._curFrame = 0;
                  }
                  this.finished = true;
               }
               else
               {
                  ++this._curFrame;
               }
               this.calcFrame();
            }
         }
         this.angle += (this.angularVelocity = FlxG.computeVelocity(this.angularVelocity,this.angularAcceleration,this.angularDrag,this.maxAngular)) * FlxG.elapsed;
         if(this.thrust != 0)
         {
            _loc1_ = FlxG.rotatePoint(-this.thrust,0,0,0,this.angle);
            _loc2_ = FlxG.rotatePoint(-this.maxThrust,0,0,0,this.angle);
            this.maxVelocity.x = Math.abs(_loc2_.x);
            this.maxVelocity.y = Math.abs(_loc2_.y);
         }
         else
         {
            _loc1_ = this._pZero;
         }
         x += (this.velocity.x = FlxG.computeVelocity(this.velocity.x,this.acceleration.x + _loc1_.x,this.drag.x,this.maxVelocity.x)) * FlxG.elapsed;
         y += (this.velocity.y = FlxG.computeVelocity(this.velocity.y,this.acceleration.y + _loc1_.y,this.drag.y,this.maxVelocity.y)) * FlxG.elapsed;
      }
      
      public function set alpha(param1:Number) : void
      {
         if(param1 > 1)
         {
            param1 = 1;
         }
         if(param1 < 0)
         {
            param1 = 0;
         }
         this._alpha = param1;
         this.calcFrame();
      }
      
      public function addAnimationCallback(param1:Function) : void
      {
         this._callback = param1;
      }
      
      public function onEmit() : void
      {
      }
      
      public function set facing(param1:Boolean) : void
      {
         var _loc2_:Boolean = this._facing != param1;
         this._facing = param1;
         if(_loc2_)
         {
            this.calcFrame();
         }
      }
      
      public function specificFrame(param1:uint) : void
      {
         this._pixels.copyPixels(this.pixels,new Rectangle(param1 * this._bw,0,this._bw,this._bh),this._pZero);
      }
      
      public function get facing() : Boolean
      {
         return this._facing;
      }
      
      public function addAnimation(param1:String, param2:Array, param3:Number = 0, param4:Boolean = true) : void
      {
         this._animations.add(new FlxAnim(param1,param2,param3,param4));
      }
      
      public function get alpha() : Number
      {
         return this._alpha;
      }
      
      override public function overlapsPoint(param1:Number, param2:Number, param3:Boolean = false) : Boolean
      {
         var _loc4_:Number = x;
         var _loc5_:Number = y;
         if(scrollFactor.x != 1 || scrollFactor.y != 1)
         {
            _loc4_ -= Math.floor(FlxG.scroll.x * scrollFactor.x);
            _loc5_ -= Math.floor(FlxG.scroll.y * scrollFactor.y);
         }
         if(param3)
         {
            return this._pixels.hitTest(new Point(0,0),255,new Point(param1 - _loc4_,param2 - _loc5_));
         }
         if(param1 <= _loc4_ || param1 >= _loc4_ + width || param2 <= _loc5_ || param2 >= _loc5_ + height)
         {
            return false;
         }
         return true;
      }
      
      override public function hitWall() : Boolean
      {
         this.velocity.x = 0;
         return true;
      }
   }
}

