package com.titch.LevelUp.entities
{
   import com.adamatomic.flixel.FlxEmitter;
   import com.adamatomic.flixel.FlxG;
   import com.adamatomic.flixel.FlxSprite;
   import com.titch.LevelUp.LevFloatingMessage;
   import com.titch.LevelUp.data.Library;
   
   public class LevCheckpoint extends FlxSprite
   {
      
      private var m_touched_effect:FlxEmitter;
      
      private var m_last_touched:Boolean = false;
      
      private var m_enabled:Boolean = false;
      
      public function LevCheckpoint(param1:int, param2:int)
      {
         super(Library.img_postbox,param1 * 16,param2 * 16 - 16,true,false,16,32);
         offset.y;
         addAnimation("disabled",[0]);
         addAnimation("enable",[0,1,2,3,4,5,6,7,8,9,10,11],12,false);
         addAnimation("enabled",[11]);
         addAnimationCallback(this.checkActivateDone);
      }
      
      public function player_touch() : void
      {
         if(!this.m_enabled)
         {
            FlxG.play(Library.snd_check);
            play("enable");
         }
         this.m_enabled = true;
         this.enable();
      }
      
      public function enable() : void
      {
         if(!this.m_last_touched)
         {
            FlxG.state.add(new LevFloatingMessage("GAME SAVED!",this,"white"));
            this.m_last_touched = true;
         }
      }
      
      public function disable() : void
      {
         this.m_last_touched = false;
         this.m_enabled = false;
         play("disabled");
      }
      
      public function cancle() : void
      {
         if(this.m_last_touched)
         {
            this.m_last_touched = false;
         }
      }
      
      public function get enabled() : Boolean
      {
         return this.m_enabled;
      }
      
      public function get last_touched() : Boolean
      {
         return this.m_last_touched;
      }
      
      public function activate() : void
      {
         this.m_enabled = true;
         play("enable");
      }
      
      private function checkActivateDone(param1:String, param2:int, param3:int) : void
      {
         if(param1 == "enable" && finished)
         {
            play("enabled");
         }
      }
   }
}

