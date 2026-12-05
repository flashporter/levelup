package com.adamatomic.flixel
{
   public class FlxLayer extends FlxCore
   {
      
      private var _children:FlxArray;
      
      public function FlxLayer()
      {
         super();
         this._children = new FlxArray();
      }
      
      public function add(param1:FlxCore) : FlxCore
      {
         return this._children.add(param1) as FlxCore;
      }
      
      override public function render() : void
      {
         super.render();
         var _loc1_:uint = 0;
         while(_loc1_ < this._children.length)
         {
            if(Boolean(this._children[_loc1_] != null) && Boolean(this._children[_loc1_].exists) && Boolean(this._children[_loc1_].visible))
            {
               this._children[_loc1_].render();
            }
            _loc1_++;
         }
      }
      
      override public function update() : void
      {
         super.update();
         var _loc1_:uint = 0;
         while(_loc1_ < this._children.length)
         {
            if(Boolean(this._children[_loc1_] != null) && Boolean(this._children[_loc1_].exists) && Boolean(this._children[_loc1_].active))
            {
               this._children[_loc1_].update();
            }
            _loc1_++;
         }
      }
      
      public function destroy() : void
      {
         this._children.clear();
      }
   }
}

