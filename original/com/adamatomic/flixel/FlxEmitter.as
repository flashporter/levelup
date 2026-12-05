package com.adamatomic.flixel
{
   import flash.geom.Point;
   
   public class FlxEmitter extends FlxCore
   {
      
      public var maxVelocity:Point;
      
      private var _maxRotation:Number;
      
      private var _delay:Number;
      
      private var _sprites:FlxArray;
      
      private var _gravity:Number;
      
      private var _minRotation:Number;
      
      private var _drag:Number;
      
      private var _particle:uint;
      
      private var _timer:Number;
      
      public var minVelocity:Point;
      
      public function FlxEmitter(param1:Number, param2:Number, param3:uint, param4:uint, param5:FlxArray = null, param6:Number = -1, param7:Number = -100, param8:Number = 100, param9:Number = -100, param10:Number = 100, param11:Number = -360, param12:Number = 360, param13:Number = 500, param14:Number = 0, param15:Class = null, param16:uint = 0, param17:Boolean = false, param18:FlxLayer = null)
      {
         var _loc19_:uint = 0;
         super();
         visible = false;
         x = param1;
         y = param2;
         width = param3;
         height = param4;
         this.minVelocity = new Point(param7,param9);
         this.maxVelocity = new Point(param8,param10);
         this._minRotation = param11;
         this._maxRotation = param12;
         this._gravity = param13;
         this._drag = param14;
         this._delay = param6;
         if(param15 != null)
         {
            this._sprites = new FlxArray();
            _loc19_ = 0;
            while(_loc19_ < param16)
            {
               if(param17)
               {
                  (this._sprites.add(new FlxSprite(param15,0,0,true)) as FlxSprite).randomFrame();
               }
               else
               {
                  this._sprites.add(new FlxSprite(param15));
               }
               _loc19_++;
            }
            _loc19_ = 0;
            while(_loc19_ < this._sprites.length)
            {
               if(param18 == null)
               {
                  FlxG.state.add(this._sprites[_loc19_]);
               }
               else
               {
                  param18.add(this._sprites[_loc19_]);
               }
               _loc19_++;
            }
         }
         else
         {
            this._sprites = param5;
         }
         this.kill();
         if(this._delay > 0)
         {
            this.reset();
         }
      }
      
      public function emit() : void
      {
         var _loc1_:FlxSprite = this._sprites[this._particle];
         _loc1_.exists = true;
         _loc1_.x = x - (_loc1_.width >> 1);
         if(width != 0)
         {
            _loc1_.x += Math.random() * width;
         }
         _loc1_.y = y - (_loc1_.height >> 1);
         if(height != 0)
         {
            _loc1_.y += Math.random() * height;
         }
         _loc1_.velocity.x = this.minVelocity.x;
         if(this.minVelocity.x != this.maxVelocity.x)
         {
            _loc1_.velocity.x += Math.random() * (this.maxVelocity.x - this.minVelocity.x);
         }
         _loc1_.velocity.y = this.minVelocity.y;
         if(this.minVelocity.y != this.maxVelocity.y)
         {
            _loc1_.velocity.y += Math.random() * (this.maxVelocity.y - this.minVelocity.y);
         }
         _loc1_.acceleration.y = this._gravity;
         _loc1_.angularVelocity = this._minRotation;
         if(this._minRotation != this._maxRotation)
         {
            _loc1_.angularVelocity += Math.random() * (this._maxRotation - this._minRotation);
         }
         if(_loc1_.angularVelocity != 0)
         {
            _loc1_.angle = Math.random() * 360 - 180;
         }
         _loc1_.drag.x = this._drag;
         _loc1_.drag.y = this._drag;
         ++this._particle;
         if(this._particle >= this._sprites.length)
         {
            this._particle = 0;
         }
         _loc1_.onEmit();
      }
      
      override public function update() : void
      {
         var _loc1_:uint = 0;
         this._timer += FlxG.elapsed;
         if(this._delay < 0)
         {
            if(this._timer > -this._delay)
            {
               this.kill();
               return;
            }
            if(!this._sprites[0].exists)
            {
               _loc1_ = 0;
               while(_loc1_ < this._sprites.length)
               {
                  this.emit();
                  _loc1_++;
               }
            }
            return;
         }
         while(this._timer > this._delay)
         {
            this._timer -= this._delay;
            this.emit();
         }
      }
      
      override public function kill() : void
      {
         active = false;
         var _loc1_:uint = 0;
         while(_loc1_ < this._sprites.length)
         {
            this._sprites[_loc1_].exists = false;
            _loc1_++;
         }
      }
      
      public function reset() : void
      {
         active = true;
         this._timer = 0;
         this._particle = 0;
      }
   }
}

