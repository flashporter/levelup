package com.titch.LevelUp.hazards
{
   import com.adamatomic.flixel.FlxEmitter;
   import com.adamatomic.flixel.FlxG;
   import com.adamatomic.flixel.FlxSprite;
   import com.titch.LevelUp.LevGameState;
   import com.titch.LevelUp.data.Library;
   import com.titch.LevelUp.enemies.LevEnemy;
   
   public class LevBoulder extends LevEnemy
   {
      
      private var m_shadow:FlxSprite;
      
      private var m_shrapnel:FlxEmitter;
      
      public function LevBoulder(param1:int, param2:int = 0)
      {
         super(Library.img_boulder,param1 * 16,-60,false,false);
         m_power = 14;
         this.m_shrapnel = FlxG.state.add(new FlxEmitter(-20,-20,20,20,null,-20,-50,50,-150,-80,0,0,300,0,Library.img_boulder_bits,20,true)) as FlxEmitter;
         this.m_shadow = new FlxSprite(Library.img_boulder_shadow,param1 * 16,464,true,false,48,4,0);
         this.m_shadow.addAnimation("idle",[0,0,1,1,2,2,3,4,5,6],8,false);
         this.m_shadow.play("idle");
         this.m_shadow.addAnimationCallback(this.shadowDone);
         LevGameState(FlxG.state).m_layer_game.add(this.m_shadow);
      }
      
      private function shadowDone(... rest) : void
      {
         if(this.m_shadow.finished)
         {
            this.velocity.y = 500;
            maxVelocity.y = 500;
         }
      }
      
      override public function hitFloor() : Boolean
      {
         FlxG.play(Library.snd_boulder_hit);
         this.m_shadow.kill();
         kill();
         this.m_shrapnel.reset();
         this.m_shrapnel.x = x + width * 0.5;
         this.m_shrapnel.y = y + height * 0.5;
         return super.hitFloor();
      }
   }
}

