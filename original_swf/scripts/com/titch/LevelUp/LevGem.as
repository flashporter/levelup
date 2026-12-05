package com.titch.LevelUp
{
   import com.adamatomic.flixel.FlxArray;
   import com.adamatomic.flixel.FlxEmitter;
   import com.adamatomic.flixel.FlxG;
   import com.titch.LevelUp.data.Library;
   
   public class LevGem extends LevSprite
   {
      
      public static var gibs_array:FlxArray;
      
      public static var cur_gib:int = 1;
      
      public var collected:Boolean;
      
      protected var m_start_y:int;
      
      public var drag_targ:LevPlayer = null;
      
      protected var m_start_x:int;
      
      protected var _gibs:FlxEmitter;
      
      protected var m_value:int = 1;
      
      public function LevGem(param1:Class, param2:int, param3:int)
      {
         super(param1,param2 * 16,param3 * 16,true,false);
         maxVelocity.x = maxVelocity.y = 250;
         width = 12;
         height = 12;
         health = 10;
         this.m_start_x = x;
         this.m_start_y = y;
         addAnimation("idle",[0,0,0,0,0,1,2,3,4],12);
         play("idle");
         gibs_array = null;
      }
      
      public function stop() : void
      {
         acceleration.x = 0;
         acceleration.y = 0;
         velocity.x = 0;
         velocity.y = 0;
      }
      
      override public function kill() : void
      {
         var _loc1_:FlxEmitter = null;
         var _loc2_:int = 0;
         super.kill();
         if(gibs_array == null)
         {
            gibs_array = new FlxArray();
            _loc2_ = 0;
            while(_loc2_ <= 20)
            {
               _loc1_ = new FlxEmitter(0,0,0,0,null,-0.7,-100,100,-100,100,0,0,200,100,Library.img_spark,30,true);
               gibs_array.push(_loc1_);
               LevGameState(FlxG.state).m_layer_effects.add(_loc1_);
               _loc2_++;
            }
         }
         FlxG.play(Library.snd_pickup,1);
         this._gibs = FlxEmitter(gibs_array[cur_gib]);
         this._gibs.x = x + width / 2;
         this._gibs.y = y + height / 2;
         this._gibs.reset();
         ++cur_gib;
         if(cur_gib > 19)
         {
            cur_gib = 0;
         }
         this.collected = true;
      }
      
      public function load() : void
      {
         velocity.x = velocity.y = 0;
         acceleration.x = acceleration.y = 0;
         x = this.m_start_x;
         y = this.m_start_y;
         this.drag_targ = null;
         exists = true;
         visible = true;
         if(this.collected && !dead)
         {
            alpha = 0.5;
         }
         if(dead)
         {
            exists = false;
         }
      }
      
      public function moveToward(param1:int, param2:int, param3:int = 10) : void
      {
         if(x_center < param1)
         {
            velocity.x += param3 * 2;
         }
         if(x_center > param1)
         {
            velocity.x -= param3 * 2;
         }
         if(y_center < param2)
         {
            velocity.y += param3 * 2;
         }
         if(y_center > param2)
         {
            velocity.y -= param3 * 2;
         }
      }
      
      public function respawn() : void
      {
         if(dead)
         {
            alpha = 0.5;
         }
         velocity.x = velocity.y = 0;
         acceleration.x = acceleration.y = 0;
         x = this.m_start_x;
         y = this.m_start_y;
         this.drag_targ = null;
         exists = true;
         dead = false;
         visible = true;
      }
      
      public function get value() : int
      {
         return this.m_value;
      }
      
      public function get isDragged() : Boolean
      {
         if(this.drag_targ != null)
         {
            return true;
         }
         return false;
      }
      
      override public function update() : void
      {
         if(!onScreen() && !this.isDragged)
         {
            return;
         }
         if(this.drag_targ != null)
         {
            this.moveToward(this.drag_targ.x_center,this.drag_targ.y_center,this.drag_targ.drag_dist / 400);
         }
         super.update();
      }
   }
}

