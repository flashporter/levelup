package com.titch.GatherUpDemo.npcs
{
   public class GathNPCGhostSable extends GathNPC
   {
      
      public function GathNPCGhostSable(param1:int, param2:int)
      {
         super("GhostSable",param1 - 1,param2 - 2,48,48);
         addAnimation("idle",[0]);
         addAnimation("slash",[0,1,2,0,1,2,3,4,5,6,7,8,9],12);
         play("idle");
         alpha = 0.5;
         visible = false;
      }
      
      override public function triggerAnim(param1:String, param2:String = "") : void
      {
         visible = true;
         super.triggerAnim(param1,param2);
      }
   }
}

