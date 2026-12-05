package com.titch.LevelUp.enemies
{
   import com.adamatomic.flixel.FlxG;
   import com.titch.LevelUp.LevGameState;
   import com.titch.LevelUp.data.Library;
   import com.titch.LevelUp.hazards.LevTyrantShot;
   
   public class LevTyrant extends LevEnemy
   {
      
      private var m_shoot_timer:Number = 1.4;
      
      public function LevTyrant(param1:int, param2:int)
      {
         super(Library.img_tyrant,(param1 - 1) * 16,param2 * 16,true,false,32,48);
         m_power = 24;
         addAnimation("idle",[0,1,2,3,4],4);
         addAnimation("shoot",[5,6,7,8,9],12,false);
         play("idle");
         addAnimationCallback(this.anim_callback);
      }
      
      override public function update() : void
      {
         if(onScreen())
         {
            this.m_shoot_timer -= FlxG.elapsed;
            if(this.m_shoot_timer <= 0)
            {
               play("shoot");
               this.m_shoot_timer = 1 + Math.random() * 0.3;
            }
            super.update();
         }
      }
      
      private function anim_callback(param1:String, param2:int = 0, param3:int = 0) : void
      {
         if(param1 == "shoot" && param2 == 2)
         {
            this.shoot();
         }
         if(finished && param1 == "shoot")
         {
            play("idle");
         }
      }
      
      private function shoot() : void
      {
         var _loc1_:LevTyrantShot = null;
         LevGameState(FlxG.state).spawnFireballs(x,y);
         FlxG.play(Library.snd_fireball_shoot);
      }
   }
}

