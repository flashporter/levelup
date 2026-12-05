package com.titch.LevelUp.entities
{
   import com.titch.LevelUp.backend.LevEventManager;
   import com.titch.LevelUp.data.Library;
   
   public class LevDoor extends LevEntity
   {
      
      public function LevDoor(param1:int, param2:int)
      {
         super("Door",Library.img_door,(param1 + 1) * 16,param2 * 16,true,false,16,32);
         addAnimation("off",[0]);
         addAnimation("open",[0,1,2,3,4,5],12);
         addAnimationCallback(this.anim_callback);
         LevEventManager.registerEntity(this);
         play("off");
      }
      
      public function open() : void
      {
         if(!dead)
         {
            play("open");
         }
      }
      
      private function anim_callback(param1:String, param2:int = 0, param3:int = 0) : void
      {
         if(finished && param1 == "open")
         {
            kill();
         }
      }
   }
}

