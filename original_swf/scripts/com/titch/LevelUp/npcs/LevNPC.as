package com.titch.LevelUp.npcs
{
   import com.adamatomic.flixel.FlxG;
   import com.titch.LevelUp.LevGameState;
   import com.titch.LevelUp.entities.LevEntity;
   
   public class LevNPC extends LevEntity
   {
      
      protected var m_idle:Boolean = true;
      
      public function LevNPC(param1:String = "", param2:Class = null, param3:int = 0, param4:int = 0, param5:int = 0, param6:int = 0, param7:int = 0, param8:Array = null, param9:Boolean = true)
      {
         super(param1,param2,param3 * 16 - 1,param4 * 16 - 16,true,true,param5,param6);
         x -= 20;
         width = 48;
         offset.x = -16;
         height = 30;
         if(param8 == null)
         {
            param8 = [0,1,2,3,2,1];
         }
         addAnimation("idle",param8,6);
         play("idle");
         m_id = param1;
         m_scene_id = m_id + " Init";
         offset.y = param7;
      }
      
      override public function update() : void
      {
         var _loc1_:int = 0;
         if(onScreen() && this.m_idle)
         {
            _loc1_ = LevGameState(FlxG.state).player.x_center;
            if(_loc1_ > this.x_center)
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
   }
}

