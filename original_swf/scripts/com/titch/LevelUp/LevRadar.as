package com.titch.LevelUp
{
   import com.adamatomic.flixel.FlxG;
   import com.titch.LevelUp.data.Library;
   import com.titch.LevelUp.particles.LevParGem;
   import flash.geom.Point;
   
   public class LevRadar extends LevSprite
   {
      
      private var spawn_timer:Number = 0;
      
      private var m_cur_target:LevSprite;
      
      private var m_target:Point;
      
      private var m_start_object:LevSprite;
      
      private var m_refresh_timer:int;
      
      private var m_move_dir:Boolean;
      
      private var m_target_object:LevSprite;
      
      private const RANGE:int = 8;
      
      public function LevRadar(param1:LevSprite)
      {
         super(Library.img_radar_sprite,param1.x,param1.y,true,true);
         alpha = 0.7;
         drag.x = drag.y = 50;
         maxVelocity.x = maxVelocity.y = 150;
         this.m_start_object = param1;
         addAnimation("targ",[0,1,2,3],12);
         addAnimation("idle",[0,1,0,2],12);
         LevGameState(FlxG.state).m_layer_hud.add(this);
         this.setTarget(param1);
         drag.x = 1000;
         drag.y = 1000;
         maxVelocity.x = 350;
         maxVelocity.y = 350;
         exists = false;
      }
      
      public function setTarget(param1:LevSprite) : void
      {
         if(this.m_target_object == null)
         {
            x = this.m_start_object.x_center;
            y = this.m_start_object.y_center;
         }
         if(param1 != null)
         {
            this.m_target_object = param1;
            this.m_cur_target = param1;
         }
         else
         {
            this.m_target_object = this.m_start_object;
            this.m_cur_target = this.m_start_object;
         }
      }
      
      override public function update() : void
      {
         if(this.m_cur_target == null)
         {
            LevGameState(FlxG.state).getRadarTarget();
         }
         if(x_center < this.m_cur_target.x_center - this.RANGE)
         {
            acceleration.x = 100;
         }
         else if(x_center > this.m_cur_target.x_center + this.RANGE)
         {
            acceleration.x = -100;
         }
         else
         {
            velocity.x /= 4;
         }
         if(y < this.m_cur_target.y_center - this.RANGE)
         {
            acceleration.y = 100;
         }
         else if(y > this.m_cur_target.y_center + this.RANGE)
         {
            acceleration.y = -100;
         }
         else
         {
            velocity.y /= 4;
         }
         if(y_center > this.m_cur_target.y_center - this.RANGE && y_center < this.m_cur_target.y_center + this.RANGE && x_center > this.m_cur_target.x_center - this.RANGE && x_center < this.m_cur_target.x_center + this.RANGE)
         {
            if(this.m_cur_target == this.m_start_object)
            {
               play("targ",true);
               LevGameState(FlxG.state).getRadarTarget();
            }
            else
            {
               play("idle",true);
               this.m_cur_target = this.m_start_object;
            }
         }
         if(this.spawn_timer < 0)
         {
            FlxG.state.add(new LevParGem(x_center,y_center));
            this.spawn_timer = 0.15;
         }
         this.spawn_timer -= FlxG.elapsed;
         this.m_refresh_timer -= FlxG.elapsed;
         super.update();
      }
      
      public function resetPosition() : void
      {
         x = this.m_start_object.x_center - 2.5;
         y = this.m_start_object.y_center - 2.5;
         LevGameState(FlxG.state).getRadarTarget();
      }
   }
}

