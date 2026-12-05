package com.titch.LevelUp.npcs
{
   import com.adamatomic.flixel.FlxEmitter;
   import com.adamatomic.flixel.FlxG;
   import com.titch.LevelUp.LevGameState;
   import com.titch.LevelUp.data.Library;
   
   public class LevBoyfriend extends LevNPC
   {
      
      private var m_emotional_state:int = 3;
      
      private var m_state_change:int = 0;
      
      private var m_once_a_day:Boolean = false;
      
      public function LevBoyfriend(param1:int, param2:int)
      {
         super("Boy",Library.img_boy,param1,param2);
         addAnimation("idle",[0,1,2,3,4,5,6],6);
         addAnimation("daze",[7,8,9,10],8,true);
         addAnimation("get up",[11,12,13,14,15,16,17],6,false);
         play("idle");
         offset.y = -1;
         facing = LEFT;
         m_idle = false;
         addAnimationCallback(this.anim_finished);
      }
      
      private function anim_finished(param1:String, param2:int = 0, param3:int = 0) : void
      {
         if(param1 == "get up" && finished)
         {
            play("idle");
            m_idle = true;
         }
      }
      
      override public function preDialogEvent() : void
      {
         if(!this.m_once_a_day)
         {
            if(this.m_emotional_state <= 5)
            {
               ++this.m_state_change;
            }
            this.m_emotional_state += this.m_state_change;
            this.m_state_change = 0;
            this.m_once_a_day = true;
         }
      }
      
      public function set emotional_state(param1:int) : void
      {
         this.m_emotional_state = param1;
         if(this.m_emotional_state > 10)
         {
            this.m_emotional_state = 10;
         }
         else if(this.m_emotional_state < 0)
         {
            this.m_emotional_state = 0;
         }
      }
      
      public function get emotional_state() : int
      {
         return this.m_emotional_state;
      }
      
      public function hitGround() : void
      {
         var _loc1_:FlxEmitter = new FlxEmitter(x,y,0,0,null,-30,-200,200,-500,-300,0,720,400,50,Library.img_par_intro,100,true);
         LevGameState(FlxG.state).m_layer_game.add(_loc1_);
         _loc1_.reset();
         play("daze");
      }
      
      public function dayChange(param1:int = 0) : void
      {
         if(param1 > 0)
         {
            this.m_state_change -= int(param1 / 2) + 1;
         }
         this.m_once_a_day = false;
      }
      
      public function set state_change(param1:int) : void
      {
         this.m_state_change = param1;
      }
      
      public function get state_change() : int
      {
         return this.m_state_change;
      }
   }
}

