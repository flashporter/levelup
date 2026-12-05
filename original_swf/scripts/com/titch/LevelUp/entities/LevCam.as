package com.titch.LevelUp.entities
{
   import com.adamatomic.flixel.FlxCore;
   import com.adamatomic.flixel.FlxG;
   import com.titch.LevelUp.LevGameState;
   import com.titch.LevelUp.backend.LevCamNode;
   import flash.geom.Point;
   
   public class LevCam extends FlxCore
   {
      
      public static var m_old_track:FlxCore;
      
      private var m_y_targ:Number;
      
      private var m_lerp_x:Number;
      
      private var m_lerp_y:Number;
      
      private var m_wait:Number;
      
      private var m_old_lead:Point;
      
      private var m_x_targ:Number;
      
      private var m_nodes:Array;
      
      private var m_old_lerp:Number;
      
      private var m_old_min:Point;
      
      private var m_speed:Number;
      
      private var m_old_max:Point;
      
      private var m_stopped:Boolean;
      
      public function LevCam()
      {
         super();
         this.m_nodes = new Array();
         m_old_track = FlxG.followTarget;
      }
      
      public function addNode(param1:LevCamNode) : void
      {
         this.m_nodes.push(param1);
      }
      
      private function nextNode() : void
      {
         if(this.m_nodes.length >= 2)
         {
            this.m_speed = this.m_nodes[0].speed;
            if(this.m_speed >= 100)
            {
               this.x = this.m_nodes[1].x;
               this.y = this.m_nodes[1].y;
               FlxG.follow(this);
            }
            this.m_wait = this.m_nodes[0].wait;
            this.m_lerp_x = (this.m_nodes[0].x - this.m_nodes[1].x) * (this.m_speed * 0.01);
            this.m_lerp_y = (this.m_nodes[0].y - this.m_nodes[1].y) * (this.m_speed * 0.01);
            this.m_x_targ = this.m_nodes[1].x;
            this.m_y_targ = this.m_nodes[1].y;
            this.m_nodes.shift();
            if(this.m_nodes.length == 1)
            {
               this.m_nodes.shift();
            }
            return;
         }
         this.kill();
      }
      
      override public function update() : void
      {
         var _loc1_:int = 4;
         if(this.m_speed == 0.5)
         {
            _loc1_ = 2;
         }
         if(x < this.m_x_targ - _loc1_)
         {
            x += _loc1_;
         }
         else if(x > this.m_x_targ + _loc1_)
         {
            x -= _loc1_;
         }
         if(y < this.m_y_targ - _loc1_)
         {
            y += _loc1_;
         }
         else if(y > this.m_y_targ + _loc1_)
         {
            y -= _loc1_;
         }
         if(y > this.m_y_targ - 8 && y < this.m_y_targ + 8 && x > this.m_x_targ - 8 && x < this.m_x_targ + 8)
         {
            x = this.m_x_targ;
            y = this.m_y_targ;
            this.m_stopped = true;
         }
         if(this.m_stopped)
         {
            if(this.m_wait > 0)
            {
               this.m_wait -= FlxG.elapsed;
            }
            else
            {
               this.m_stopped = false;
               this.nextNode();
            }
         }
         super.update();
      }
      
      override public function kill() : void
      {
         if(!dead)
         {
            this.m_nodes = new Array();
            FlxG.follow(m_old_track);
         }
         super.kill();
      }
      
      public function start() : void
      {
         exists = true;
         dead = false;
         if(this.m_nodes.length <= 1)
         {
            return;
         }
         this.x = this.m_nodes[0].x;
         this.y = this.m_nodes[0].y;
         FlxG.follow(this,1);
         FlxG.followAdjust(1,1);
         LevGameState(FlxG.state).player.disableControl();
         this.nextNode();
      }
   }
}

