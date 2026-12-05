package com.titch.LevelUp.entities
{
   import com.titch.LevelUp.backend.LevEventManager;
   import com.titch.LevelUp.data.Library;
   
   public class LevPipe extends LevEntity
   {
      
      public function LevPipe(param1:int, param2:int)
      {
         super("Pipe",Library.img_pipe,(param1 + 1) * 16,(param2 + 1) * 16,true,false,32,16);
         addAnimation("off",[7]);
         addAnimation("open",[0,1,2,3,4,5,6,7],12);
         addAnimation("on",[1,0],12);
         addAnimationCallback(this.anim_callback);
         LevEventManager.registerEntity(this);
         play("on");
      }
      
      public function open() : void
      {
         if(_curAnim.name != "off")
         {
            play("open");
         }
      }
      
      private function anim_callback(param1:String, param2:int = 0, param3:int = 0) : void
      {
         if(finished && param1 == "open")
         {
            play("off");
         }
      }
   }
}

