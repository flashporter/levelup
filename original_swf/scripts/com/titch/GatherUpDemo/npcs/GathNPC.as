package com.titch.GatherUpDemo.npcs
{
   import com.adamatomic.flixel.FlxG;
   import com.titch.GatherUpDemo.GathGameState;
   import com.titch.GatherUpDemo.GathSprite;
   import com.titch.GatherUpDemo.backend.GathEventManager;
   import data.Library;
   
   public class GathNPC extends GathSprite
   {
      
      protected var m_track:Boolean = false;
      
      public function GathNPC(param1:String, param2:int = 0, param3:int = 0, param4:int = 0, param5:int = 0, param6:Array = null, param7:int = 0, param8:int = 0, param9:Boolean = false)
      {
         super(Library["img_npc_" + param1],param2 * 16,param3 * 16,true,true,param4,param5,param1);
         if(param6 != null)
         {
            addAnimation("default",param6,6);
            play("default");
         }
         offset.x = param7;
         offset.y = param8;
         m_scene_id = m_id + " init";
         GathEventManager.registerEntity(this,param1);
      }
      
      override public function update() : void
      {
         var _loc1_:int = 0;
         if(onScreen() && this.m_track)
         {
            _loc1_ = GathGameState(FlxG.state).player.x;
            if(_loc1_ > x)
            {
               facing = RIGHT;
            }
            else
            {
               facing = LEFT;
            }
         }
         super.update();
      }
      
      public function talk() : void
      {
         (FlxG.state as GathGameState).Event_Manager.loadScript(m_scene_id,m_event_id);
      }
   }
}

