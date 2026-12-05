package com.adamatomic.flixel
{
   import flash.geom.Matrix;
   import flash.geom.Point;
   import flash.text.TextField;
   import flash.text.TextFormat;
   import flash.text.TextLineMetrics;
   
   public class FlxText extends FlxCore
   {
      
      private var _ox:Number;
      
      private var _oy:Number;
      
      private var _dirty:Boolean = true;
      
      protected var _tf:TextField;
      
      protected var _mtx:Matrix;
      
      public var angle:Number;
      
      private var _oa:Number;
      
      /* engine 2.x constructor shape: (x, y, width, text, embeddedFont) */
      public function FlxText(param1:Number, param2:Number, param3:uint, param4:String = "", param5:Boolean = false)
      {
         super();
         this._ox = x = param1;
         this._oy = y = param2;
         this._oa = this.angle = param10;
         width = param3;
         height = param4;
         if(param7 == null)
         {
            param7 = "system";
         }
         if(param5 == null)
         {
            param5 = "";
         }
         this._tf = new TextField();
         this._tf.width = width;
         this._tf.height = height;
         this._tf.embedFonts = true;
         this._tf.selectable = false;
         this._tf.sharpness = 100;
         this._tf.defaultTextFormat = new TextFormat(param7,param8,param6,null,null,null,null,null,param9);
         this._tf.text = param5;
         this._mtx = new Matrix();
         this._mtx.translate(-(width >> 1),-(height >> 1));
         this._mtx.rotate(Math.PI * 2 * (this.angle / 360));
         this._mtx.translate(Math.floor(x) + (width >> 1),Math.floor(y) + (height >> 1));
      }
      
      public function setColor(param1:uint) : void
      {
         var _loc2_:TextFormat = this._tf.defaultTextFormat;
         _loc2_.color = param1;
         this._tf.defaultTextFormat = _loc2_;
         this._tf.text = this._tf.text;
      }
      
      /* engine 2.x API used by the compatibility class: declaration only */
      public function setFormat(param1:String = null, param2:uint = 8, param3:uint = 16777215, param4:String = null, param5:uint = 0) : void {}

      public function setText(param1:String, param2:Boolean = false) : void
      {
         if(param2 == true)
         {
            this._tf.wordWrap = true;
         }
         this._tf.text = param1;
         this._dirty = true;
      }
      
      override public function update() : void
      {
         var _loc2_:TextLineMetrics = null;
         var _loc3_:Number = NaN;
         super.update();
         var _loc1_:Point = new Point();
         getScreenXY(_loc1_);
         if(this._dirty || this._ox != _loc1_.x || this._oy != _loc1_.y || this._oa != this.angle)
         {
            this._dirty = false;
            _loc2_ = this._tf.getLineMetrics(0);
            _loc3_ = _loc2_.x - Math.floor(_loc2_.x);
            this._mtx = new Matrix();
            this._mtx.translate(-(width >> 1),-(height >> 1));
            this._mtx.rotate(Math.PI * 2 * (this.angle / 360));
            this._mtx.translate(_loc3_ + _loc1_.x + (width >> 1),_loc1_.y + (height >> 1));
            this._ox = _loc1_.x;
            this._oy = _loc1_.y;
         }
      }
      
      override public function render() : void
      {
         FlxG.buffer.draw(this._tf,this._mtx);
      }
   }
}

