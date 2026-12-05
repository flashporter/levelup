package com.newgrounds.flx
{
   import com.adamatomic.flixel.FlxG;
   import com.adamatomic.flixel.FlxKong;
   import com.newgrounds.NewgroundsAPI;
   import com.newgrounds.NewgroundsAPIAd;
   import com.newgrounds.NewgroundsAPIEvent;
   import com.titch.LevelUp.data.NGLinker;
   import flash.display.Bitmap;
   import flash.display.BitmapData;
   import flash.display.DisplayObject;
   import flash.display.MovieClip;
   import flash.display.Sprite;
   import flash.display.StageAlign;
   import flash.display.StageScaleMode;
   import flash.events.Event;
   import flash.events.MouseEvent;
   import flash.geom.ColorTransform;
   import flash.text.TextField;
   import flash.text.TextFormat;
   import flash.utils.getDefinitionByName;
   
   public class NewgroundsFlxFactory extends MovieClip
   {
      
      private var bits:Array;
      
      private var playButton:Sprite;
      
      private var bmp_button_up:BitmapData;
      
      protected var className:String;
      
      protected var enableAds:Boolean;
      
      protected var background:Class;
      
      private var ImgBG:Class = NewgroundsFlxFactory_ImgBG;
      
      protected var myURL:String;
      
      private var addWait:int = 120;
      
      private var ImgPlayDown:Class = NewgroundsFlxFactory_ImgPlayDown;
      
      protected var ng_encryption:String;
      
      private var bmpBar:Bitmap;
      
      private var advert:NewgroundsAPIAd;
      
      protected var advert_y:int;
      
      protected var version:String;
      
      protected var ng_id:String;
      
      protected var advert_x:int;
      
      private var ImgBit:Class = NewgroundsFlxFactory_ImgBit;
      
      private var bmp_button_down:BitmapData;
      
      private var buttonAdded:Boolean;
      
      private var Buffer:Sprite;
      
      private var ImgBar:Class = NewgroundsFlxFactory_ImgBar;
      
      private var ImgPlayUp:Class = NewgroundsFlxFactory_ImgPlayUp;
      
      private var animateButton:int = 200;
      
      private var ImgText:Class = NewgroundsFlxFactory_ImgText;
      
      public function NewgroundsFlxFactory()
      {
         var _loc1_:Bitmap = null;
         var _loc2_:Bitmap = null;
         var _loc5_:TextFormat = null;
         var _loc6_:TextField = null;
         super();
         if(this.advert_x == 0 && this.advert_y == 0)
         {
            this.advert_x = 170;
            this.advert_y = 52;
         }
         FlxG.kong = new FlxKong(stage);
         this.bmp_button_up = (new this.ImgPlayUp() as Bitmap).bitmapData;
         this.bmp_button_down = (new this.ImgPlayDown() as Bitmap).bitmapData;
         if(this.ng_id != "")
         {
            NewgroundsAPI.connectMovie(stage,this.ng_id,this.ng_encryption);
         }
         if(this.version != "")
         {
            NewgroundsAPI.setMovieVersion(this.version);
         }
         if(this.enableAds)
         {
            NewgroundsAPI.addEventListener(NewgroundsAPIEvent.ADS_APPROVED,this.onAdsApproved);
         }
         stop();
         stage.scaleMode = StageScaleMode.NO_SCALE;
         stage.align = StageAlign.TOP_LEFT;
         if(this.myURL != null && this.myURL.length > 0 && root.loaderInfo.url.indexOf(this.myURL) < 0 && root.loaderInfo.url.indexOf("localhost") < 0)
         {
            _loc1_ = new Bitmap(new BitmapData(stage.stageWidth,stage.stageHeight,true,4294967295));
            addChild(_loc1_);
            _loc5_ = new TextFormat();
            _loc5_.color = 0;
            _loc5_.size = 16;
            _loc5_.align = "center";
            _loc5_.bold = true;
            _loc6_ = new TextField();
            _loc6_.width = _loc1_.width - 16;
            _loc6_.height = _loc1_.height - 16;
            _loc6_.y = 8;
            _loc6_.multiline = true;
            _loc6_.wordWrap = true;
            _loc6_.defaultTextFormat = _loc5_;
            _loc6_.text = "This ad free version of Level Up was made exclusively for Kongregate. If you want one like this you\'ll have to be as awesome as them.";
            addChild(_loc6_);
            return;
         }
         this.Buffer = new Sprite();
         this.Buffer.width = 640;
         this.Buffer.height = 480;
         this.Buffer.scaleX = 1;
         this.Buffer.scaleY = 1;
         this.Buffer.graphics.beginFill(4276545,1);
         this.Buffer.graphics.drawRect(0,0,320,240);
         this.Buffer.graphics.endFill();
         addChild(this.Buffer);
         if(this.background == null)
         {
            _loc2_ = new this.ImgBG() as Bitmap;
         }
         else
         {
            _loc2_ = new this.background() as Bitmap;
         }
         _loc2_.scaleX = _loc2_.scaleY = 2;
         this.Buffer.addChild(_loc2_);
         this.bmpBar = new this.ImgBar();
         this.bmpBar.scaleX = this.bmpBar.scaleY = 2;
         this.bmpBar.x = this.advert_x + (280 - this.bmpBar.width) / 2;
         this.bmpBar.y = this.advert_y + 374;
         this.Buffer.addChild(this.bmpBar);
         this.bits = new Array();
         var _loc3_:uint = 0;
         while(_loc3_ < 11)
         {
            _loc1_ = new this.ImgBit();
            _loc1_.visible = false;
            _loc1_.x = this.bmpBar.x + _loc3_ * 18;
            _loc1_.y = this.bmpBar.y;
            _loc1_.scaleX = _loc1_.scaleY = 2;
            this.bits.push(_loc1_);
            this.Buffer.addChild(_loc1_);
            _loc3_++;
         }
         var _loc4_:Bitmap = new this.ImgText() as Bitmap;
         _loc4_.x = this.advert_x + (300 - _loc4_.width) / 2;
         _loc4_.y = this.advert_y + 326;
         this.Buffer.addChild(_loc4_);
         if(!NewgroundsAPI.isNewgrounds())
         {
            stage.addChild(new NGLinker());
         }
         addEventListener(Event.ENTER_FRAME,this.onEnterFrame);
         addEventListener(Event.ADDED_TO_STAGE,this.init);
      }
      
      private function click(param1:MouseEvent = null) : void
      {
         this.playButton.graphics.clear();
         this.playButton.graphics.beginBitmapFill(this.bmp_button_down,null,false);
         this.playButton.graphics.drawRect(0,0,this.bmp_button_down.width,this.bmp_button_down.height);
         if(this.advert != null && this.enableAds)
         {
            this.advert.removeAd();
         }
      }
      
      private function unclick(param1:MouseEvent = null) : void
      {
         this.playButton.graphics.clear();
         this.playButton.graphics.beginBitmapFill(this.bmp_button_up,null,false);
         this.playButton.graphics.drawRect(0,0,this.bmp_button_up.width,this.bmp_button_up.height);
      }
      
      private function init(param1:Event) : void
      {
      }
      
      private function onAdsApproved(param1:NewgroundsAPIEvent) : void
      {
         if(this.enableAds)
         {
            this.advert = NewgroundsAPI.createAd();
            this.advert.x = this.advert_x;
            this.advert.y = this.advert_y;
            addChild(this.advert);
         }
      }
      
      private function onEnterFrame(param1:Event) : void
      {
         var _loc2_:int = 0;
         var _loc3_:int = 0;
         var _loc4_:Bitmap = null;
         var _loc5_:uint = 0;
         graphics.clear();
         if(this.animateButton < 200)
         {
            this.playButton.scaleY = this.animateButton / 100;
            this.playButton.transform.colorTransform = new ColorTransform(1,1,1,1,200 - this.animateButton,200 - this.animateButton,200 - this.animateButton);
            this.animateButton += 5;
         }
         if(framesLoaded == totalFrames && this.buttonAdded == false)
         {
            for each(_loc4_ in this.bits)
            {
               _loc4_.visible = true;
            }
            this.playButton = new Sprite();
            this.playButton.scaleX = this.playButton.scaleY = 2;
            this.playButton.graphics.beginBitmapFill(this.bmp_button_up,null,false);
            this.playButton.graphics.drawRect(0,0,this.bmp_button_up.width,this.bmp_button_up.height);
            this.playButton.x = this.bmpBar.x + 18;
            this.playButton.y = this.bmpBar.y - 90;
            this.Buffer.addChild(this.playButton);
            this.playButton.addEventListener(MouseEvent.MOUSE_DOWN,this.click);
            this.playButton.addEventListener(MouseEvent.MOUSE_OUT,this.unclick);
            this.playButton.addEventListener(MouseEvent.MOUSE_UP,this.load);
            this.playButton.scaleY = 0.01;
            this.buttonAdded = true;
            this.animateButton = 0;
         }
         else
         {
            _loc5_ = root.loaderInfo.bytesLoaded / root.loaderInfo.bytesTotal * 10;
            _loc3_ = 0;
            while(_loc3_ < _loc5_ && _loc3_ < this.bits.length)
            {
               this.bits[_loc3_].visible = true;
               _loc3_++;
            }
         }
      }
      
      private function load(param1:MouseEvent = null) : void
      {
         this.playButton.removeEventListener(MouseEvent.MOUSE_DOWN,this.click);
         this.playButton.removeEventListener(MouseEvent.MOUSE_UP,this.load);
         this.next();
      }
      
      private function next(param1:Event = null) : void
      {
         var _loc2_:* = 0;
         var _loc4_:Object = null;
         nextFrame();
         var _loc3_:Class = Class(getDefinitionByName(this.className));
         if(_loc3_)
         {
            _loc4_ = new _loc3_();
            addChild(_loc4_ as DisplayObject);
         }
         _loc2_ = int(this.bits.length - 1);
         while(_loc2_ >= 0)
         {
            this.bits.pop();
            _loc2_--;
         }
         removeEventListener(Event.ENTER_FRAME,this.onEnterFrame);
         removeChild(this.Buffer);
      }
   }
}

