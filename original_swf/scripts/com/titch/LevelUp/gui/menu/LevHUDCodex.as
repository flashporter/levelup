package com.titch.LevelUp.gui.menu
{
   import com.adamatomic.flixel.FlxG;
   import com.titch.LevelUp.LevGameState;
   import com.titch.LevelUp.data.Library;
   import com.titch.LevelUp.gui.LevHUDSprite;
   import com.titch.LevelUp.gui.LevHUDText;
   
   public class LevHUDCodex extends LevHUDMenu
   {
      
      private var m_pos:int = 1;
      
      private var m_text_bg:LevHUDSprite;
      
      private var m_list_string:LevHUDText;
      
      private var m_text_string:LevHUDText;
      
      private const Y:int = 1;
      
      private const X:int = 128;
      
      private var key_timer:Number = 0;
      
      private const WIDTH:int = 102;
      
      private const HEIGHT:int = 238;
      
      private var m_picture:LevHUDSprite;
      
      private var m_list_bg:LevHUDSprite;
      
      private var m_picture_bg:LevHUDSprite;
      
      public function LevHUDCodex()
      {
         super("CODEX");
         this.m_list_bg = new LevHUDSprite(null,this.X,this.Y,false,false,this.WIDTH,this.HEIGHT,2281714551);
         this.m_picture_bg = new LevHUDSprite(null,28,24,false,false,68,68,2281714551);
         this.m_text_bg = new LevHUDSprite(null,1,120,false,false,128,118,2281714551);
         this.m_text_string = new LevHUDText(2,121,127,118,"",16777215);
         this.m_list_string = new LevHUDText(this.X + 1,this.Y + 1,this.WIDTH - 1,this.HEIGHT - 1,"",16777215);
         this.m_picture = new LevHUDSprite(Library.hud_codex_images,30,26,true,false,64,64);
         add(this.m_list_bg);
         add(this.m_picture_bg);
         add(this.m_picture);
         add(this.m_text_bg);
         add(this.m_list_string);
         add(this.m_text_string);
         visible = false;
      }
      
      override public function open() : void
      {
         (FlxG.state as LevGameState).player.codex.add("Codex");
         this.updateItems();
         super.open();
      }
      
      public function hide() : void
      {
         visible = false;
      }
      
      override public function update() : void
      {
         super.update();
         if(FlxG.kDown || FlxG.kUp)
         {
            this.key_timer += FlxG.elapsed;
         }
         if(FlxG.kDown && this.key_timer > 0.1 && visible)
         {
            if(this.m_pos < 56)
            {
               ++this.m_pos;
            }
            this.updateItems();
            this.key_timer = 0;
            FlxG.play(Library.snd_menu_select);
         }
         if(FlxG.kUp && this.key_timer > 0.1 && visible)
         {
            if(this.m_pos > 1)
            {
               --this.m_pos;
            }
            this.updateItems();
            this.key_timer = 0;
            FlxG.play(Library.snd_menu_select);
         }
      }
      
      public function updateItems() : void
      {
         var _loc1_:String = null;
         var _loc2_:String = null;
         _loc1_ = LevGameState(FlxG.state).player.codex.getList(this.m_pos,24);
         _loc2_ = LevGameState(FlxG.state).player.codex.getText(this.m_pos);
         this.m_list_string.setText(_loc1_);
         this.m_text_string.setText(_loc2_,true);
         if(_loc2_ != "")
         {
            this.m_picture.specificFrame(this.m_pos);
         }
         else
         {
            this.m_picture.specificFrame(0);
         }
      }
   }
}

