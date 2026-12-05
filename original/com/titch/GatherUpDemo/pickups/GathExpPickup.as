package com.titch.GatherUpDemo.pickups
{
   import data.Library;
   
   public class GathExpPickup extends GathPickup
   {
      
      public function GathExpPickup()
      {
         super(Library.img_pickup_exp,0,0,true);
         offset.y = -2;
         addAnimation("idle",[0,1,2,3,4],18);
         play("idle");
      }
   }
}

