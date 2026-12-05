package com.titch.GatherUpDemo
{
   import com.adamatomic.flixel.FlxG;
   import com.adamatomic.flixel.FlxSprite;
   import com.adamatomic.flixel.FlxState;
   import com.adamatomic.flixel.FlxText;
   import flash.display.MovieClip;
   
   public class GathSplashState extends FlxState
   {
      
      private var m_disclaimer_string:String = "This demo is from an in-production build and does not reflect the quality of the final product. You can backflip off cliffs though, which is pretty cool.";
      
      private var m_next_timer:Number = 8;
      
      private var cur_splash:MovieClip;
      
      private var m_num:int = 0;
      
      private var m_bg:FlxSprite;
      
      private var m_disclaimer:FlxText;
      
      public function GathSplashState()
      {
         super();
         this.m_bg = new FlxSprite(null,0,0,false,false,320,240,4278190080);
         this.m_disclaimer = new FlxText(60,60,200,100,this.m_disclaimer_string,4294967295,null,8,"center");
         this.m_disclaimer.setText(this.m_disclaimer_string,true);
         add(this.m_bg);
         add(this.m_disclaimer);
      }
      
      override public function update() : void
      {
         if(FlxG.justPressed(FlxG.A) || FlxG.justPressed(FlxG.B))
         {
            this.m_next_timer -= 6;
         }
         this.m_next_timer -= FlxG.elapsed;
         if(this.m_next_timer <= 0)
         {
            FlxG.switchState(GathGameState);
         }
         super.update();
      }
   }
}

