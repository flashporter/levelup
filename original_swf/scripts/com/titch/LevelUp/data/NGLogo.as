package com.titch.LevelUp.data
{
   import flash.display.Bitmap;
   import flash.display.MovieClip;
   import flash.display.Sprite;
   import flash.events.Event;
   import flash.media.Sound;
   
   public class NGLogo extends MovieClip
   {
      
      private var logo:Class = NGLogo_logo;
      
      private var m_blocks_left:int = 36;
      
      private var sound:Class = NGLogo_sound;
      
      private var m_delay:int = 0;
      
      private var m_timer:int = 280;
      
      private var sound_channel:Sound = new this.sound();
      
      private var m_blocks:Array;
      
      private var m_fading_blocks:Array;
      
      private var m_logo:Bitmap;
      
      private var f_blocks:Array = [26,21,20,14,9,8,2,3,4,5,11,10,17,16,15,23,22,29,28,27,35,34,33,32,31,30,24,18,12,6,0,1,7,13,19,25,31];
      
      public function NGLogo()
      {
         var _loc2_:Boolean = false;
         var _loc3_:int = 0;
         var _loc4_:Sprite = null;
         this.sound_channel.play();
         x = 64;
         y = 24;
         this.m_logo = new this.logo() as Bitmap;
         this.m_logo.x += 16;
         addChild(this.m_logo);
         super();
         this.m_fading_blocks = new Array();
         this.m_blocks = new Array();
         var _loc1_:int = 0;
         while(_loc1_ <= 35)
         {
            _loc2_ = false;
            _loc3_ = 0;
            while(_loc3_ <= 4)
            {
               if(_loc1_ == this.f_blocks[_loc3_])
               {
                  _loc2_ = true;
               }
               _loc3_++;
            }
            _loc4_ = new Sprite();
            _loc4_.y = int(_loc1_ / 6) * 32;
            _loc4_.x = _loc1_ % 6 * 32;
            _loc4_.graphics.lineStyle(0,0,0);
            if(_loc2_)
            {
               _loc4_.graphics.beginFill(16777215);
            }
            else
            {
               _loc4_.graphics.beginFill(0);
            }
            _loc4_.graphics.drawRect(0,0,32,32);
            _loc4_.graphics.endFill();
            this.m_blocks.push(_loc4_);
            addChild(_loc4_);
            _loc1_++;
         }
         addEventListener(Event.ADDED_TO_STAGE,this.init);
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
            _loc3_ = int(this.f_blocks[this.m_fading_blocks.length]);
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
                  this.m_delay = 3;
               }
            }
         }
      }
      
      private function init(param1:Event = null) : void
      {
         addEventListener(Event.ENTER_FRAME,this.update);
      }
   }
}

