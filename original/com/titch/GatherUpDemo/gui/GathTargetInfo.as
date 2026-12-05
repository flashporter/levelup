package com.titch.GatherUpDemo.gui
{
   import com.adamatomic.flixel.FlxCore;
   import com.adamatomic.flixel.FlxG;
   import com.adamatomic.flixel.FlxSprite;
   import com.adamatomic.flixel.FlxText;
   import com.titch.GatherUpDemo.enemies.GathEnemy;
   import data.Library;
   
   public class GathTargetInfo extends FlxCore
   {
      
      private var m_owner:GathEnemy;
      
      private var m_health_bar:FlxSprite;
      
      private var m_health_outline:FlxSprite;
      
      private var m_hit_chance:FlxText;
      
      public function GathTargetInfo(param1:GathEnemy)
      {
         this.m_owner = param1;
         var _loc2_:int = this.m_owner.x + this.m_owner.offset.x;
         var _loc3_:int = this.m_owner.y - 24;
         super();
         this.m_health_bar = new FlxSprite(Library.img_hud_health_sm,_loc2_,_loc3_,true,false,24,8);
         this.m_hit_chance = new FlxText(_loc2_,_loc3_ + 9,24,14,"",68719476735,null,6,"center");
         FlxG.state.add(this.m_health_bar);
         FlxG.state.add(this.m_hit_chance);
         visible = false;
      }
      
      public function updateHealth() : void
      {
         var _loc1_:int = 20 / this.m_owner.health_max * this.m_owner.health;
         this.m_health_bar.specificFrame(20 - _loc1_);
         if(this.m_owner.health == 0)
         {
            this.kill();
         }
      }
      
      public function updatePer(param1:Number) : void
      {
         this.updatePos();
         this.m_hit_chance.setText(String(param1).substr(0,4) + "%");
         if(param1 <= 33)
         {
            this.m_hit_chance.setColor(4294901760);
         }
         else if(param1 > 33 && param1 < 66)
         {
            this.m_hit_chance.setColor(16752938);
         }
         else if(param1 >= 66 && param1 < 85)
         {
            this.m_hit_chance.setColor(4294901760);
         }
         else
         {
            this.m_hit_chance.setColor(4278255360);
         }
         super.update();
      }
      
      private function updatePos() : void
      {
         x = this.m_owner.x + this.m_owner.offset.x;
         this.m_health_bar.x = this.x;
         this.m_hit_chance.x = this.x;
      }
      
      public function hide() : void
      {
         this.m_health_bar.visible = false;
         this.m_hit_chance.visible = false;
      }
      
      public function show() : void
      {
         this.m_health_bar.visible = true;
         this.m_hit_chance.visible = true;
      }
      
      override public function kill() : void
      {
         this.m_health_bar.kill();
         this.m_hit_chance.kill();
         super.kill();
      }
   }
}

