package com.titch.GatherUpDemo.entities
{
   import com.adamatomic.flixel.FlxG;
   import com.adamatomic.flixel.FlxSprite;
   import com.titch.GatherUpDemo.GathGameState;
   import data.Library;
   
   public class GathTrigger extends FlxSprite
   {
      
      protected var m_collision:Boolean;
      
      protected const ONCE:int = 0;
      
      protected var m_flag:Boolean;
      
      protected var m_type:int;
      
      protected var m_scene_id:String = "";
      
      protected var m_event_id:int = 0;
      
      protected const MANY:int = 1;
      
      public function GathTrigger(param1:int, param2:int, param3:Number, param4:Class = null, param5:int = 16, param6:int = 16)
      {
         trace(Library.TriggerList.child(param3).@scene);
         super(param4,param1 * 16,param2 * 16,false,false,param5,param6,16711680);
         this.m_scene_id = Library.TriggerList.child(param3).@scene;
         var _loc7_:String = Library.TriggerList.child(param3).@type;
         this.m_event_id = 0;
         switch(_loc7_)
         {
            case "once":
               this.m_type = this.ONCE;
               break;
            case "many":
               this.m_type = this.MANY;
         }
         FlxG.log(this.m_scene_id);
      }
      
      public function trigger() : void
      {
         if(!this.m_flag)
         {
            (FlxG.state as GathGameState).Event_Manager.loadScript(this.m_scene_id,this.m_event_id);
            this.m_flag = true;
         }
      }
      
      public function reset() : void
      {
         if(this.m_type == this.MANY)
         {
            this.m_flag = false;
         }
      }
   }
}

