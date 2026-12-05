package com.titch.LevelUp
{
   import com.adamatomic.flixel.FlxG;
   import com.adamatomic.flixel.FlxSprite;
   import com.adamatomic.flixel.FlxText;
   
   public class LevFloatingMessage extends FlxText
   {
      
      private var m_target:FlxSprite;
      
      private var m_timout:Number = 0;
      
      private var y_offset:int = -5;
      
      private var m_colour:int;
      
      public function LevFloatingMessage(param1:String = "", param2:FlxSprite = null, param3:String = "white", param4:int = 0, param5:int = 0)
      {
         if(param2 != null)
         {
            this.m_target = param2;
            param4 = this.m_target.x - 64;
            param5 = this.m_target.y - 64;
         }
         super(param4,param5,64,32,param1,this.stringToColour(param3),null,8,"center");
         this.m_timout = 0;
      }
      
      override public function update() : void
      {
         if(active)
         {
            if(this.m_target != null)
            {
               this.x = this.m_target.x - this.width / 2;
               this.y = this.m_target.y + this.y_offset;
            }
            this.m_timout += FlxG.elapsed;
            if(this.m_timout < 0.4)
            {
               --this.y_offset;
            }
            if(this.m_timout > 0.6)
            {
               this.y_offset += 3;
            }
            if(this.m_timout > 0.8)
            {
               flicker(0.5);
            }
            if(this.m_timout > 1.1)
            {
               kill();
            }
         }
         super.update();
      }
      
      public function set alpha(param1:int) : void
      {
         if(param1 > 255)
         {
            param1 = 255;
         }
         if(param1 < 0)
         {
            param1 = 0;
         }
         setColor((this.m_colour && 16777215) + param1);
      }
      
      public function stringToColour(param1:String) : uint
      {
         var _loc2_:int = 0;
         switch(param1)
         {
            case "red":
               _loc2_ = 4294901760;
               break;
            case "blue":
               _loc2_ = 4278190335;
               break;
            case "green":
               _loc2_ = 4278255360;
               break;
            case "white":
               _loc2_ = 4294967295;
         }
         return _loc2_;
      }
   }
}

