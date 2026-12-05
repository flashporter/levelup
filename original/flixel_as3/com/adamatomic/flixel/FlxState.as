package com.adamatomic.flixel
{
   import flash.display.Sprite;
   
   public class FlxState extends Sprite
   {
      
      private var _layer:FlxLayer;
      
      public function FlxState()
      {
         super();
         this._layer = new FlxLayer();
         FlxG.state = this;
      }
      
      public function add(param1:FlxCore) : FlxCore
      {
         return this._layer.add(param1);
      }
      
      public function render() : void
      {
         this._layer.render();
      }
      
      public function update() : void
      {
         this._layer.update();
      }
      
      public function destroy() : void
      {
         this._layer.destroy();
      }
   }
}

