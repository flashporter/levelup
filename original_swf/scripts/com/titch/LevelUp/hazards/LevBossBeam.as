package com.titch.LevelUp.hazards
{
   import com.adamatomic.flixel.FlxG;
   import com.titch.LevelUp.data.Library;
   import com.titch.LevelUp.enemies.LevEnemy;
   
   public class LevBossBeam extends LevEnemy
   {
      
      private var m_dir:Boolean;
      
      public function LevBossBeam(param1:int, param2:Boolean, param3:int = 0)
      {
         super(Library.img_beam,param1 * 16,0,true,true,16,464);
         addAnimation("idle",[9,8,7,6,5,4,3,2,1,0,3,2,1,0,3,2,1,0,3,2,1,0,3,4,5,6,7,8,9],12,false);
         addAnimationCallback(this.anim_callback);
         m_isPassive = true;
         this.m_dir = param2;
         play("idle");
         m_power = 1 + param3;
         drag.x = 140;
      }
      
      override public function update() : void
      {
         if(this.m_dir == LEFT)
         {
            acceleration.x = -65;
         }
         if(this.m_dir == RIGHT)
         {
            acceleration.x = 65;
         }
         super.update();
      }
      
      private function anim_callback(param1:String, param2:int = 0, param3:int = 0) : void
      {
         if(param2 == 1)
         {
            FlxG.play(Library.snd_intro_hit);
         }
         if(param2 == 4)
         {
            m_isPassive = false;
         }
         if(param2 == 24)
         {
            m_isPassive = true;
            acceleration.x *= -3;
         }
         if(param2 == 30)
         {
            kill();
         }
      }
   }
}

