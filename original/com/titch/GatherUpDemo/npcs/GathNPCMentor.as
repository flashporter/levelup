package com.titch.GatherUpDemo.npcs
{
   public class GathNPCMentor extends GathNPC
   {
      
      public function GathNPCMentor(param1:int, param2:int)
      {
         super("Mentor",param1,param2 - 1,32,48);
         width = 18;
         height = 36;
         offset.y = 16;
         offset.x = 8;
         addAnimation("idle",[0,1,2,3,2,1],4,true);
         play("idle");
         addAnimation("teleport",[7,8,9,10,11,12,13,14,15,16,17],12,false);
      }
   }
}

