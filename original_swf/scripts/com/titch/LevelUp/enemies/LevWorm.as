package com.titch.LevelUp.enemies
{
   import com.adamatomic.flixel.FlxG;
   import com.titch.LevelUp.LevGameState;
   import com.titch.LevelUp.data.Library;
   
   public class LevWorm extends LevEnemy
   {
      
      private var isUp:Boolean = false;
      
      private var m_down_time:int = 100;
      
      private var m_timer:int = 0;
      
      private var m_up_time:int = 50;
      
      public function LevWorm(param1:int, param2:int)
      {
         super(Library.img_worm,param1 * 16,param2 * 16 - 16,true,true,16,32);
         m_power = 7;
         addAnimation("idle_down",[0]);
         addAnimation("idle_up",[6,7,8,7],8);
         addAnimation("pop_up",[0,1,2,3,4,5,6,7,8,7],18,false);
         addAnimation("pop_down",[6,5,4,3,2,1],18,false);
         play("idle_down");
         addAnimationCallback(this.animation_callback);
      }
      
      private function animation_callback(param1:String, param2:int = 0, param3:int = 0) : void
      {
         if(param1 == "pop_down" && finished)
         {
            play("idle_down");
            m_isPassive = true;
            height = 0;
            this.m_timer = 0;
            this.isUp = false;
         }
         else if(param1 == "pop_up" && finished)
         {
            play("idle_up");
         }
         else if(param1 == "idle_up")
         {
            play("idle_up");
         }
      }
      
      private function popDown() : void
      {
         play("pop_down");
         this.isUp = false;
      }
      
      override public function update() : void
      {
         super.update();
         ++this.m_timer;
         if(this.m_timer > this.m_down_time && this.m_timer < this.m_down_time + this.m_up_time && !this.isUp)
         {
            this.popUp();
         }
         if(this.m_timer > this.m_down_time + this.m_up_time && this.isUp)
         {
            this.popDown();
         }
      }
      
      private function popUp() : void
      {
         var _loc1_:int = 0;
         this.isUp = true;
         height = 32;
         _loc1_ = LevGameState(FlxG.state).player.x;
         m_isPassive = false;
         if(_loc1_ > x)
         {
            facing = LEFT;
         }
         else
         {
            facing = RIGHT;
         }
         play("pop_up");
      }
   }
}

