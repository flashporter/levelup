package com.adamatomic.flixel
{
   import flash.display.BitmapData;
   import flash.events.Event;
   import flash.geom.Matrix;
   import flash.geom.Point;
   import flash.media.Sound;
   import flash.media.SoundChannel;
   import flash.media.SoundTransform;
   import flash.net.URLRequest;
   import flash.net.navigateToURL;
   
   public class FlxG
   {
      
      public static var kMouse:Boolean;
      
      public static var kLeft:Boolean;
      
      public static var kong:FlxKong;
      
      public static var scores:FlxArray;
      
      private static var _music:Sound;
      
      public static var height:uint;
      
      public static var kB:Boolean;
      
      private static var _volume:Number;
      
      public static var kA:Boolean;
      
      public static var buffer:BitmapData;
      
      private static var _fade:Function;
      
      public static var kUp:Boolean;
      
      public static var levels:FlxArray;
      
      public static var kRight:Boolean;
      
      private static var _muted:uint;
      
      private static var _musicPosition:Number;
      
      private static var _oldKeys:Array;
      
      private static var _cache:Object;
      
      public static var level:uint;
      
      public static var state:FlxState;
      
      public static var score:uint;
      
      private static var _log:Function;
      
      private static var _scrollTarget:Point;
      
      public static var elapsed:Number;
      
      public static var mouse:Point;
      
      public static var followTarget:FlxCore;
      
      public static var kDown:Boolean;
      
      public static var followLead:Point;
      
      public static var width:uint;
      
      public static var followLerp:Number;
      
      public static var scroll:Point;
      
      private static var _keys:Array;
      
      private static var _setCursor:Function;
      
      private static var _quake:Function;
      
      private static var _musicVolume:Number;
      
      public static var followMin:Point;
      
      private static var _flash:Function;
      
      public static var followMax:Point;
      
      private static var _masterVolume:Number;
      
      private static var _musicChannel:SoundChannel;
      
      private static var _switchState:Function;
      
      public static const LEFT:uint = 0;
      
      public static const RIGHT:uint = 1;
      
      public static const UP:uint = 2;
      
      public static const DOWN:uint = 3;
      
      public static const A:uint = 4;
      
      public static const B:uint = 5;
      
      public static const MOUSE:uint = 6;
      
      public function FlxG()
      {
         super();
      }
      
      public static function getVolume() : Number
      {
         return _volume;
      }
      
      public static function collideArrays(param1:FlxArray, param2:FlxArray) : void
      {
         var _loc3_:uint = 0;
         var _loc4_:uint = 0;
         var _loc5_:FlxCore = null;
         var _loc6_:FlxSprite = null;
         if(param1 === param2)
         {
            _loc3_ = 0;
            while(_loc3_ < param1.length)
            {
               _loc5_ = param1[_loc3_];
               if(!(_loc5_ == null || !_loc5_.exists || _loc5_.dead))
               {
                  _loc4_ = _loc3_ + 1;
                  while(_loc4_ < param2.length)
                  {
                     _loc6_ = param2[_loc4_];
                     if(!(_loc6_ == null || !_loc6_.exists || _loc6_.dead))
                     {
                        _loc5_.collide(_loc6_);
                     }
                     _loc4_++;
                  }
               }
               _loc3_++;
            }
         }
         else
         {
            _loc3_ = 0;
            while(_loc3_ < param1.length)
            {
               _loc5_ = param1[_loc3_];
               if(!(_loc5_ == null || !_loc5_.exists || _loc5_.dead))
               {
                  _loc4_ = 0;
                  while(_loc4_ < param2.length)
                  {
                     _loc6_ = param2[_loc4_];
                     if(!(_loc5_ === _loc6_ || _loc6_ == null || !_loc6_.exists || _loc6_.dead))
                     {
                        _loc5_.collide(_loc6_);
                     }
                     _loc4_++;
                  }
               }
               _loc3_++;
            }
         }
      }
      
      public static function setVolume(param1:Number) : void
      {
         _volume = param1;
         adjustMusicVolume();
      }
      
      internal static function doFollow() : void
      {
         if(followTarget != null)
         {
            if(followTarget.exists && !followTarget.dead)
            {
               _scrollTarget.x = (width >> 1) - followTarget.x - (followTarget.width >> 1);
               _scrollTarget.y = (height >> 1) - followTarget.y - (followTarget.height >> 1);
               if(followLead != null && followTarget is FlxSprite)
               {
                  _scrollTarget.x -= (followTarget as FlxSprite).velocity.x * followLead.x;
                  _scrollTarget.y -= (followTarget as FlxSprite).velocity.y * followLead.y;
               }
            }
            scroll.x += (_scrollTarget.x - scroll.x) * followLerp * FlxG.elapsed;
            scroll.y += (_scrollTarget.y - scroll.y) * followLerp * FlxG.elapsed;
            if(followMin != null)
            {
               if(scroll.x > followMin.x)
               {
                  scroll.x = followMin.x;
               }
               if(scroll.y > followMin.y)
               {
                  scroll.y = followMin.y;
               }
            }
            if(followMax != null)
            {
               if(scroll.x < followMax.x)
               {
                  scroll.x = followMax.x;
               }
               if(scroll.y < followMax.y)
               {
                  scroll.y = followMax.y;
               }
            }
         }
      }
      
      public static function getAngle(param1:Number, param2:Number) : Number
      {
         return Math.atan2(param2,param1) * 180 / Math.PI;
      }
      
      public static function addBitmap(param1:Class, param2:Boolean = false) : BitmapData
      {
         var _loc6_:BitmapData = null;
         var _loc7_:Matrix = null;
         var _loc3_:Boolean = false;
         var _loc4_:String = String(param1);
         if(_cache[_loc4_] == undefined || _cache[_loc4_] == null)
         {
            _cache[_loc4_] = new param1().bitmapData;
            if(param2)
            {
               _loc3_ = true;
            }
         }
         var _loc5_:BitmapData = _cache[_loc4_];
         if(!_loc3_ && param2 && _loc5_.width == new param1().bitmapData.width)
         {
            _loc3_ = true;
         }
         if(_loc3_)
         {
            _loc6_ = new BitmapData(_loc5_.width << 1,_loc5_.height,true,0);
            _loc6_.draw(_loc5_);
            _loc7_ = new Matrix();
            _loc7_.scale(-1,1);
            _loc7_.translate(_loc6_.width,0);
            _loc6_.draw(_loc5_,_loc7_);
            _loc5_ = _loc6_;
         }
         return _loc5_;
      }
      
      public static function pressed(param1:uint) : Boolean
      {
         return _keys[param1] > 0;
      }
      
      public static function play(param1:Class, param2:Number = 1) : void
      {
         new param1().play(0,0,new SoundTransform(param2 * _muted * _volume * _masterVolume));
      }
      
      public static function computeVelocity(param1:Number, param2:Number = 0, param3:Number = 0, param4:Number = 10000) : Number
      {
         var _loc5_:Number = NaN;
         if(param2 != 0)
         {
            param1 += param2 * FlxG.elapsed;
         }
         else if(param3 != 0)
         {
            _loc5_ = param3 * FlxG.elapsed;
            if(param1 - _loc5_ > 0)
            {
               param1 -= _loc5_;
            }
            else if(param1 + _loc5_ < 0)
            {
               param1 += _loc5_;
            }
            else
            {
               param1 = 0;
            }
         }
         if(param1 != 0 && param4 != 10000)
         {
            if(param1 > param4)
            {
               param1 = param4;
            }
            else if(param1 < -param4)
            {
               param1 = -param4;
            }
         }
         return param1;
      }
      
      internal static function setGameData(param1:uint, param2:uint, param3:Function, param4:Function, param5:Function, param6:Function, param7:Function, param8:Function) : void
      {
         _cache = new Object();
         width = param1;
         height = param2;
         _muted = 1;
         _volume = 1;
         _musicVolume = 1;
         _masterVolume = 0.5;
         _musicPosition = -1;
         mouse = new Point();
         _switchState = param3;
         _log = param4;
         _quake = param5;
         _flash = param6;
         _fade = param7;
         _setCursor = param8;
         unfollow();
         _keys = new Array();
         _oldKeys = new Array();
         var _loc9_:uint = 0;
         while(_loc9_ < 7)
         {
            _keys.push(0);
            _oldKeys.push(0);
            _loc9_++;
         }
         FlxG.levels = new FlxArray();
         FlxG.scores = new FlxArray();
         level = 0;
         score = 0;
      }
      
      public static function stopMusic() : void
      {
         _musicPosition = 0;
         if(_musicChannel != null)
         {
            _musicChannel.stop();
            _musicChannel = null;
         }
      }
      
      public static function justReleased(param1:uint) : Boolean
      {
         return _keys[param1] == -1;
      }
      
      public static function playMusic() : void
      {
         if(_musicPosition < 0)
         {
            return;
         }
         if(_musicPosition == 0)
         {
            if(_musicChannel == null)
            {
               _musicChannel = _music.play(0,9999,new SoundTransform(_muted * _volume * _musicVolume * _masterVolume));
            }
         }
         else
         {
            _musicChannel = _music.play(_musicPosition,0,new SoundTransform(_muted * _volume * _musicVolume * _masterVolume));
            _musicChannel.addEventListener(Event.SOUND_COMPLETE,loopMusic);
         }
         _musicPosition = 0;
      }
      
      public static function log(param1:String) : void
      {
         _log(param1);
      }
      
      internal static function pressKey(param1:uint) : void
      {
         if(_keys[param1] > 0)
         {
            _keys[param1] = 1;
         }
         else
         {
            _keys[param1] = 2;
         }
      }
      
      public static function setCursor(param1:Class) : void
      {
         _setCursor(param1);
      }
      
      public static function overlapArray(param1:FlxArray, param2:FlxCore, param3:Function) : void
      {
         var _loc4_:FlxCore = null;
         if(param2 == null || !param2.exists || param2.dead)
         {
            return;
         }
         var _loc5_:uint = 0;
         while(_loc5_ < param1.length)
         {
            _loc4_ = param1[_loc5_];
            if(!(_loc4_ === param2 || _loc4_ == null || !_loc4_.exists || _loc4_.dead))
            {
               if(_loc4_.overlaps(param2))
               {
                  param3(_loc4_,param2);
               }
            }
            _loc5_++;
         }
      }
      
      internal static function updateKeys() : void
      {
         var _loc1_:uint = 0;
         while(_loc1_ < 7)
         {
            if(_oldKeys[_loc1_] == -1 && _keys[_loc1_] == -1)
            {
               _keys[_loc1_] = 0;
            }
            else if(_oldKeys[_loc1_] == 2 && _keys[_loc1_] == 2)
            {
               _keys[_loc1_] = 1;
            }
            _oldKeys[_loc1_] = _keys[_loc1_];
            _loc1_++;
         }
         mouse.x = state.mouseX - scroll.x;
         mouse.y = state.mouseY - scroll.y;
      }
      
      public static function createBitmap(param1:uint, param2:uint, param3:uint) : BitmapData
      {
         var _loc4_:String = param1 + "x" + param2 + ":" + param3;
         if(_cache[_loc4_] == undefined || _cache[_loc4_] == null)
         {
            _cache[_loc4_] = new BitmapData(param1,param2,true,param3);
         }
         return _cache[_loc4_];
      }
      
      public static function overlapArrays(param1:FlxArray, param2:FlxArray, param3:Function) : void
      {
         var _loc4_:uint = 0;
         var _loc5_:uint = 0;
         var _loc6_:FlxCore = null;
         var _loc7_:FlxCore = null;
         if(param1 === param2)
         {
            _loc4_ = 0;
            while(_loc4_ < param1.length)
            {
               _loc6_ = param1[_loc4_];
               if(!(_loc6_ == null || !_loc6_.exists || _loc6_.dead))
               {
                  _loc5_ = _loc4_ + 1;
                  while(_loc5_ < param2.length)
                  {
                     _loc7_ = param2[_loc5_];
                     if(!(_loc7_ == null || !_loc7_.exists || _loc7_.dead))
                     {
                        if(_loc6_.overlaps(_loc7_))
                        {
                           param3(_loc6_,_loc7_);
                        }
                     }
                     _loc5_++;
                  }
               }
               _loc4_++;
            }
         }
         else
         {
            _loc4_ = 0;
            while(_loc4_ < param1.length)
            {
               _loc6_ = param1[_loc4_];
               if(!(_loc6_ == null || !_loc6_.exists || _loc6_.dead))
               {
                  _loc5_ = 0;
                  while(_loc5_ < param2.length)
                  {
                     _loc7_ = param2[_loc5_];
                     if(!(_loc6_ === _loc7_ || _loc7_ == null || !_loc7_.exists || _loc7_.dead))
                     {
                        if(_loc6_.overlaps(_loc7_))
                        {
                           param3(_loc6_,_loc7_);
                        }
                     }
                     _loc5_++;
                  }
               }
               _loc4_++;
            }
         }
      }
      
      public static function getMusicVolume() : Number
      {
         return _musicVolume;
      }
      
      internal static function unfollow() : void
      {
         followTarget = null;
         followLead = null;
         followLerp = 1;
         followMin = null;
         followMax = null;
         scroll = new Point();
         _scrollTarget = new Point();
      }
      
      public static function getMute() : Boolean
      {
         if(_muted == 0)
         {
            return true;
         }
         return false;
      }
      
      public static function justPressed(param1:uint) : Boolean
      {
         return _keys[param1] == 2;
      }
      
      private static function adjustMusicVolume() : void
      {
         if(_muted < 0)
         {
            _muted = 0;
         }
         else if(_muted > 1)
         {
            _muted = 1;
         }
         if(_volume < 0)
         {
            _volume = 0;
         }
         else if(_volume > 1)
         {
            _volume = 1;
         }
         if(_musicVolume < 0)
         {
            _musicVolume = 0;
         }
         else if(_musicVolume > 1)
         {
            _musicVolume = 1;
         }
         if(_masterVolume < 0)
         {
            _masterVolume = 0;
         }
         else if(_masterVolume > 1)
         {
            _masterVolume = 1;
         }
         if(_musicChannel != null)
         {
            _musicChannel.soundTransform = new SoundTransform(_muted * _volume * _musicVolume * _masterVolume);
         }
      }
      
      internal static function getMasterVolume() : Number
      {
         return _masterVolume;
      }
      
      public static function followAdjust(param1:Number = 0, param2:Number = 0) : void
      {
         followLead = new Point(param1,param2);
      }
      
      public static function setMute(param1:Boolean) : void
      {
         if(param1)
         {
            _muted = 0;
         }
         else
         {
            _muted = 1;
         }
         adjustMusicVolume();
      }
      
      public static function follow(param1:FlxCore, param2:Number = 1) : void
      {
         followTarget = param1;
         followLerp = param2;
         if(followTarget == null)
         {
            return;
         }
         scroll.x = _scrollTarget.x = (width >> 1) - followTarget.x - (followTarget.width >> 1);
         scroll.y = _scrollTarget.y = (height >> 1) - followTarget.y - (followTarget.height >> 1);
      }
      
      public static function fade(param1:uint, param2:Number = 1, param3:Function = null, param4:Boolean = false) : void
      {
         _fade(param1,param2,param3,param4);
      }
      
      public static function collideArray(param1:FlxArray, param2:FlxSprite) : void
      {
         var _loc3_:FlxCore = null;
         if(param2 == null || !param2.exists || param2.dead)
         {
            return;
         }
         var _loc4_:uint = 0;
         while(_loc4_ < param1.length)
         {
            _loc3_ = param1[_loc4_];
            if(!(_loc3_ === param2 || _loc3_ == null || !_loc3_.exists || _loc3_.dead))
            {
               _loc3_.collide(param2);
            }
            _loc4_++;
         }
      }
      
      public static function switchState(param1:Class) : void
      {
         _switchState(param1);
      }
      
      public static function openURL(param1:String) : void
      {
         navigateToURL(new URLRequest(param1));
      }
      
      internal static function setMasterVolume(param1:Number) : void
      {
         _masterVolume = param1;
         adjustMusicVolume();
      }
      
      public static function pauseMusic() : void
      {
         if(_musicChannel == null)
         {
            _musicPosition = -1;
            return;
         }
         _musicPosition = _musicChannel.position;
         _musicChannel.stop();
         while(_musicPosition >= _music.length)
         {
            _musicPosition -= _music.length;
         }
         _musicChannel = null;
      }
      
      public static function followBounds(param1:int = 0, param2:int = 0, param3:int = 0, param4:int = 0) : void
      {
         followMin = new Point(-param1,-param2);
         followMax = new Point(-param3 + width,-param4 + height);
         if(followMax.x > followMin.x)
         {
            followMax.x = followMin.x;
         }
         if(followMax.y > followMin.y)
         {
            followMax.y = followMin.y;
         }
      }
      
      public static function collideArray2(param1:FlxCore, param2:FlxArray) : void
      {
         var _loc3_:FlxSprite = null;
         if(param1 == null || !param1.exists || param1.dead)
         {
            return;
         }
         var _loc4_:uint = 0;
         while(_loc4_ < param2.length)
         {
            _loc3_ = param2[_loc4_];
            if(!(param1 === _loc3_ || _loc3_ == null || !_loc3_.exists || _loc3_.dead))
            {
               param1.collide(_loc3_);
            }
            _loc4_++;
         }
      }
      
      public static function setMusicVolume(param1:Number) : void
      {
         _musicVolume = param1;
         adjustMusicVolume();
      }
      
      public static function setMusic(param1:Class, param2:Number = 1, param3:Boolean = true) : void
      {
         stopMusic();
         _music = new param1();
         _musicVolume = param2;
         if(param3)
         {
            playMusic();
         }
      }
      
      internal static function releaseKey(param1:uint) : void
      {
         if(_keys[param1] > 0)
         {
            _keys[param1] = -1;
         }
         else
         {
            _keys[param1] = 0;
         }
      }
      
      private static function loopMusic(param1:Event = null) : void
      {
         if(_musicChannel == null)
         {
            return;
         }
         _musicChannel.removeEventListener(Event.SOUND_COMPLETE,loopMusic);
         _musicChannel = null;
         playMusic();
      }
      
      public static function resetKeys() : void
      {
         kUp = kDown = kLeft = kRight = kA = kB = kMouse = false;
         var _loc1_:uint = 0;
         while(_loc1_ < _keys.length)
         {
            _keys[_loc1_] = 0;
            _loc1_++;
         }
      }
      
      public static function quake(param1:Number, param2:Number = 0.5) : void
      {
         _quake(param1,param2);
      }
      
      public static function flash(param1:uint, param2:Number = 1, param3:Function = null, param4:Boolean = false) : void
      {
         _flash(param1,param2,param3,param4);
      }
      
      public static function rotatePoint(param1:Number, param2:Number, param3:Number, param4:Number, param5:Number) : Point
      {
         var _loc6_:Number = -param5 / 180 * Math.PI;
         var _loc7_:Number = param1 - param3;
         var _loc8_:Number = param4 - param2;
         return new Point(param3 + Math.cos(_loc6_) * _loc7_ - Math.sin(_loc6_) * _loc8_,param4 - (Math.sin(_loc6_) * _loc7_ + Math.cos(_loc6_) * _loc8_));
      }
   }
}

