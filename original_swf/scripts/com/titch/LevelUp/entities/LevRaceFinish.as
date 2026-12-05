package com.titch.LevelUp.entities
{
   import com.adamatomic.flixel.FlxG;
   import com.titch.LevelUp.LevSprite;
   import com.titch.LevelUp.data.Library;
   
   public class LevRaceFinish extends LevSprite
   {
      
      private var m_enabled:Boolean = false;
      
      public function LevRaceFinish(param1:int, param2:int)
      {
         super(Library.img_race_end,param1 * 16,param2 * 16,true,false,16,32);
         addAnimation("off",[0]);
         addAnimation("on_untriggered",[1,2,3,2],8);
         addAnimation("on_trigger",[4,5,6,7,8,9],12);
         addAnimation("on_triggered",[10,11,12],12);
         addAnimationCallback(this.anim_finished);
         play("off");
         m_name = "finish";
      }
      
      private function anim_finished(param1:String, param2:int = 0, param3:int = 0) : void
      {
         if(param1 == "on_trigger" && finished)
         {
            play("on_triggered");
         }
      }
      
      public function get enabled() : Boolean
      {
         return this.m_enabled;
      }
      
      public function disable() : void
      {
         this.m_enabled = false;
         play("off");
      }
      
      override public function trigger() : void
      {
         if(this.m_enabled)
         {
            this.m_enabled = false;
            play("on_trigger");
            FlxG.play(Library.snd_race_finish);
         }
      }
      
      public function reset() : void
      {
         this.m_enabled = true;
         play("on_untriggered");
      }
   }
}

