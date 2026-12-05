package com.titch.LevelUp.gui.menu
{
   import com.adamatomic.flixel.FlxArray;
   import com.adamatomic.flixel.FlxG;
   import com.adamatomic.flixel.FlxSprite;
   import com.titch.LevelUp.LevGameState;
   import com.titch.LevelUp.LevPlayer;
   import com.titch.LevelUp.data.Library;
   import com.titch.LevelUp.gui.LevHUDSprite;
   import com.titch.LevelUp.gui.LevHUDText;
   
   public class LevHUDStats extends LevHUDMenu
   {
      
      private var m_bg:LevHUDSprite;
      
      private const X:int = 1;
      
      private const Y:int = 1;
      
      private var m_skill_icons:FlxArray;
      
      private const WIDTH:int = 230;
      
      private const HEIGHT:int = 238;
      
      private var m_text_col1:LevHUDText;
      
      private var m_text_col2:LevHUDText;
      
      private var m_text_col3:LevHUDText;
      
      private var m_text_col4:LevHUDText;
      
      private var m_text_col5:LevHUDText;
      
      private var m_text_col0:LevHUDText;
      
      private var m_face_pic:LevHUDSprite;
      
      public function LevHUDStats()
      {
         var _loc1_:FlxSprite = null;
         super("STATS");
         this.m_bg = new LevHUDSprite(null,this.X,this.Y,false,false,this.WIDTH,this.HEIGHT - 1,2281714551);
         this.m_text_col0 = new LevHUDText(this.X + 57,this.Y + 1,this.WIDTH + 60,64,"",16777215,null,8,"left");
         this.m_text_col1 = new LevHUDText(this.X + 57,this.Y + 12,this.WIDTH + 60,64,"",16777215,null,8,"left");
         this.m_text_col2 = new LevHUDText(this.X + 1,this.Y + 64,this.WIDTH - 1,this.HEIGHT - 56,"",16777215);
         this.m_text_col3 = new LevHUDText(this.X + 1,this.Y + 115,this.WIDTH - 1,this.HEIGHT - 112,"",16777215);
         this.m_text_col4 = new LevHUDText(this.X + 198,this.Y + 12,40,this.HEIGHT - 112,"",16777215);
         this.m_text_col5 = new LevHUDText(this.X + 138,this.Y + 64,this.WIDTH - 1,this.HEIGHT - 56,"",16777215);
         this.m_face_pic = new LevHUDSprite(Library.lev_faces,this.X + 4,this.Y + 4,true,false,48,48);
         this.m_skill_icons = new FlxArray();
         this.m_skill_icons.add(new LevHUDSprite(Library.img_skill_icon,this.X + 13,54,true,false,11,11));
         this.m_skill_icons.add(new LevHUDSprite(Library.img_skill_icon,this.X + 2,54,true,false,11,11));
         this.m_skill_icons.add(new LevHUDSprite(Library.img_skill_icon,this.X + 24,54,true,false,11,11));
         this.m_skill_icons.add(new LevHUDSprite(Library.img_skill_icon,this.X + 46,54,true,false,11,11));
         this.m_skill_icons.add(new LevHUDSprite(Library.img_skill_icon,this.X + 35,54,true,false,11,11));
         add(this.m_bg);
         add(this.m_text_col0);
         add(this.m_text_col1);
         add(this.m_text_col2);
         add(this.m_text_col3);
         add(this.m_text_col4);
         add(this.m_text_col5);
         add(this.m_face_pic);
         for each(_loc1_ in this.m_skill_icons)
         {
            add(_loc1_);
            _loc1_.visible = false;
         }
         visible = false;
      }
      
      override public function open() : void
      {
         this.updateText();
         super.open();
      }
      
      public function updateText() : void
      {
         var _loc1_:Array = null;
         var _loc2_:Array = null;
         var _loc3_:Array = null;
         var _loc4_:Array = null;
         var _loc5_:String = null;
         var _loc6_:Array = null;
         var _loc8_:* = 0;
         var _loc9_:String = null;
         var _loc11_:FlxSprite = null;
         var _loc7_:LevPlayer = LevGameState(FlxG.state).player;
         _loc4_ = _loc7_.exp;
         _loc1_ = _loc7_.levels;
         _loc2_ = _loc7_.codex.getSkills();
         _loc3_ = _loc7_.achivements;
         _loc5_ = _loc7_.title;
         _loc6_ = [_loc3_[0] * 0.15151515151515152,_loc3_[1] * 20,_loc3_[2] * 10,(_loc3_[3] - 2) * 1.8867924528301887];
         _loc6_[4] = String((_loc6_[0] + _loc6_[1] + _loc6_[2] + _loc6_[3]) * 0.25).substr(0,4);
         _loc8_ = 3;
         while(_loc8_ >= 0)
         {
            _loc6_[_loc8_] = String(_loc6_[_loc8_]).substr(0,4);
            _loc8_--;
         }
         if(_loc3_[8] == Infinity || _loc3_[8] is String)
         {
            _loc9_ = "--";
         }
         else
         {
            _loc9_ = String(_loc3_[8]).substr(0,4);
         }
         this.m_text_col0.setText(_loc5_);
         this.m_text_col2.setText("RUN:\t\t" + String(_loc1_[0]) + " [" + String(_loc4_[0]) + "/" + String(int(_loc1_[0] * _loc1_[0] * 0.65) * 1000) + "] \n" + "JUMP:\t\t" + String(_loc1_[1]) + " [" + String(_loc4_[1]) + "/" + String(int(_loc1_[1] * _loc1_[1] * 0.65) * 1000) + "] \n" + "HEALING:\t" + String(_loc1_[2]) + " [" + String(_loc4_[2]) + "/" + String(int(_loc1_[2] * _loc1_[2] * 0.65) * 1000) + "] \n" + "FORTITUDE:\t" + String(_loc1_[3]) + " [" + String(_loc4_[3]) + "/" + String(int(_loc1_[3] * _loc1_[3] * 0.65) * 1000) + "] \n" + "COLLECT:\t" + String(_loc1_[4]) + " [" + String(_loc4_[4]) + "/" + String(int(_loc1_[4] * _loc1_[4] * 0.65) * 1000) + "] \n");
         this.m_text_col5.setText("LOVE:\t\t" + String(_loc1_[5]) + "\n" + "IDLE:\t\t" + String(_loc1_[8]) + "\n" + "SLEEP:\t\t" + String(_loc1_[7]) + "\n" + "INTERACT:\t" + String(_loc1_[6]) + "\n" + "LEARN:\t\t" + String(_loc1_[9]) + "\n");
         this.m_text_col1.setText("Red Gems: \t\t" + String(_loc3_[0]) + "/660 \n" + "Blue Gems: \t\t" + String(_loc3_[1]) + "/5 \n" + "Postboxes: \t\t" + String(_loc3_[2]) + "/10 \n" + "Codex: \t\t\t" + String(_loc3_[3]) + "/55 \n" + "Completion Percentage: \t");
         this.m_text_col4.setText(String(_loc6_[0]) + "% \n" + String(_loc6_[1]) + "% \n" + String(_loc6_[2]) + "% \n" + String(_loc6_[3]) + "% \n" + String(_loc6_[4]) + "% \n");
         this.m_text_col3.setText("Collected in a day: \t\t" + String(_loc3_[4]) + "\n" + "Healed in one go: \t\t" + String(_loc3_[5]) + "\n" + "Times hit in a row: \t\t" + String(_loc3_[6]) + "\n" + "Longest Air Time: \t\t" + String(_loc3_[7]).substr(0,4) + "\n" + "Fastest Race Time: \t\t" + String(_loc9_) + "\n" + "Times Hit: \t\t\t\t" + String(_loc3_[9]) + "\n" + "Damage Taken: \t\t" + String(_loc3_[10]) + "\n" + "Total Deaths: \t\t\t" + String(_loc3_[11]) + "\n" + "Health Healed: \t\t\t" + String(_loc3_[12]) + "\n" + "Game Days Passed: \t\t" + String(_loc3_[13]) + "\n" + "Boss Defeats: \t\t\t" + String(_loc3_[14]) + "\n" + "Boss Victories : \t\t" + String(_loc3_[15]) + "\n");
         var _loc10_:int;
         _loc8_ = _loc10_ = _loc2_.length - 1;
         while(_loc8_ >= 0)
         {
            _loc11_ = FlxSprite(this.m_skill_icons[_loc8_]);
            _loc11_.visible = _loc2_[_loc8_];
            _loc11_.specificFrame(_loc8_);
            _loc8_--;
         }
      }
   }
}

