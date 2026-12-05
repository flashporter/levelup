package com.titch.GatherUpDemo
{
   import com.adamatomic.flixel.FlxSprite;
   
   public class GathSprite extends FlxSprite
   {
      
      protected var m_scene_id:String = " Init";
      
      protected var m_max_health:int;
      
      protected var m_id:String = "";
      
      protected var m_finished_callback:Function;
      
      protected var m_event_id:int = 0;
      
      public function GathSprite(param1:Class = null, param2:int = 0, param3:int = 0, param4:Boolean = false, param5:Boolean = false, param6:uint = 0, param7:uint = 0, param8:String = "")
      {
         this.m_id = param8;
         super(param1,param2,param3,param4,param5,param6,param7);
         addAnimationCallback(this.anim_callback);
      }
      
      protected function anim_callback(param1:String, param2:int, param3:int) : void
      {
         if(this.finished && this.m_finished_callback != null)
         {
            this.m_finished_callback();
         }
      }
      
      public function trigger() : void
      {
      }
      
      public function get event_id() : int
      {
         return this.m_event_id;
      }
      
      public function get y_center() : int
      {
         return y + height / 2;
      }
      
      public function get scene_id() : String
      {
         return this.m_scene_id;
      }
      
      public function triggerAnim(param1:String, param2:String = "") : void
      {
         super.play(param1,true);
         if(param2 != "" && this[param2] != null)
         {
            this.m_finished_callback = this[param2];
         }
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
      
      public function preDialogEvent() : void
      {
      }
      
      public function get id() : String
      {
         return this.m_id;
      }
      
      public function get x_center() : int
      {
         return x + width / 2;
      }
      
      public function set id(param1:String) : void
      {
         this.m_id = param1;
      }
      
      public function setEvent(param1:String, param2:int = 0) : void
      {
         this.m_scene_id = param1;
         this.m_event_id = param2;
      }
   }
}

