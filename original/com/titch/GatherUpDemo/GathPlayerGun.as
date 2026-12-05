package com.titch.GatherUpDemo
{
   import com.adamatomic.flixel.FlxSprite;
   import data.Library;
   
   public class GathPlayerGun extends FlxSprite
   {
      
      private static const ST_IDLE:int = 0;
      
      private static const ST_RUN:int = 1;
      
      private var RECOIL:Number = 0.7;
      
      private var MAX_DISTANCE:Number = 25000;
      
      private var SF_RECOVER:Number = 1.9;
      
      private var RELOAD:Number = 0.8;
      
      private var SF_DAMAGE:Array = [11,10,8,4,1];
      
      private var CLIP_SIZE:int = 15;
      
      private var SF_DISTANCE:Array = [1.1,1.5,1.2,0.9,0.4];
      
      private var LOAD:Number = 1.1;
      
      private var AIM_TIME:Number = 1;
      
      private const OFF_X:int = 3;
      
      private const OFF_Y:int = 6;
      
      private var AIM_SF:Number = 20;
      
      private var EQUIP:Number = 0.7;
      
      private var m_state:int;
      
      public function GathPlayerGun()
      {
         super(Library.char_main_gun,0,0,true,true,32,32);
         addAnimation("Handgun_idle",[0]);
         addAnimation("Handgun_shoot",[1,2,3,4,0],12,false);
         addAnimation("Scattergun",[5]);
         addAnimation("Rifle",[6]);
         offset.x = this.OFF_X;
         offset.y = this.OFF_Y;
         play("Handgun_idle");
      }
      
      public function get STAT_DISTANCE() : Number
      {
         return this.MAX_DISTANCE;
      }
      
      public function get STAT_AIM_SF() : int
      {
         return this.AIM_SF;
      }
      
      public function get STAT_RECOIL() : Number
      {
         return this.RECOIL;
      }
      
      public function get STAT_LOAD() : Number
      {
         return this.LOAD;
      }
      
      public function switchState(param1:int) : void
      {
         this.m_state = param1;
      }
      
      public function BASE_DAMAGE(param1:Number) : Number
      {
         var _loc2_:Number = NaN;
         var _loc3_:Number = NaN;
         var _loc4_:Number = NaN;
         var _loc5_:Number = NaN;
         var _loc6_:int = 0;
         var _loc7_:int = 0;
         _loc2_ = 100 / this.MAX_DISTANCE * param1;
         if(_loc2_ == 100)
         {
            return this.SF_DAMAGE[0];
         }
         if(_loc2_ == 0)
         {
            return this.SF_DAMAGE[5];
         }
         _loc7_ = int(_loc2_) / 25;
         _loc3_ = Number(this.SF_DAMAGE[_loc7_]);
         _loc5_ = _loc3_ - this.SF_DAMAGE[_loc7_ + 1];
         _loc5_ = _loc5_ * 0.04;
         _loc5_ = _loc5_ * (_loc2_ % 25);
         _loc3_ -= _loc5_;
         return Math.round(_loc3_);
      }
      
      public function BASE_CHANCE(param1:Number) : Number
      {
         var _loc2_:Number = NaN;
         var _loc3_:Number = NaN;
         var _loc4_:Number = NaN;
         var _loc5_:Number = NaN;
         var _loc6_:int = 0;
         var _loc7_:int = 0;
         _loc2_ = 100 / this.MAX_DISTANCE * param1;
         if(_loc2_ == 100)
         {
            return (100 - _loc2_) * this.SF_DISTANCE[0];
         }
         if(_loc2_ == 0)
         {
            return (100 - _loc2_) * this.SF_DISTANCE[5];
         }
         _loc7_ = int(_loc2_) / 25;
         _loc3_ = Number(this.SF_DISTANCE[_loc7_]);
         _loc5_ = _loc3_ - this.SF_DISTANCE[_loc7_ + 1];
         _loc5_ = _loc5_ * 0.04;
         _loc5_ = _loc5_ * (_loc2_ % 25);
         _loc3_ -= _loc5_;
         return (100 - _loc2_) * _loc3_;
      }
      
      public function get STAT_EQUIP() : Number
      {
         return this.EQUIP;
      }
      
      public function get STAT_CLIP() : int
      {
         return this.CLIP_SIZE;
      }
      
      public function get STAT_RECOVER() : Number
      {
         return this.SF_RECOVER;
      }
      
      public function get STAT_AIM_TIME() : int
      {
         return this.AIM_TIME;
      }
      
      public function correctPosition(param1:int = 0, param2:Boolean = false, param3:Boolean = false) : void
      {
         var _loc4_:int = 0;
         var _loc5_:int = 0;
         facing = param3;
         if(this.m_state == ST_RUN)
         {
            switch(param1)
            {
               case 0:
                  _loc4_ = 0;
                  _loc5_ = 0;
                  break;
               case 1:
                  _loc4_ = 1;
                  _loc5_ = 0;
                  break;
               case 2:
                  _loc4_ = 1;
                  _loc5_ = -1;
                  break;
               case 3:
                  _loc4_ = 1;
                  _loc5_ = -1;
                  break;
               case 4:
                  _loc4_ = 0;
                  _loc5_ = -1;
                  break;
               case 5:
                  _loc4_ = 0;
                  _loc5_ = -1;
                  break;
               case 6:
                  _loc4_ = 0;
                  _loc5_ = -1;
                  break;
               case 7:
                  _loc4_ = 0;
                  _loc5_ = 0;
                  break;
               case 8:
                  _loc4_ = 0;
                  _loc5_ = 0;
            }
            _loc4_ -= 6;
         }
         else
         {
            switch(param1)
            {
               case 0:
                  _loc4_ = -4;
                  _loc5_ = -2;
                  break;
               case 1:
                  _loc4_ = -4;
                  _loc5_ = -2;
                  break;
               case 2:
                  _loc4_ = -4;
                  _loc5_ = -3;
                  break;
               case 3:
                  _loc4_ = -4;
                  _loc5_ = -3;
                  break;
               case 4:
                  _loc4_ = -5;
                  _loc5_ = -3;
                  break;
               case 5:
                  _loc4_ = -5;
                  _loc5_ = -2;
                  break;
               case 6:
                  _loc4_ = -4;
                  _loc5_ = -2;
                  break;
               case 7:
                  _loc4_ = -4;
                  _loc5_ = -2;
            }
         }
         _loc4_ *= -1 + int(param3) * 2;
         _loc4_ = _loc4_ + int(!param3) * 12;
         _loc4_ = _loc4_ - int(param2) * 4;
         offset.x = this.OFF_X + _loc4_;
         offset.y = this.OFF_Y + _loc5_;
      }
   }
}

