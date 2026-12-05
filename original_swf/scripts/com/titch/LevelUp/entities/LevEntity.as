package com.titch.LevelUp.entities
{
   import com.titch.LevelUp.LevSprite;
   
   public class LevEntity extends LevSprite
   {
      
      protected var m_scene_id:String = " Init";
      
      protected var m_id:String;
      
      protected var m_event_id:int = 0;
      
      public function LevEntity(param1:String, param2:Class = null, param3:int = 0, param4:int = 0, param5:Boolean = false, param6:Boolean = false, param7:uint = 0, param8:uint = 0, param9:uint = 0)
      {
         this.m_id = param1;
         super(param2,param3,param4,param5,param6,param7,param8,param9);
      }
      
      public function advance(param1:int = -1) : void
      {
         if(param1 < 0)
         {
            ++this.m_event_id;
         }
         else
         {
            this.m_event_id = param1;
         }
      }
      
      public function get event_id() : int
      {
         return this.m_event_id;
      }
      
      public function get scene_id() : String
      {
         return this.m_scene_id;
      }
      
      public function preDialogEvent() : void
      {
      }
      
      public function setEvent(param1:String, param2:int = 0) : void
      {
         this.m_scene_id = param1;
         this.m_event_id = param2;
      }
      
      public function get id() : String
      {
         return this.m_id;
      }
   }
}

