package com.titch.LevelUp.entities
{
   import com.adamatomic.flixel.FlxG;
   import com.titch.LevelUp.LevGameState;
   import com.titch.LevelUp.backend.LevEventManager;
   import com.titch.LevelUp.data.Library;
   import com.titch.LevelUp.npcs.LevNPC;
   
   public class LevLock extends LevNPC
   {
      
      public function LevLock(param1:int, param2:int)
      {
         super("Lock",Library.img_lock_comp,param1 + 3,param2,16,32);
         x += 8;
         offset.x = 0;
         offset.y = 0;
         width = 16;
         addAnimation("off",[0]);
         addAnimation("active",[0,1],12);
         LevEventManager.registerEntity(this);
         play("active");
         m_idle = false;
      }
      
      override public function setEvent(param1:String, param2:int = 0) : void
      {
         if(param2 >= 1)
         {
            LevGameState(FlxG.state).event_queue.loadScript("Lock Init",1);
         }
         super.setEvent(param1,param2);
      }
      
      public function open() : void
      {
         if(_curAnim.name != "off")
         {
            play("off");
         }
      }
   }
}

