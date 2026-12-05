package com.titch.GatherUpDemo.enemies
{
   import com.titch.GatherUpDemo.pickups.GathExpPickup;
   import data.Library;
   
   public class GathOiler extends GathEnemyPatrol
   {
      
      public function GathOiler(param1:int, param2:int)
      {
         super(Library.img_enemy_oiler,param1,param2,true,true,48,16);
         m_dam_colour = 4278190131;
         addAnimation("walking",[0,1,2,3,4,5,6],8);
         play("walking");
         offset.y = -2;
         drag.x = 700;
         m_spoils.add(new GathExpPickup());
         m_spoils.add(new GathExpPickup());
         m_spoils.add(new GathExpPickup());
         m_spoils.add(new GathExpPickup());
         m_spoils.add(new GathExpPickup());
         m_spoils.add(new GathExpPickup());
      }
      
      override protected function anim_callback(param1:String, param2:int, param3:int) : void
      {
         if(param2 == 5)
         {
            velocity.x = 170 * (int(facing) * 2 - 1);
         }
      }
   }
}

