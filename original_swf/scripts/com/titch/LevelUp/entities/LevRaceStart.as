package com.titch.LevelUp.entities
{
   import com.adamatomic.flixel.FlxG;
   import com.titch.LevelUp.LevSprite;
   import com.titch.LevelUp.data.Library;
   
   public class LevRaceStart extends LevSprite
   {
      
      private var m_enable:Boolean = true;
      
      public function LevRaceStart(param1:int, param2:int)
      {
         super(Library.img_race_start,param1 * 16,param2 * 16,true,false,32,32);
         offset.x = 8;
         width = 20;
         addAnimation("trigger",[0,2,5,3,1,2,3,4,5],8);
         addAnimation("triggered",[5]);
         addAnimation("idle",[0]);
         addAnimationCallback(this.anim_finished);
         play("idle");
         m_name = "start";
      }
      
      private function anim_finished(param1:String, param2:int = 0, param3:int = 0) : void
      {
         if(param1 == "trigger" && finished)
         {
            play("triggered");
         }
      }
      
      public function get enabled() : Boolean
      {
         return this.m_enable;
      }
      
      override public function trigger() : void
      {
         if(this.m_enable)
         {
            this.m_enable = false;
            play("trigger");
            FlxG.play(Library.snd_race_start);
         }
      }
      
      public function reset() : void
      {
         this.m_enable = true;
         play("idle");
      }
   }
}

