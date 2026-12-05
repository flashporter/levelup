package com.adamatomic.flixel
{
   import flash.geom.Point;
   
   public class FlxCore
   {
      
      private var _flicker:Boolean;
      
      public var active:Boolean;
      
      public var visible:Boolean;
      
      public var width:uint;
      
      private var _flickerTimer:Number;
      
      public var exists:Boolean;
      
      public var height:uint;
      
      public var dead:Boolean;
      
      public var x:Number;
      
      public var y:Number;
      
      public var scrollFactor:Point;
      
      public function FlxCore()
      {
         super();
         this.exists = true;
         this.active = true;
         this.visible = true;
         this.dead = false;
         this.x = 0;
         this.y = 0;
         this.width = 0;
         this.height = 0;
         this.scrollFactor = new Point(1,1);
         this._flicker = false;
         this._flickerTimer = -1;
      }
      
      public function update() : void
      {
         if(this.flickering())
         {
            if(this._flickerTimer > 0)
            {
               this._flickerTimer -= FlxG.elapsed;
            }
            if(this._flickerTimer < 0)
            {
               this.flicker(-1);
            }
            else
            {
               this._flicker = !this._flicker;
               this.visible = !this._flicker;
            }
         }
      }
      
      public function flicker(param1:Number = 1) : void
      {
         this._flickerTimer = param1;
         if(this._flickerTimer < 0)
         {
            this._flicker = false;
            this.visible = true;
         }
      }
      
      public function overlapsPoint(param1:Number, param2:Number, param3:Boolean = false) : Boolean
      {
         var _loc4_:Number = this.x;
         var _loc5_:Number = this.y;
         if(this.scrollFactor.x != 1 || this.scrollFactor.y != 1)
         {
            _loc4_ -= Math.floor(FlxG.scroll.x * this.scrollFactor.x);
            _loc5_ -= Math.floor(FlxG.scroll.y * this.scrollFactor.y);
         }
         if(param1 <= _loc4_ || param1 >= _loc4_ + this.width || param2 <= _loc5_ || param2 >= _loc5_ + this.height)
         {
            return false;
         }
         return true;
      }
      
      public function render() : void
      {
      }
      
      public function kill() : void
      {
         this.exists = false;
         this.dead = true;
      }
      
      protected function getScreenXY(param1:Point) : void
      {
         param1.x = Math.floor(this.x) + Math.floor(FlxG.scroll.x * this.scrollFactor.x);
         param1.y = Math.floor(this.y) + Math.floor(FlxG.scroll.y * this.scrollFactor.y);
      }
      
      public function hitFloor() : Boolean
      {
         return true;
      }
      
      public function hitCeiling() : Boolean
      {
         return true;
      }
      
      public function overlaps(param1:FlxCore) : Boolean
      {
         var _loc2_:Number = this.x;
         var _loc3_:Number = this.y;
         if(this.scrollFactor.x != 1 || this.scrollFactor.y != 1)
         {
            _loc2_ -= Math.floor(FlxG.scroll.x * this.scrollFactor.x);
            _loc3_ -= Math.floor(FlxG.scroll.y * this.scrollFactor.y);
         }
         var _loc4_:Number = param1.x;
         var _loc5_:Number = param1.y;
         if(param1.scrollFactor.x != 1 || param1.scrollFactor.y != 1)
         {
            _loc4_ -= Math.floor(FlxG.scroll.x * param1.scrollFactor.x);
            _loc5_ -= Math.floor(FlxG.scroll.y * param1.scrollFactor.y);
         }
         if(_loc4_ <= _loc2_ - param1.width || _loc4_ >= _loc2_ + this.width || _loc5_ <= _loc3_ - param1.height || _loc5_ >= _loc3_ + this.height)
         {
            return false;
         }
         return true;
      }
      
      public function flickering() : Boolean
      {
         return this._flickerTimer >= 0;
      }
      
      public function onScreen() : Boolean
      {
         var _loc1_:Point = new Point();
         this.getScreenXY(_loc1_);
         if(_loc1_.x + this.width < 0 || _loc1_.x > FlxG.width || _loc1_.y + this.height < 0 || _loc1_.y > FlxG.height)
         {
            return false;
         }
         return true;
      }
      
      public function hitWall() : Boolean
      {
         return true;
      }
      
      public function collide(param1:FlxSprite) : void
      {
         if(Math.abs(param1.x + (param1.width >> 1) - this.x - (this.width >> 1)) > (this.width >> 1) + (param1.width >> 1) && Math.abs(param1.y + (param1.height >> 1) - this.y - (this.height >> 1)) > (this.height >> 1) + (param1.height >> 1))
         {
            return;
         }
         var _loc2_:Boolean = true;
         if(Math.abs(param1.velocity.x) > Math.abs(param1.velocity.y))
         {
            _loc2_ = false;
         }
         var _loc3_:Boolean = false;
         var _loc4_:Boolean = false;
         if(_loc2_)
         {
            if(param1.velocity.y > 0)
            {
               if(this.overlapsPoint(param1.x + (param1.width >> 1),param1.y + param1.height))
               {
                  if(param1.hitFloor())
                  {
                     param1.y = this.y - param1.height;
                  }
               }
               else
               {
                  _loc4_ = true;
               }
            }
            else if(param1.velocity.y < 0)
            {
               if(this.overlapsPoint(param1.x + (param1.width >> 1),param1.y))
               {
                  if(param1.hitCeiling())
                  {
                     param1.y = this.y + this.height;
                  }
               }
               else
               {
                  _loc4_ = true;
               }
            }
            if(param1.velocity.x < 0)
            {
               if(this.overlapsPoint(param1.x,param1.y + (param1.height >> 1)))
               {
                  if(param1.hitWall())
                  {
                     param1.x = this.x + this.width;
                  }
               }
               else
               {
                  _loc3_ = true;
               }
            }
            else if(param1.velocity.x > 0)
            {
               if(this.overlapsPoint(param1.x + param1.width,param1.y + (param1.height >> 1)))
               {
                  if(param1.hitWall())
                  {
                     param1.x = this.x - param1.width;
                  }
               }
               else
               {
                  _loc3_ = true;
               }
            }
         }
         else
         {
            if(param1.velocity.x < 0)
            {
               if(this.overlapsPoint(param1.x,param1.y + (param1.height >> 1)))
               {
                  if(param1.hitWall())
                  {
                     param1.x = this.x + this.width;
                  }
               }
               else
               {
                  _loc3_ = true;
               }
            }
            else if(param1.velocity.x > 0)
            {
               if(this.overlapsPoint(param1.x + param1.width,param1.y + (param1.height >> 1)))
               {
                  if(param1.hitWall())
                  {
                     param1.x = this.x - param1.width;
                  }
               }
               else
               {
                  _loc3_ = true;
               }
            }
            if(param1.velocity.y > 0)
            {
               if(this.overlapsPoint(param1.x + (param1.width >> 1),param1.y + param1.height))
               {
                  if(param1.hitFloor())
                  {
                     param1.y = this.y - param1.height;
                  }
               }
               else
               {
                  _loc4_ = true;
               }
            }
            else if(param1.velocity.y < 0)
            {
               if(this.overlapsPoint(param1.x + (param1.width >> 1),param1.y))
               {
                  if(param1.hitCeiling())
                  {
                     param1.y = this.y + this.height;
                  }
               }
               else
               {
                  _loc4_ = true;
               }
            }
         }
         if(!_loc4_ && !_loc3_)
         {
            return;
         }
         var _loc5_:int = param1.width >> 3;
         if(_loc5_ < 1)
         {
            _loc5_ = 1;
         }
         if(_loc4_ && _loc3_)
         {
            if(_loc2_)
            {
               if(_loc4_)
               {
                  if(param1.x + param1.width - _loc5_ > this.x && param1.x + _loc5_ < this.x + this.width)
                  {
                     if(param1.velocity.y > 0 && param1.y + param1.height > this.y && param1.y + param1.height < this.y + this.height && param1.hitFloor())
                     {
                        param1.y = this.y - param1.height;
                     }
                     else if(param1.velocity.y < 0 && param1.y > this.y && param1.y < this.y + this.height && param1.hitCeiling())
                     {
                        param1.y = this.y + this.height;
                     }
                  }
               }
               if(_loc3_)
               {
                  if(param1.y + param1.height - _loc5_ > this.y && param1.y + _loc5_ < this.y + this.height)
                  {
                     if(param1.velocity.x > 0 && param1.x + param1.width > this.x && param1.x + param1.width < this.x + this.width && param1.hitWall())
                     {
                        param1.x = this.x - param1.width;
                     }
                     else if(param1.velocity.x < 0 && param1.x > this.x && param1.x < this.x + this.width && param1.hitWall())
                     {
                        param1.x = this.x + this.width;
                     }
                  }
               }
            }
            else
            {
               if(_loc3_)
               {
                  if(param1.y + param1.height - _loc5_ > this.y && param1.y + _loc5_ < this.y + this.height)
                  {
                     if(param1.velocity.x > 0 && param1.x + param1.width > this.x && param1.x + param1.width < this.x + this.width && param1.hitWall())
                     {
                        param1.x = this.x - param1.width;
                     }
                     else if(param1.velocity.x < 0 && param1.x > this.x && param1.x < this.x + this.width && param1.hitWall())
                     {
                        param1.x = this.x + this.width;
                     }
                  }
               }
               if(_loc4_)
               {
                  if(param1.x + param1.width - _loc5_ > this.x && param1.x + _loc5_ < this.x + this.width)
                  {
                     if(param1.velocity.y > 0 && param1.y + param1.height > this.y && param1.y + param1.height < this.y + this.height && param1.hitFloor())
                     {
                        param1.y = this.y - param1.height;
                     }
                     else if(param1.velocity.y < 0 && param1.y > this.y && param1.y < this.y + this.height && param1.hitCeiling())
                     {
                        param1.y = this.y + this.height;
                     }
                  }
               }
            }
         }
         else if(_loc4_)
         {
            if(param1.x + param1.width - _loc5_ > this.x && param1.x + _loc5_ < this.x + this.width)
            {
               if(param1.velocity.y > 0 && param1.y + param1.height > this.y && param1.y + param1.height < this.y + this.height && param1.hitFloor())
               {
                  param1.y = this.y - param1.height;
               }
               else if(param1.velocity.y < 0 && param1.y > this.y && param1.y < this.y + this.height && param1.hitCeiling())
               {
                  param1.y = this.y + this.height;
               }
            }
         }
         else if(_loc3_)
         {
            if(param1.y + param1.height - _loc5_ > this.y && param1.y + _loc5_ < this.y + this.height)
            {
               if(param1.velocity.x > 0 && param1.x + param1.width > this.x && param1.x + param1.width < this.x + this.width && param1.hitWall())
               {
                  param1.x = this.x - param1.width;
               }
               else if(param1.velocity.x < 0 && param1.x > this.x && param1.x < this.x + this.width && param1.hitWall())
               {
                  param1.x = this.x + this.width;
               }
            }
         }
      }
   }
}

