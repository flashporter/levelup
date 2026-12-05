package com.titch.LevelUp
{
   import com.adamatomic.flixel.FlxG;
   import com.adamatomic.flixel.FlxSprite;
   import com.titch.LevelUp.data.Library;
   
   public class LevPump extends FlxSprite
   {
      
      private var m_isActive:Boolean = false;
      
      private var m_base:FlxSprite;
      
      private var m_isFired:Boolean = false;
      
      public function LevPump(param1:int, param2:int)
      {
         super(Library.img_spring_pump,param1 * 16,(param2 - 2) * 16,true,false,16,48);
         addAnimation("idle",[0]);
         addAnimation("button",[1,2],12,false);
         addAnimation("fire",[3,4,5,6,7,8,9,10,11],12,false);
         addAnimationCallback(this.animDone);
         play("idle_off");
         this.m_base = new FlxSprite(Library.img_spring_base,param1 * 16,(param2 + 1) * 16,true,false,16,16);
         this.m_base.addAnimation("off",[0]);
         this.m_base.addAnimation("on",[1,2,3,4,5],12);
         this.m_base.addAnimation("button",[6,7,8,9,10,11,12,13,14,15,16],12,false);
         LevGameState(FlxG.state).m_layer_game.add(this.m_base);
      }
      
      public function get firing() : Boolean
      {
         return this.m_isFired;
      }
      
      public function press() : void
      {
         play("button");
         this.m_base.play("button");
         this.m_isFired = true;
      }
      
      public function activate() : void
      {
         this.m_isActive = true;
         this.m_base.play("on");
      }
      
      public function idle() : void
      {
         this.m_isFired = false;
         play("idle");
         this.m_base.play("on");
      }
      
      private function animDone(param1:String, param2:int = 0, param3:int = 0) : void
      {
         if(finished && param1 == "button")
         {
            this.fire();
         }
         if(finished && param1 == "fire")
         {
            this.idle();
         }
      }
      
      public function fire() : void
      {
         play("fire");
      }
      
      public function get usable() : Boolean
      {
         return Boolean(this.m_isActive && !this.m_isFired);
      }
      
      public function deactivate() : void
      {
         this.m_isActive = false;
         play("idle");
         this.m_base.play("off");
      }
   }
}

