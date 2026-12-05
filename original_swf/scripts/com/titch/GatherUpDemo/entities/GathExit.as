package com.titch.GatherUpDemo.entities
{
   import com.adamatomic.flixel.FlxG;
   import com.titch.GatherUpDemo.GathGameState;
   
   public class GathExit extends GathTrigger
   {
      
      private var targetArea:int;
      
      public function GathExit(param1:int, param2:int, param3:int = 1)
      {
         super(param1,param2,param3);
         this.targetArea = param3;
      }
      
      override public function trigger() : void
      {
         (FlxG.state as GathGameState).switchArea(this.targetArea);
      }
   }
}

