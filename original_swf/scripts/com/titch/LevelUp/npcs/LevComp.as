package com.titch.LevelUp.npcs
{
   import com.adamatomic.flixel.FlxArray;
   import com.adamatomic.flixel.FlxG;
   import com.adamatomic.flixel.FlxSprite;
   import com.adamatomic.flixel.FlxText;
   import com.titch.GatherUpDemo.GathSplashState;
   import com.titch.LevelUp.LevGameState;
   import com.titch.LevelUp.data.Library;
   
   public class LevComp extends LevNPC
   {
      
      private var m_per:Number = 0;
      
      private var m_display_per:Number = 0;
      
      private var m_level_data:Array = new Array();
      
      private var m_anim:Boolean = false;
      
      private var m_anim_dots:String = "";
      
      private var m_percentage:FlxText;
      
      public var m_mini_screens:FlxArray;
      
      private var m_screen_id:int = 0;
      
      public function LevComp(param1:int, param2:int)
      {
         var _loc3_:FlxSprite = null;
         super("Comp",Library.img_computer,param1 - 6,param2 - 4,216,133);
         x = param1 * 16 - 26;
         y = param2 * 16 - (84 - 34);
         width = 64;
         height = 64;
         offset.x = 76;
         offset.y = 34;
         addAnimation("waiting",[0,1,2,0,0],24,true);
         addAnimation("stop",[0]);
         play("waiting");
         m_idle = false;
         this.m_mini_screens = new FlxArray();
         this.m_mini_screens.add(new FlxSprite(null,x + 4 - 68,y + 30 - 29,false,false,20,4,4294967295));
         this.m_mini_screens.add(new FlxSprite(null,x + 2 - 68,y + 61 - 29,false,false,20,4,4294967295));
         this.m_mini_screens.add(new FlxSprite(null,x + 3 - 68,y + 92 - 29,false,false,20,4,4294967295));
         this.m_mini_screens.add(new FlxSprite(null,x + 184 - 68,y + 50 - 29,false,false,20,4,4294967295));
         this.m_mini_screens.add(new FlxSprite(null,x + 182 - 68,y + 19 - 29,false,false,20,4,4294967295));
         for each(_loc3_ in this.m_mini_screens)
         {
            _loc3_.angle = -6;
            _loc3_.scale.x = 0;
         }
         this.m_percentage = new FlxText(x + 53 - 68,y + 21 - 29,124,72,"000%",3140747059,null,7,"left",-4);
         this.m_percentage.setText("C:/> Memrest.exe");
      }
      
      override public function update() : void
      {
         var _loc1_:FlxSprite = null;
         var _loc2_:int = 0;
         if(this.m_anim)
         {
            play("stop");
            this.m_anim_dots += ".";
            if(this.m_anim_dots.length >= 7)
            {
               this.m_anim_dots = "";
            }
            _loc2_ = this.m_level_data[this.m_screen_id] / 5;
            if(this.m_screen_id <= 4)
            {
               this.m_percentage.setText("C:/> \n>Memrest.exe \n>RJHFC Check \n" + this.m_anim_dots,true);
               _loc1_ = this.m_mini_screens[this.m_screen_id];
               if(_loc1_.scale.x < this.m_level_data[this.m_screen_id] / 5)
               {
                  _loc1_.scale.x += 0.025;
               }
               else
               {
                  ++this.m_screen_id;
               }
            }
            else
            {
               this.m_percentage.setText("C:/> \n>Memrest.exe \n>RJHFC Check \n>Requirment State:\n" + String(this.m_display_per).substr(0,4) + "%",true);
               if(this.m_display_per < this.m_per)
               {
                  this.m_display_per += 1;
               }
               else
               {
                  play("waiting");
                  this.m_anim = false;
               }
            }
         }
         super.update();
      }
      
      override public function preDialogEvent() : void
      {
         this.updateData(LevGameState(FlxG.state).player.levels);
      }
      
      public function updateData(param1:Array) : void
      {
         this.m_level_data = param1;
         this.m_per = (this.m_level_data[0] + this.m_level_data[1] + this.m_level_data[2] + this.m_level_data[3] + this.m_level_data[4] - 5) * 5;
      }
      
      public function get mini_screens() : FlxArray
      {
         return this.m_mini_screens;
      }
      
      public function get screen_text() : FlxText
      {
         return this.m_percentage;
      }
      
      public function loadDemo() : void
      {
         LevGameState.stopMusic();
         FlxG.switchState(GathSplashState);
      }
      
      public function resetBars() : void
      {
         var _loc1_:FlxSprite = null;
         for each(_loc1_ in this.m_mini_screens)
         {
            _loc1_.scale.x = 0;
         }
      }
      
      private function deactivate() : void
      {
         this.m_percentage.kill();
      }
      
      public function runProgram() : void
      {
         this.m_screen_id = 0;
         this.m_display_per = 0;
         this.resetBars();
         this.m_anim = true;
      }
   }
}

