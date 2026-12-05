package com.titch.LevelUp.backend
{
   import com.titch.LevelUp.data.Library;
   import flash.display.Bitmap;
   import flash.display.Sprite;
   import flash.events.Event;
   import flash.text.TextField;
   import flash.text.TextFormat;
   
   public class LevMedalPopup extends Sprite
   {
      
      private var m_timer:int;
      
      private const HEIGHT:int = 52;
      
      private const MAX_TIME:int = 500;
      
      private const WIDTH:int = 200;
      
      public function LevMedalPopup(param1:String, param2:String, param3:String, param4:Number = 0)
      {
         var _loc6_:Bitmap = null;
         var _loc7_:TextField = null;
         super();
         x = 640 - this.WIDTH - 4 - param4;
         y = 480;
         var _loc5_:Class = Library["MED_" + param1];
         _loc6_ = new _loc5_() as Bitmap;
         _loc6_.x = 2;
         _loc6_.y = 2;
         _loc7_ = new TextField();
         _loc7_.defaultTextFormat = new TextFormat("Arial",8,4294967295,true,false,false,null,null,"center");
         _loc7_.text = "MEDAL UNLOCK";
         _loc7_.width = this.WIDTH - 54;
         _loc7_.height = 20;
         _loc7_.x = 54;
         _loc7_.y = 2;
         var _loc8_:TextField = new TextField();
         _loc8_.defaultTextFormat = new TextFormat("Arial",10,4294967295,true,false,true,null,null,"center");
         _loc8_.text = param2;
         _loc8_.width = this.WIDTH - 54;
         _loc8_.height = 20;
         _loc8_.wordWrap = true;
         _loc8_.x = 54;
         _loc8_.y = 10;
         var _loc9_:TextField = new TextField();
         _loc9_.defaultTextFormat = new TextFormat("Arial",10,4294967295,false,false,false,null,null,"center");
         _loc9_.text = param3;
         _loc9_.width = this.WIDTH - 54;
         _loc9_.height = 50;
         _loc9_.wordWrap = true;
         _loc9_.x = 52;
         _loc9_.y = 22;
         this.graphics.lineStyle(0.5,1118481,0.5);
         this.graphics.beginFill(4276545,0.7);
         this.graphics.drawRect(0,0,this.WIDTH,this.HEIGHT);
         this.graphics.endFill();
         addChild(_loc6_);
         addChild(_loc9_);
         addChild(_loc7_);
         addChild(_loc8_);
         addEventListener(Event.ENTER_FRAME,this.update);
      }
      
      public function update(param1:Event) : void
      {
         this.m_timer += 1;
         if(this.m_timer < this.MAX_TIME - 100)
         {
            if(y >= 480 - 54)
            {
               y -= 2;
            }
         }
         else
         {
            y += 2;
            if(this.m_timer > this.MAX_TIME)
            {
               removeEventListener(Event.ENTER_FRAME,this.update);
               this.parent.removeChild(this);
            }
         }
      }
   }
}

