package com.adamatomic.flixel
{
   import com.adamatomic.flixel.data.FlxLogoPixel;
   import flash.display.Bitmap;
   import flash.display.BitmapData;
   import flash.display.Sprite;
   import flash.display.StageAlign;
   import flash.display.StageScaleMode;
   import flash.events.*;
   import flash.geom.ColorTransform;
   import flash.geom.Rectangle;
   import flash.media.SoundTransform;
   import flash.text.AntiAliasType;
   import flash.text.GridFitType;
   import flash.text.TextField;
   import flash.text.TextFormat;
   import flash.ui.Keyboard;
   import flash.ui.Mouse;
   import flash.utils.getTimer;
   
   public class FlxGame extends Sprite
   {
      
      private var _bmpFront:Bitmap;
      
      private var ImgKeyC:Class = FlxGame_ImgKeyC;
      
      private var _FPS:Array;
      
      private var _flashDelay:Number;
      
      private var ImgKeyMinus:Class = FlxGame_ImgKeyMinus;
      
      private var SndBeep:Class = FlxGame_SndBeep;
      
      private var _console:Sprite;
      
      private const MAX_CONSOLE_LINES:uint = 256;
      
      private var _flashHelper:Number;
      
      private var ImgKeyX:Class = FlxGame_ImgKeyX;
      
      private var _logoFade:Bitmap;
      
      private var _help:Array;
      
      private var _consoleYT:Number;
      
      private var _quakeIntensity:Number;
      
      private var _elapsed:Number;
      
      private var _consoleY:Number;
      
      private var _flipped:Boolean;
      
      private var _total:uint;
      
      private var _soundTrayBars:Array;
      
      private var junk:String = "FlxGame_junk";
      
      private var ImgKeyMouse:Class = FlxGame_ImgKeyMouse;
      
      private var _flashComplete:Function;
      
      private var _paused:Boolean;
      
      private var _focusPopup:Sprite;
      
      private var _quakeTimer:Number;
      
      private var _fade:Bitmap;
      
      private var _fc:uint;
      
      private var _buffer:Sprite;
      
      private const MAX_ELAPSED:Number = 0.0333;
      
      private var _poweredBy:Bitmap;
      
      private var _consoleText:TextField;
      
      private var _fSound:Class;
      
      private var _soundTray:Sprite;
      
      private var _frame:Class;
      
      private var _cursor:Bitmap;
      
      private var ImgKeyPlus:Class = FlxGame_ImgKeyPlus;
      
      private var ImgPoweredBy:Class = FlxGame_ImgPoweredBy;
      
      private var _soundTrayTimer:Number;
      
      private var SndFlixel:Class = FlxGame_SndFlixel;
      
      private var _gy:int;
      
      private var _fpsUpdate:Boolean;
      
      private var _gx:int;
      
      private var _curState:FlxState;
      
      private var ImgKeysArrows:Class = FlxGame_ImgKeysArrows;
      
      private var _showLogo:Boolean;
      
      private var _curFPS:uint;
      
      private var _created:Boolean;
      
      private var _focusField:TextField;
      
      private var _consoleFPS:TextField;
      
      private var _fadeComplete:Function;
      
      private var _iState:Class;
      
      private var _bmpBack:Bitmap;
      
      private var _consoleLines:Array;
      
      private var _logoTimer:Number;
      
      private var _quakeLength:Number;
      
      private var _logoComplete:Boolean;
      
      private var _f:FlxArray;
      
      private var _fadeHelper:Number;
      
      private var _fadeDelay:Number;
      
      private var ImgKey0:Class = FlxGame_ImgKey0;
      
      private var ImgKey1:Class = FlxGame_ImgKey1;
      
      private var _flash:Bitmap;
      
      private var _z:uint;
      
      private var _bgc:Number;
      
      public function FlxGame(param1:uint, param2:uint, param3:Class, param4:uint = 2, param5:Number = 4278190080, param6:Boolean = true, param7:Number = 4294967295, param8:Class = null, param9:Class = null, param10:uint = 0, param11:uint = 0)
      {
         super();
         this._z = param4;
         this._gx = param10;
         this._gy = param11;
         this._bgc = param5;
         this._fc = param7;
         FlxG.setGameData(param1,param2,this.switchState,this.log,this.quake,this.flash,this.fade,this.setCursor);
         this._created = false;
         addEventListener(Event.ENTER_FRAME,this.onEnterFrame);
         this._elapsed = 0;
         this._total = 0;
         this._fpsUpdate = true;
         this._logoComplete = false;
         this._f = null;
         this._quakeTimer = 0;
         this._quakeIntensity = 0;
         this._quakeLength = 0;
         if(param8 == null)
         {
            this._fSound = this.SndFlixel;
         }
         else
         {
            this._fSound = param8;
         }
         this._curState = null;
         this._frame = param9;
         this._iState = param3;
         this._FPS = new Array(8);
         this._curFPS = 0;
         this._paused = false;
         this._help = new Array();
         this._help.push("A Button");
         this._help.push("B Button");
         this._help.push("Mouse");
         this._help.push("Move");
         this._showLogo = param6;
      }
      
      private function onFocus(param1:Event = null) : void
      {
         this._focusPopup.visible = false;
         FlxG.resetKeys();
         this._paused = false;
         FlxG.playMusic();
      }
      
      private function log(param1:String) : void
      {
         var _loc2_:String = null;
         var _loc3_:uint = 0;
         if(param1 == null)
         {
            param1 = "ERROR: NULL GAME LOG MESSAGE";
         }
         if(this._console == null)
         {
            return;
         }
         this._consoleLines.push(param1);
         if(this._consoleLines.length > this.MAX_CONSOLE_LINES)
         {
            this._consoleLines.shift();
            _loc2_ = "";
            _loc3_ = 0;
            while(_loc3_ < this._consoleLines.length)
            {
               _loc2_ += this._consoleLines[_loc3_] + "\n";
               _loc3_++;
            }
            this._consoleText.text = _loc2_;
         }
         else
         {
            this._consoleText.appendText(param1 + "\n");
         }
         this._consoleText.scrollV = this._consoleText.height;
      }
      
      private function setCursor(param1:Class) : void
      {
         if(this._cursor != null)
         {
            this._buffer.removeChild(this._cursor);
         }
         this._cursor = this._buffer.addChild(new param1()) as Bitmap;
      }
      
      protected function help(param1:String = null, param2:String = null, param3:String = null, param4:String = null) : void
      {
         if(param1 != null)
         {
            this._help[0] = param1;
         }
         if(param2 != null)
         {
            this._help[1] = param2;
         }
         if(param3 != null)
         {
            this._help[2] = param3;
         }
         if(param4 != null)
         {
            this._help[3] = param4;
         }
      }
      
      private function toggleConsole() : void
      {
         if(this._consoleYT == this._gy * this._z)
         {
            this._consoleYT = this._gy * this._z - FlxG.height * this._z;
         }
         else
         {
            this._consoleYT = this._gy * this._z;
            this._console.visible = true;
         }
      }
      
      private function showSoundTray() : void
      {
         FlxG.play(this.SndBeep);
         this._soundTrayTimer = 1;
         this._soundTray.y = this._gy * this._z;
         this._soundTray.visible = true;
         var _loc1_:uint = Math.round(FlxG.getMasterVolume() * 10);
         if(FlxG.getMute())
         {
            _loc1_ = 0;
         }
         var _loc2_:uint = 0;
         while(_loc2_ < this._soundTrayBars.length)
         {
            if(_loc2_ < _loc1_)
            {
               this._soundTrayBars[_loc2_].alpha = 1;
            }
            else
            {
               this._soundTrayBars[_loc2_].alpha = 0.5;
            }
            _loc2_++;
         }
      }
      
      private function fade(param1:uint, param2:Number = 1, param3:Function = null, param4:Boolean = false) : void
      {
         if(param1 == 0)
         {
            this._fade.visible = false;
            return;
         }
         if(!param4 && this._fade.visible)
         {
            return;
         }
         this._fade.bitmapData.fillRect(new Rectangle(0,0,this._fade.width,this._fade.height),param1);
         this._fadeDelay = param2;
         this._fadeComplete = param3;
         this._fadeHelper = 0;
         this._fade.alpha = 0;
         this._fade.visible = true;
      }
      
      private function onMouseUp(param1:MouseEvent) : void
      {
         FlxG.kMouse = false;
         FlxG.releaseKey(6);
      }
      
      private function onKeyUp(param1:KeyboardEvent) : void
      {
         var _loc2_:String = String.fromCharCode(param1.charCode);
         if(param1.keyCode == 37)
         {
            FlxG.kLeft = false;
            FlxG.releaseKey(0);
         }
         else if(param1.keyCode == 39)
         {
            FlxG.kRight = false;
            FlxG.releaseKey(1);
         }
         else if(param1.keyCode == 38)
         {
            FlxG.kUp = false;
            FlxG.releaseKey(2);
         }
         else if(param1.keyCode == 40)
         {
            FlxG.kDown = false;
            FlxG.releaseKey(3);
         }
         else if(_loc2_ == "x" || _loc2_ == "X" || param1.keyCode == Keyboard.SPACE)
         {
            FlxG.kA = false;
            FlxG.releaseKey(4);
         }
         else if(_loc2_ == "c" || _loc2_ == "C" || param1.keyCode == Keyboard.TAB)
         {
            FlxG.kB = false;
            FlxG.releaseKey(5);
         }
         else if(_loc2_ == "0" || _loc2_ == ")")
         {
            FlxG.setMute(!FlxG.getMute());
            this.showSoundTray();
         }
         else if(_loc2_ == "-" || _loc2_ == "_")
         {
            FlxG.setMute(false);
            FlxG.setMasterVolume(FlxG.getMasterVolume() - 0.1);
            this.showSoundTray();
         }
         else if(_loc2_ == "+" || _loc2_ == "=")
         {
            FlxG.setMute(false);
            FlxG.setMasterVolume(FlxG.getMasterVolume() + 0.1);
            this.showSoundTray();
         }
         else if(_loc2_ == "~" || _loc2_ == "`")
         {
            this.toggleConsole();
         }
         else if(param1.keyCode == Keyboard.ESCAPE)
         {
            FlxG.kB = false;
            FlxG.releaseKey(5);
         }
      }
      
      private function onEnterFrame(param1:Event) : void
      {
         var _loc2_:uint = 0;
         var _loc4_:uint = 0;
         var _loc5_:Bitmap = null;
         var _loc6_:uint = 0;
         var _loc7_:uint = 0;
         var _loc8_:int = 0;
         var _loc9_:int = 0;
         var _loc10_:ColorTransform = null;
         var _loc11_:TextField = null;
         var _loc12_:Bitmap = null;
         var _loc13_:uint = 0;
         var _loc14_:uint = 0;
         var _loc15_:Bitmap = null;
         var _loc3_:uint = uint(getTimer());
         this._elapsed = (_loc3_ - this._total) / 1000;
         this._total = _loc3_;
         FlxG.elapsed = this._elapsed;
         if(FlxG.elapsed > this.MAX_ELAPSED)
         {
            FlxG.elapsed = this.MAX_ELAPSED;
         }
         if(this._logoComplete)
         {
            if(this._soundTrayTimer > 0)
            {
               this._soundTrayTimer -= this._elapsed;
            }
            else if(this._soundTray.y > -this._soundTray.height)
            {
               this._soundTray.y -= this._elapsed * FlxG.height * 2;
               if(this._soundTray.y < -this._soundTray.height)
               {
                  this._soundTray.visible = false;
               }
            }
            if(this._console.visible)
            {
               this._FPS[this._curFPS] = 1 / this._elapsed;
               if(++this._curFPS >= this._FPS.length)
               {
                  this._curFPS = 0;
               }
               this._fpsUpdate = !this._fpsUpdate;
               if(this._fpsUpdate)
               {
                  _loc4_ = 0;
                  _loc2_ = 0;
                  while(_loc2_ < this._FPS.length)
                  {
                     _loc4_ += this._FPS[_loc2_];
                     _loc2_++;
                  }
                  this._consoleFPS.text = Math.floor(_loc4_ / this._FPS.length) + " fps";
               }
            }
            if(this._consoleY < this._consoleYT)
            {
               this._consoleY += FlxG.height * 10 * this._elapsed;
            }
            else if(this._consoleY > this._consoleYT)
            {
               this._consoleY -= FlxG.height * 10 * this._elapsed;
            }
            if(this._consoleY > this._gy * this._z)
            {
               this._consoleY = this._gy * this._z;
            }
            else if(this._consoleY < this._gy * this._z - FlxG.height * this._z)
            {
               this._consoleY = this._gy * this._z - FlxG.height * this._z;
               this._console.visible = false;
            }
            this._console.y = Math.floor(this._consoleY);
            if(!this._paused)
            {
               FlxG.updateKeys();
               if(this._cursor != null)
               {
                  this._cursor.x = FlxG.mouse.x + FlxG.scroll.x;
                  this._cursor.y = FlxG.mouse.y + FlxG.scroll.y;
               }
               FlxG.doFollow();
               this._curState.update();
               if(this._quakeTimer > 0)
               {
                  this._quakeTimer += this._elapsed;
                  if(this._quakeTimer > this._quakeLength)
                  {
                     this._quakeTimer = 0;
                     this._buffer.x = 0;
                     this._buffer.y = 0;
                  }
                  else
                  {
                     this._buffer.x = (Math.random() * this._quakeIntensity * FlxG.width * 2 - this._quakeIntensity * FlxG.width) * this._z;
                     this._buffer.y = (Math.random() * this._quakeIntensity * FlxG.height * 2 - this._quakeIntensity * FlxG.height) * this._z;
                  }
               }
               if(this._flash.visible)
               {
                  this._flashHelper -= this._elapsed / this._flashDelay;
                  this._flash.alpha = this._flashHelper;
                  if(this._flash.alpha <= 0)
                  {
                     this._flash.visible = false;
                     if(this._flashComplete != null)
                     {
                        this._flashComplete();
                     }
                  }
               }
               if(this._fade.visible && this._fade.alpha != 1)
               {
                  this._fadeHelper += this._elapsed / this._fadeDelay;
                  this._fade.alpha = this._fadeHelper;
                  if(this._fade.alpha >= 1)
                  {
                     this._fade.alpha = 1;
                     if(this._fadeComplete != null)
                     {
                        this._fadeComplete();
                     }
                  }
               }
               if(this._flipped)
               {
                  this._bmpFront.bitmapData.fillRect(new Rectangle(0,0,this._bmpFront.width,this._bmpFront.height),this._bgc);
                  FlxG.buffer = this._bmpFront.bitmapData;
               }
               else
               {
                  this._bmpBack.bitmapData.fillRect(new Rectangle(0,0,this._bmpBack.width,this._bmpBack.height),this._bgc);
                  FlxG.buffer = this._bmpBack.bitmapData;
               }
               this._curState.render();
               this._bmpBack.visible = !(this._bmpFront.visible = this._flipped);
               this._flipped = !this._flipped;
            }
         }
         else if(this._created)
         {
            if(!this._showLogo)
            {
               this._logoComplete = true;
               this.switchState(this._iState);
            }
            else
            {
               if(this._f == null)
               {
                  this._f = new FlxArray();
                  _loc6_ = 1;
                  if(FlxG.height > 200)
                  {
                     _loc6_ = 2;
                  }
                  _loc7_ = 32 * _loc6_;
                  _loc8_ = FlxG.height * this._z / 2 - _loc7_ * 2;
                  _loc9_ = FlxG.width * this._z / 2 - _loc7_;
                  this._f.push(addChild(new FlxLogoPixel(_loc9_ + _loc7_,_loc8_,_loc7_,0,this._fc)) as FlxLogoPixel);
                  this._f.push(addChild(new FlxLogoPixel(_loc9_,_loc8_ + _loc7_,_loc7_,1,this._fc)) as FlxLogoPixel);
                  this._f.push(addChild(new FlxLogoPixel(_loc9_,_loc8_ + _loc7_ * 2,_loc7_,2,this._fc)) as FlxLogoPixel);
                  this._f.push(addChild(new FlxLogoPixel(_loc9_ + _loc7_,_loc8_ + _loc7_ * 2,_loc7_,3,this._fc)) as FlxLogoPixel);
                  this._f.push(addChild(new FlxLogoPixel(_loc9_,_loc8_ + _loc7_ * 3,_loc7_,4,this._fc)) as FlxLogoPixel);
                  this._poweredBy = new this.ImgPoweredBy();
                  this._poweredBy.scaleX = _loc6_;
                  this._poweredBy.scaleY = _loc6_;
                  this._poweredBy.x = FlxG.width * this._z / 2 - this._poweredBy.width / 2;
                  this._poweredBy.y = _loc8_ + _loc7_ * 4 + 16;
                  _loc10_ = new ColorTransform();
                  _loc10_.color = this._fc;
                  this._poweredBy.bitmapData.colorTransform(new Rectangle(0,0,this._poweredBy.width,this._poweredBy.height),_loc10_);
                  addChild(this._poweredBy);
                  this._logoFade = addChild(new Bitmap(new BitmapData(FlxG.width * this._z,FlxG.height * this._z,true,4278190080))) as Bitmap;
                  this._logoFade.x = this._gx * this._z;
                  this._logoFade.y = this._gy * this._z;
                  if(this._fSound != null)
                  {
                     new this._fSound().play(0,0,new SoundTransform(0.35,0));
                  }
               }
               this._logoTimer += this._elapsed;
               _loc2_ = 0;
               while(_loc2_ < this._f.length)
               {
                  this._f[_loc2_].update();
                  _loc2_++;
               }
               if(this._logoFade.alpha > 0)
               {
                  this._logoFade.alpha -= this._elapsed * 0.5;
               }
               if(this._logoTimer > 2)
               {
                  removeChild(this._poweredBy);
                  _loc2_ = 0;
                  while(_loc2_ < this._f.length)
                  {
                     removeChild(this._f[_loc2_]);
                     _loc2_++;
                  }
                  this._f.clear();
                  removeChild(this._logoFade);
                  this.switchState(this._iState);
                  this._logoComplete = true;
               }
            }
         }
         else if(root != null)
         {
            stage.showDefaultContextMenu = false;
            stage.scaleMode = StageScaleMode.NO_SCALE;
            stage.align = StageAlign.TOP_LEFT;
            stage.frameRate = 60;
            this._buffer = new Sprite();
            this._buffer.scaleX = this._z;
            this._buffer.scaleY = this._z;
            addChild(this._buffer);
            this._bmpBack = new Bitmap(new BitmapData(FlxG.width,FlxG.height,true,this._bgc));
            this._bmpBack.x = this._gx;
            this._bmpBack.y = this._gy;
            this._buffer.addChild(this._bmpBack);
            this._bmpFront = new Bitmap(new BitmapData(this._bmpBack.width,this._bmpBack.height,true,this._bgc));
            this._bmpFront.x = this._bmpBack.x;
            this._bmpFront.y = this._bmpBack.y;
            this._buffer.addChild(this._bmpFront);
            this._flipped = false;
            this._flash = new Bitmap(new BitmapData(FlxG.width * this._z,FlxG.height * this._z));
            this._flash.x = this._gx * this._z;
            this._flash.y = this._gy * this._z;
            this._flash.visible = false;
            addChild(this._flash);
            this._fade = new Bitmap(new BitmapData(FlxG.width * this._z,FlxG.height * this._z));
            this._fade.x = this._gx * this._z;
            this._fade.y = this._gy * this._z;
            this._fade.visible = false;
            addChild(this._fade);
            this._console = new Sprite();
            this._console.visible = false;
            this._console.x = this._gx * this._z;
            this._console.y = this._gy * this._z - FlxG.height * this._z;
            this._consoleYT = this._consoleY = this._console.y;
            _loc5_ = new Bitmap(new BitmapData(FlxG.width * this._z,FlxG.height * this._z,true,2130706432));
            this._console.addChild(_loc5_);
            this._consoleText = new TextField();
            this._consoleText.width = _loc5_.width;
            this._consoleText.height = _loc5_.height;
            this._consoleText.multiline = true;
            this._consoleText.wordWrap = true;
            this._consoleText.embedFonts = true;
            this._consoleText.antiAliasType = AntiAliasType.NORMAL;
            this._consoleText.gridFitType = GridFitType.PIXEL;
            this._consoleText.defaultTextFormat = new TextFormat("system",8,16777215);
            this._console.addChild(this._consoleText);
            this._consoleFPS = new TextField();
            this._consoleFPS.width = _loc5_.width;
            this._consoleFPS.height = 20;
            this._consoleFPS.multiline = true;
            this._consoleFPS.wordWrap = true;
            this._consoleFPS.embedFonts = true;
            this._consoleFPS.antiAliasType = AntiAliasType.NORMAL;
            this._consoleFPS.gridFitType = GridFitType.PIXEL;
            this._consoleFPS.defaultTextFormat = new TextFormat("system",16,16777215,true,null,null,null,null,"right");
            this._console.addChild(this._consoleFPS);
            this._consoleLines = new Array();
            addChild(this._console);
            this.log("flixel v1.25");
            this.log("---------------------------------------");
            stage.addEventListener(KeyboardEvent.KEY_DOWN,this.onKeyDown);
            stage.addEventListener(KeyboardEvent.KEY_UP,this.onKeyUp);
            stage.addEventListener(MouseEvent.MOUSE_DOWN,this.onMouseDown);
            stage.addEventListener(MouseEvent.MOUSE_UP,this.onMouseUp);
            this._focusPopup = new Sprite();
            this._focusPopup.visible = false;
            if(FlxG.width > 160)
            {
               this._focusPopup.scaleX = 2;
               this._focusPopup.scaleY = 2;
            }
            this._focusPopup.x = this._gx * this._z + 8 * this._z;
            this._focusPopup.y = this._gy * this._z + FlxG.height * this._z / 4;
            _loc5_ = new Bitmap(new BitmapData(160,100,true,3204448256));
            this._focusPopup.x = (this._gx + FlxG.width / 2) * this._z - _loc5_.width / 2 * this._focusPopup.scaleX;
            this._focusPopup.y = (this._gy + FlxG.height / 2) * this._z - _loc5_.height / 2 * this._focusPopup.scaleY;
            this._focusPopup.addChild(_loc5_);
            _loc11_ = new TextField();
            _loc11_.width = _loc5_.width;
            _loc11_.height = 20;
            _loc11_.multiline = true;
            _loc11_.wordWrap = true;
            _loc11_.selectable = false;
            _loc11_.embedFonts = true;
            _loc11_.antiAliasType = AntiAliasType.NORMAL;
            _loc11_.gridFitType = GridFitType.PIXEL;
            _loc11_.defaultTextFormat = new TextFormat("system",16,16777215,null,null,null,null,null,"center");
            _loc11_.text = "GAME PAUSED";
            _loc11_.y = 7;
            this._focusPopup.addChild(_loc11_);
            _loc12_ = this._focusPopup.addChild(new this.ImgKeyX()) as Bitmap;
            _loc12_.x = 4;
            _loc12_.y = 36;
            _loc12_ = this._focusPopup.addChild(new this.ImgKeyC()) as Bitmap;
            _loc12_.x = 4;
            _loc12_.y = 36 + 14;
            _loc12_ = this._focusPopup.addChild(new this.ImgKeyMouse()) as Bitmap;
            _loc12_.x = 4;
            _loc12_.y = 36 + 14 + 14;
            _loc12_ = this._focusPopup.addChild(new this.ImgKeysArrows()) as Bitmap;
            _loc12_.x = 4;
            _loc12_.y = 36 + 14 + 14 + 14;
            _loc12_ = this._focusPopup.addChild(new this.ImgKeyMinus()) as Bitmap;
            _loc12_.x = 84;
            _loc12_.y = 36;
            _loc12_ = this._focusPopup.addChild(new this.ImgKeyPlus()) as Bitmap;
            _loc12_.x = 84;
            _loc12_.y = 36 + 14;
            _loc12_ = this._focusPopup.addChild(new this.ImgKey0()) as Bitmap;
            _loc12_.x = 84;
            _loc12_.y = 36 + 14 + 14;
            _loc12_ = this._focusPopup.addChild(new this.ImgKey1()) as Bitmap;
            _loc12_.x = 84;
            _loc12_.y = 36 + 14 + 14 + 14;
            _loc11_ = new TextField();
            _loc11_.width = _loc5_.width / 2;
            _loc11_.height = _loc5_.height - 20;
            _loc11_.multiline = true;
            _loc11_.wordWrap = true;
            _loc11_.selectable = false;
            _loc11_.embedFonts = true;
            _loc11_.antiAliasType = AntiAliasType.NORMAL;
            _loc11_.gridFitType = GridFitType.PIXEL;
            _loc11_.defaultTextFormat = new TextFormat("system",8,16777215,null,null,null,null,null,"left",null,null,null,4);
            _loc11_.text = "";
            _loc2_ = 0;
            while(_loc2_ < this._help.length)
            {
               if(_loc2_ == this._help.length - 1)
               {
                  _loc11_.appendText("          ");
               }
               if(this._help[_loc2_] != null)
               {
                  _loc11_.appendText(this._help[_loc2_]);
               }
               _loc11_.appendText("\n");
               _loc2_++;
            }
            _loc11_.x = 15;
            _loc11_.y = 35;
            this._focusPopup.addChild(_loc11_);
            _loc11_ = new TextField();
            _loc11_.width = _loc5_.width / 2;
            _loc11_.height = _loc5_.height - 20;
            _loc11_.multiline = true;
            _loc11_.wordWrap = true;
            _loc11_.selectable = false;
            _loc11_.embedFonts = true;
            _loc11_.antiAliasType = AntiAliasType.NORMAL;
            _loc11_.gridFitType = GridFitType.PIXEL;
            _loc11_.defaultTextFormat = new TextFormat("system",8,16777215,null,null,null,null,null,"left",null,null,null,4);
            _loc11_.text = "Sound Down\nSound Up\nMute\nConsole";
            _loc11_.x = 95;
            _loc11_.y = 35;
            this._focusPopup.addChild(_loc11_);
            addChild(this._focusPopup);
            this._soundTray = new Sprite();
            this._soundTray.visible = false;
            this._soundTray.scaleX = 2;
            this._soundTray.scaleY = 2;
            _loc5_ = new Bitmap(new BitmapData(80,30,true,2130706432));
            this._soundTray.x = (this._gx + FlxG.width / 2) * this._z - _loc5_.width / 2 * this._soundTray.scaleX;
            this._soundTray.addChild(_loc5_);
            _loc11_ = new TextField();
            _loc11_.width = _loc5_.width;
            _loc11_.height = _loc5_.height;
            _loc11_.multiline = true;
            _loc11_.wordWrap = true;
            _loc11_.selectable = false;
            _loc11_.embedFonts = true;
            _loc11_.antiAliasType = AntiAliasType.NORMAL;
            _loc11_.gridFitType = GridFitType.PIXEL;
            _loc11_.defaultTextFormat = new TextFormat("system",8,16777215,null,null,null,null,null,"center");
            this._soundTray.addChild(_loc11_);
            _loc11_.text = "VOLUME";
            _loc11_.y = 16;
            _loc13_ = 10;
            _loc14_ = 14;
            this._soundTrayBars = new Array();
            _loc2_ = 0;
            while(_loc2_ < 10)
            {
               _loc5_ = new Bitmap(new BitmapData(4,_loc2_ + 1,false,16777215));
               _loc5_.x = _loc13_;
               _loc5_.y = _loc14_;
               this._soundTrayBars.push(this._soundTray.addChild(_loc5_));
               _loc13_ += 6;
               _loc14_--;
               _loc2_++;
            }
            addChild(this._soundTray);
            stage.addEventListener(Event.DEACTIVATE,this.onFocusLost);
            stage.addEventListener(Event.ACTIVATE,this.onFocus);
            if(this._frame != null)
            {
               _loc15_ = new this._frame();
               _loc15_.scaleX = this._z;
               _loc15_.scaleY = this._z;
               addChild(_loc15_);
            }
            this._created = true;
            this._logoTimer = 0;
         }
      }
      
      private function switchState(param1:Class) : void
      {
         FlxG.unfollow();
         FlxG.resetKeys();
         this._quakeTimer = 0;
         this._buffer.x = 0;
         this._buffer.y = 0;
         if(this._cursor != null)
         {
            this._buffer.removeChild(this._cursor);
            this._cursor = null;
         }
         var _loc2_:FlxState = new param1();
         this._buffer.addChild(_loc2_);
         if(this._curState != null)
         {
            this._buffer.swapChildren(_loc2_,this._curState);
            this._buffer.removeChild(this._curState);
            this._curState.destroy();
         }
         this._fade.visible = false;
         this._curState = _loc2_;
      }
      
      private function onMouseDown(param1:MouseEvent) : void
      {
         FlxG.kMouse = true;
         FlxG.pressKey(6);
      }
      
      private function onKeyDown(param1:KeyboardEvent) : void
      {
         var _loc2_:String = String.fromCharCode(param1.charCode);
         if(param1.keyCode == 37)
         {
            FlxG.kLeft = true;
            FlxG.pressKey(0);
         }
         else if(param1.keyCode == 39)
         {
            FlxG.kRight = true;
            FlxG.pressKey(1);
         }
         else if(param1.keyCode == 38)
         {
            FlxG.kUp = true;
            FlxG.pressKey(2);
         }
         else if(param1.keyCode == 40)
         {
            FlxG.kDown = true;
            FlxG.pressKey(3);
         }
         else if(_loc2_ == "x" || _loc2_ == "X" || param1.keyCode == Keyboard.TAB)
         {
            FlxG.kA = true;
            FlxG.pressKey(4);
         }
         else if(_loc2_ == "c" || _loc2_ == "C" || param1.keyCode == Keyboard.SPACE)
         {
            FlxG.kB = true;
            FlxG.pressKey(5);
         }
      }
      
      private function quake(param1:Number, param2:Number = 0.5) : void
      {
         this._quakeIntensity = param1;
         this._quakeLength = param2;
         this._quakeTimer = 0.01;
      }
      
      private function flash(param1:uint, param2:Number = 1, param3:Function = null, param4:Boolean = false) : void
      {
         if(param1 == 0)
         {
            this._flash.visible = false;
            return;
         }
         if(!param4 && this._flash.visible)
         {
            return;
         }
         this._flash.bitmapData.fillRect(new Rectangle(0,0,this._flash.width,this._flash.height),param1);
         this._flashDelay = param2;
         this._flashComplete = param3;
         this._flashHelper = 1;
         this._flash.alpha = 1;
         this._flash.visible = true;
      }
      
      private function onFocusLost(param1:Event = null) : void
      {
         if(x != 0 || y != 0)
         {
            x = 0;
            y = 0;
         }
         Mouse.show();
         this._focusPopup.visible = true;
         this._paused = true;
         FlxG.pauseMusic();
      }
   }
}

