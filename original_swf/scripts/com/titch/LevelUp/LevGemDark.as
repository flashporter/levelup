package com.titch.LevelUp
{
   import com.adamatomic.flixel.FlxEmitter;
   import com.adamatomic.flixel.FlxG;
   import com.titch.LevelUp.data.Library;
   
   public class LevGemDark extends LevGem
   {
      
      private var m_lifespan:Number = 6;
      
      public function LevGemDark(param1:int, param2:int)
      {
         super(Library.img_dark_gem,param1,param2);
         collected = false;
         m_value = 0;
      }
      
      public function remove() : void
      {
         exists = false;
         dead = true;
      }
      
      override public function update() : void
      {
         this.m_lifespan -= FlxG.elapsed;
         if(this.m_lifespan < 1 && !flickering())
         {
            flicker(1);
         }
         if(this.m_lifespan < 0)
         {
            this.remove();
         }
         super.update();
      }
      
      override public function kill() : void
      {
         this.remove();
         FlxG.play(Library.snd_pickup_dark,1);
         collected = true;
         _gibs = FlxG.state.add(new FlxEmitter(0,0,0,0,null,-0.7,-120,120,-120,120,0,0,50,70,Library.img_spark_black,30,true)) as FlxEmitter;
         _gibs.reset();
         _gibs.x = x + width / 2;
         _gibs.y = y + height / 2;
      }
      
      override public function respawn() : void
      {
         this.remove();
      }
   }
}

