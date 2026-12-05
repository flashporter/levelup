package com.titch.GatherUpDemo.gui
{
   import com.adamatomic.flixel.FlxArray;
   import com.adamatomic.flixel.FlxG;
   import com.adamatomic.flixel.FlxLayer;
   import com.adamatomic.flixel.FlxText;
   import com.titch.GatherUpDemo.GathGameState;
   import data.Library;
   
   public class GathHUD extends FlxLayer
   {
      
      private const MESSAGE_X:int = 0;
      
      private const MESSAGE_Y:int = 310;
      
      private var m_message_count:int = -1;
      
      private var Y_HEALTH:int = 1;
      
      private var m_message_objects:FlxArray;
      
      private var m_karma_bg:GathHUDSprite;
      
      private var m_message_queue:Array;
      
      public var events:GathHUDEvent;
      
      private var X_HEALTH:int = 1;
      
      private var cs_txt1:GathHUDText;
      
      private var cs_txt2:GathHUDText;
      
      private var m_level:GathHUDText;
      
      private var m_gath_title:GathHUDSprite;
      
      private var m_message_timer:Number = 0;
      
      private var m_message_waiting:Boolean;
      
      private var m_title_timer:Number = 0;
      
      private var m_shift_height_counter:int;
      
      private var m_callback:Function;
      
      private var m_hint_strings:Vector.<String> = new Vector.<String>();
      
      private const TIME_TEXT:Number = 2;
      
      private var cs_text_timer:Number;
      
      private var cs_bg:GathHUDSprite;
      
      private const TIME_MESSAGE:Number = 4.2;
      
      private var m_message_text:String;
      
      private var m_karma_bar:GathHUDSprite;
      
      private var m_hp_bar:GathHUDSprite;
      
      public function GathHUD()
      {
         super();
         this.m_hp_bar = new GathHUDSprite(Library.img_hud_health_big,this.X_HEALTH,this.Y_HEALTH,true,false,50,7);
         this.m_karma_bg = new GathHUDSprite(Library.img_hud_karma_bar,this.X_HEALTH,this.Y_HEALTH + 8,true,false,50,7);
         this.m_karma_bar = new GathHUDSprite(Library.img_hud_karma_mask,this.X_HEALTH + 1,this.Y_HEALTH + 9,true,false,48,5);
         this.m_karma_bg.addAnimation("idle",[0,1,2,3,4,5,6],12,true);
         this.m_karma_bg.play("idle");
         add(this.m_hp_bar);
         add(this.m_karma_bg);
         add(this.m_karma_bar);
         this.m_level = new GathHUDText(this.X_HEALTH + 51,this.Y_HEALTH + 4,32,12,"Lv.",4294967295,null,8,"left");
         add(this.m_level);
         this.m_message_queue = new Array();
         this.m_message_objects = new FlxArray();
         this.events = new GathHUDEvent((FlxG.state as GathGameState).Event_Manager);
         add(this.events);
      }
      
      public function shiftMessageUp() : void
      {
         var _loc1_:FlxText = null;
         --this.m_shift_height_counter;
         for each(_loc1_ in this.m_message_objects)
         {
            --_loc1_.y;
         }
      }
      
      public function updateKarma(param1:int, param2:Number = 100) : void
      {
         var _loc3_:int = 48 / param2 * param1;
         FlxG.log(String(_loc3_));
         this.m_karma_bar.specificFrame(_loc3_);
      }
      
      public function updateHP(param1:int, param2:Number = 100) : void
      {
         var _loc3_:int = 13 / param2 * param1;
         this.m_hp_bar.specificFrame(_loc3_);
      }
      
      public function addMessage(param1:String) : void
      {
         this.m_message_queue.push(param1);
         if(this.m_message_timer == 0)
         {
            this.m_message_timer = this.TIME_MESSAGE;
         }
      }
      
      public function hideTitle() : void
      {
         this.m_title_timer = 1;
      }
      
      public function updateLevel(param1:int) : void
      {
         this.m_level.setText("Lv." + String(param1));
      }
      
      override public function update() : void
      {
         var _loc1_:int = 0;
         var _loc2_:String = null;
         var _loc3_:int = 0;
         var _loc4_:FlxText = null;
         var _loc5_:FlxText = null;
         if(this.m_title_timer > 0 && this.m_gath_title != null)
         {
            this.m_title_timer -= FlxG.elapsed;
            this.m_gath_title.alpha = this.m_title_timer;
            if(this.m_title_timer <= 0)
            {
               this.m_gath_title.kill();
            }
         }
         if(this.cs_text_timer)
         {
            if(this.cs_txt1.x < 40)
            {
               this.cs_txt1.x += 2;
               this.cs_txt2.x -= 6;
            }
            else
            {
               this.cs_text_timer -= FlxG.elapsed;
               if(this.cs_text_timer <= 0)
               {
                  this.cs_text_timer = 0;
                  this.cs_txt1.kill();
                  this.cs_txt2.kill();
                  this.cs_bg.kill();
                  this.m_callback.apply();
               }
            }
         }
         if(this.m_message_queue.length > 0)
         {
            trace("updating");
            if(this.m_message_count <= 2)
            {
               ++this.m_message_count;
               trace(this.m_message_count);
               _loc1_ = 4294967295;
               _loc2_ = String(this.m_message_queue.shift());
               _loc3_ = 240 - 12;
               if(_loc2_.substr(0,1) == "!")
               {
                  _loc1_ = 4294967040;
                  _loc2_ = _loc2_.substring(1);
               }
               _loc4_ = new FlxText(this.MESSAGE_X,_loc3_,320,10,_loc2_,_loc1_,null,8,"center");
               _loc4_.scrollFactor.x = _loc4_.scrollFactor.y = 0;
               this.m_message_objects.unshift(_loc4_);
               this.add(_loc4_);
               this.m_shift_height_counter = 12;
            }
         }
         if(this.m_message_count >= 0)
         {
            if(this.m_message_timer > 0)
            {
               this.m_message_timer -= FlxG.elapsed;
            }
            if(this.m_message_timer <= 0)
            {
               this.m_message_objects[this.m_message_objects.length - 1].kill();
               this.m_message_objects.removeAt(this.m_message_objects.length - 1,true);
               this.m_message_count = this.m_message_objects.length - 1;
               this.m_message_timer = this.TIME_MESSAGE;
            }
         }
         if(this.m_shift_height_counter > 0)
         {
            --this.m_shift_height_counter;
            for each(_loc5_ in this.m_message_objects)
            {
               --_loc5_.y;
            }
         }
         super.update();
      }
      
      public function showTitle() : void
      {
         this.m_gath_title = new GathHUDSprite(Library.img_gath_title,7,30,false,false,306,57);
         add(this.m_gath_title);
      }
      
      public function cutsceneText(param1:String, param2:Function) : void
      {
         this.cs_bg = new GathHUDSprite(null,0,0,false,false,320,240,4278190080);
         this.cs_txt1 = new GathHUDText(-120,120,320,12,param1,3724541951,null,8,"left");
         this.cs_txt2 = new GathHUDText(320,122,720,80,param1,1146443093,null,32,"left");
         add(this.cs_txt2);
         add(this.cs_txt1);
         this.m_callback = param2;
         this.cs_text_timer = this.TIME_TEXT;
      }
   }
}

