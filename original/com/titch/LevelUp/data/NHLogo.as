package com.titch.LevelUp.data
{
   import flash.display.Bitmap;
   import flash.display.BitmapData;
   import flash.display.MovieClip;
   import flash.display.Sprite;
   import flash.events.Event;
   import flash.geom.Point;
   import flash.geom.Rectangle;
   
   public class NHLogo extends MovieClip
   {
      
      private var m_cover:BitmapData = new BitmapData(192,192,false,0);
      
      private var m_delay:int = 0;
      
      private var m_bottom:int = 35;
      
      private var m_blocks_left:int = 36;
      
      private var nh_logo:Class = NHLogo_nh_logo;
      
      private var ng_logo:Class = NHLogo_ng_logo;
      
      private var m_timer:int = 280;
      
      private var m_blocks:Array;
      
      private var m_fading_blocks:Array;
      
      private var m_logo:Bitmap;
      
      private var m_flip:Boolean;
      
      public function NHLogo()
      {
         var _loc4_:Rectangle = null;
         var _loc5_:BitmapData = null;
         var _loc6_:Sprite = null;
         x = 64;
         y = 24;
         var _loc1_:Bitmap = new this.ng_logo() as Bitmap;
         var _loc2_:Rectangle = new Rectangle(0,0,_loc1_.width,_loc1_.height);
         this.m_cover.copyPixels(_loc1_.bitmapData,_loc2_,new Point(16,0));
         this.m_logo = new this.nh_logo() as Bitmap;
         this.m_logo.x += 48;
         this.m_logo.y += 10;
         addChild(this.m_logo);
         super();
         this.m_fading_blocks = new Array();
         this.m_blocks = new Array();
         var _loc3_:* = 35;
         while(_loc3_ >= 0)
         {
            _loc4_ = new Rectangle();
            _loc4_.y = int(_loc3_ / 6) * 32;
            _loc4_.x = _loc3_ % 6 * 32;
            _loc4_.width = 32;
            _loc4_.height = 32;
            _loc5_ = new BitmapData(32,32);
            _loc5_.copyPixels(this.m_cover,_loc4_,new Point(0,0));
            _loc6_ = new Sprite();
            _loc6_.graphics.beginBitmapFill(_loc5_);
            _loc6_.y = int(_loc3_ / 6) * 32;
            _loc6_.x = _loc3_ % 6 * 32;
            _loc6_.graphics.lineStyle(0,0,0);
            _loc6_.graphics.drawRect(0,0,32,32);
            _loc6_.graphics.endFill();
            this.m_blocks.push(_loc6_);
            addChild(_loc6_);
            _loc3_--;
         }
         addEventListener(Event.ADDED_TO_STAGE,this.init);
      }
      
      private function init(param1:Event = null) : void
      {
         addEventListener(Event.ENTER_FRAME,this.update);
      }
      
      private function update(param1:Event) : void
      {
         var _loc2_:int = 0;
         var _loc3_:int = 0;
         var _loc4_:Sprite = null;
         var _loc5_:Boolean = false;
         --this.m_timer;
         --this.m_delay;
         if(this.m_timer <= 0)
         {
            removeEventListener(Event.ENTER_FRAME,this.update);
            parent.removeChild(this);
            return;
         }
         for each(_loc2_ in this.m_fading_blocks)
         {
            _loc4_ = Sprite(this.m_blocks[_loc2_]);
            if(_loc4_.alpha > 0)
            {
               _loc4_.alpha -= 0.05;
            }
         }
         while(this.m_blocks_left > 0 && this.m_delay <= 0)
         {
            _loc5_ = false;
            if(this.m_flip)
            {
               _loc3_ = int(this.m_fading_blocks.length);
            }
            else
            {
               _loc3_ = this.m_bottom;
               --this.m_bottom;
            }
            this.m_flip = !this.m_flip;
            for each(_loc2_ in this.m_fading_blocks)
            {
               if(_loc3_ == _loc2_)
               {
                  _loc5_ = true;
               }
            }
            if(!_loc5_)
            {
               this.m_fading_blocks.push(_loc3_);
               --this.m_blocks_left;
               if(this.m_blocks_left > 31)
               {
                  this.m_delay = 1;
               }
               else
               {
                  this.m_delay = 4;
               }
            }
         }
      }
   }
}

