package com.titch.LevelUp.gui.menu
{
   import com.adamatomic.flixel.FlxG;
   import com.titch.LevelUp.LevGameState;
   import com.titch.LevelUp.data.Library;
   import com.titch.LevelUp.gui.LevHUDSprite;
   import com.titch.LevelUp.gui.LevHUDText;
   
   public class LevHUDMainMenu extends LevHUDMenu
   {
      
      private var m_pointer_pos:int = 0;
      
      private var m_more_icon:LevHUDSprite;
      
      private var m_bg:LevHUDSprite;
      
      private const X:int = 233;
      
      private const Y:int = 26;
      
      private var m_choice_string:LevHUDText;
      
      private var m_subNumber:int = -1;
      
      private var m_sub_menus:Array;
      
      private const WIDTH:int = 86;
      
      private const HEIGHT:int = 147;
      
      private var m_choice_pointer:LevHUDSprite;
      
      private var m_length:int;
      
      private var m_position:int = 0;
      
      public function LevHUDMainMenu()
      {
         var _loc3_:* = undefined;
         super("MAIN");
         this.m_more_icon = new LevHUDSprite(Library.img_more_icon,this.X + 4,6 * 21 + 4,false,false,18,18,4294967295);
         this.m_sub_menus = [new LevHUDStats(),new LevHUDCodex(),new LevHUDMenu("END DAY"),new LevHUDMenu("LOAD"),new LevHUDMenu("RESTART"),new LevHUDMenu("    MORE \nGAMES")];
         var _loc1_:String = "";
         this.m_length = this.m_sub_menus.length;
         var _loc2_:int = this.m_length;
         for each(_loc3_ in this.m_sub_menus)
         {
            _loc1_ += LevHUDMenu(_loc3_).name + "\n";
            add(_loc3_);
         }
         this.m_bg = new LevHUDSprite(null,this.X,this.Y,false,false,this.WIDTH,this.HEIGHT,2281714551);
         this.m_choice_string = new LevHUDText(this.X + 1,this.Y + 1,this.WIDTH - 1,this.HEIGHT - 1,_loc1_,16777215,null,16,"left",0,true);
         this.m_choice_pointer = new LevHUDSprite(Library.img_hud_pointer,this.X - 10,this.Y + 4,true,false);
         add(this.m_bg);
         add(this.m_more_icon);
         add(this.m_choice_string);
         add(this.m_choice_pointer);
         visible = false;
      }
      
      public function focus() : void
      {
         this.m_choice_pointer.flicker(-1);
      }
      
      override public function update() : void
      {
         super.update();
         if(!visible)
         {
            return;
         }
         if(this.m_subNumber >= 0)
         {
            if(FlxG.justPressed(FlxG.B))
            {
               this.closeSubMenu(this.m_position);
            }
            return;
         }
         if(FlxG.justPressed(FlxG.DOWN))
         {
            FlxG.play(Library.snd_menu_select);
            ++this.m_position;
         }
         if(FlxG.justPressed(FlxG.UP))
         {
            FlxG.play(Library.snd_menu_select);
            --this.m_position;
         }
         if(this.m_position >= this.m_length)
         {
            this.m_position = 0;
            this.m_choice_pointer.y = this.Y + 4;
         }
         if(this.m_position < 0)
         {
            this.m_position = this.m_length - 1;
            this.m_choice_pointer.y = (this.m_length - 1) * 20 + this.Y + 4;
         }
         if(this.m_pointer_pos != this.m_position)
         {
            if(this.m_choice_pointer.y < this.Y + 4 + this.m_position * 20)
            {
               this.m_choice_pointer.y += 5;
            }
            else if(this.m_choice_pointer.y > this.Y + 4 + this.m_position * 20)
            {
               this.m_choice_pointer.y -= 5;
            }
            else
            {
               this.m_pointer_pos = this.m_position;
            }
         }
         if(FlxG.justPressed(FlxG.A))
         {
            this.openSubMenu(this.m_position);
         }
      }
      
      public function openSubMenu(param1:int) : void
      {
         if(param1 == 2)
         {
            if(LevGameState(FlxG.state).allow_save)
            {
               close();
               LevGameState(FlxG.state).event_queue.loadScript("sleep");
            }
            else
            {
               this.closeSubMenu(2);
               FlxG.play(Library.snd_menu_fail);
            }
         }
         else if(param1 == 3)
         {
            close();
            LevGameState(FlxG.state).loadGame();
            LevGameState.startTime();
            LevGameState(FlxG.state).player.enableControl();
         }
         else if(param1 == 4)
         {
            close();
            LevGameState.stopMusic();
            FlxG.switchState(LevGameState);
         }
         else if(param1 == 5)
         {
            FlxG.openURL("http://www.newgrounds.com");
            this.closeSubMenu(5);
         }
         else
         {
            this.m_subNumber = param1;
            this.unfocus();
            LevHUDMenu(this.m_sub_menus[param1]).open();
         }
      }
      
      public function get inSubMenu() : Boolean
      {
         return this.m_subNumber != -1;
      }
      
      public function unfocus() : void
      {
         this.m_choice_pointer.flicker(0);
      }
      
      public function closeSubMenu(param1:int) : void
      {
         this.focus();
         LevHUDMenu(this.m_sub_menus[param1]).close();
         this.m_subNumber = -1;
      }
   }
}

