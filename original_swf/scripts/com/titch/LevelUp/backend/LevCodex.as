package com.titch.LevelUp.backend
{
   import com.adamatomic.flixel.FlxCore;
   import com.adamatomic.flixel.FlxG;
   import com.titch.LevelUp.LevGameState;
   import com.titch.LevelUp.data.Library;
   import com.titch.LevelUp.gui.LevHUD;
   
   public class LevCodex extends FlxCore
   {
      
      private var m_index:Array;
      
      private var m_hud:LevHUD;
      
      private const LIST_LENGTH:int = 10;
      
      private var m_per:Number;
      
      private var m_collected:int;
      
      private var m_length:int;
      
      public function LevCodex(param1:LevHUD)
      {
         super();
         this.m_hud = param1;
         this.m_index = new Array(Library.codex_data.children().length());
         this.m_length = this.m_index.length;
      }
      
      public function add(param1:String, param2:Boolean = false) : void
      {
         var _loc4_:XML = null;
         var _loc3_:XMLList = Library.codex_data.children();
         for each(_loc4_ in _loc3_)
         {
            if(_loc4_.id == param1)
            {
               if(this.m_index[_loc4_.childIndex()] == null)
               {
                  this.m_index[_loc4_.childIndex()] = true;
                  if(param1 != "InternetAwareness")
                  {
                     ++this.m_collected;
                  }
                  if(!param2)
                  {
                     this.m_hud.addMessage("Added " + _loc4_.name + " to CODEX");
                  }
                  this.m_per = 100 / this.m_length * this.m_collected;
                  LevGameState(FlxG.state).player.m_achivements.stat_codex_items = this.m_collected;
                  LevGameState(FlxG.state).player.updatePercentage();
                  if(param1 == "LEARNING")
                  {
                     this.m_hud.hintMessage(12);
                  }
                  if(param1 == "SLEEP")
                  {
                     this.m_hud.hintMessage(13);
                  }
               }
            }
         }
      }
      
      public function getText(param1:int) : String
      {
         var _loc2_:String = "";
         if(param1 <= this.m_index.length && Boolean(this.m_index[param1 - 1]))
         {
            _loc2_ = Library.codex_data.children()[param1 - 1].description;
         }
         return _loc2_;
      }
      
      public function load(param1:Array, param2:int) : void
      {
         this.m_index = param1;
         this.m_collected = param2;
         LevGameState(FlxG.state).player.m_achivements.stat_codex_items = this.m_collected;
      }
      
      public function addIndex(param1:int) : void
      {
         var _loc2_:XMLList = Library.codex_data.children();
         if(!this.m_index[param1])
         {
            this.m_index[param1] = true;
            ++this.m_collected;
            this.m_hud.addMessage("Added " + _loc2_[param1].name + " to CODEX");
            this.m_per = 100 / this.m_length * this.m_collected;
         }
      }
      
      public function get index() : Array
      {
         return this.m_index;
      }
      
      public function getList(param1:int, param2:int) : String
      {
         var _loc3_:String = "";
         var _loc4_:int = param1 - 1;
         while(_loc4_ < param1 + param2 && _loc4_ < this.m_length + param2)
         {
            if(_loc4_ > this.m_length - 1)
            {
               _loc3_ += "";
            }
            else if(this.m_index[_loc4_])
            {
               _loc3_ += String(_loc4_ + 1) + ". " + Library.codex_data.children()[_loc4_].name;
            }
            else if(_loc4_ < this.m_length)
            {
               _loc3_ += String(_loc4_ + 1) + ". " + "??????";
            }
            _loc3_ += "\n";
            _loc4_++;
         }
         return _loc3_;
      }
      
      public function isInCodex(param1:String) : Boolean
      {
         var _loc3_:XML = null;
         var _loc2_:XMLList = Library.codex_data.children();
         for each(_loc3_ in _loc2_)
         {
            if(_loc3_.id == param1)
            {
               return this.m_index[_loc3_.childIndex()];
            }
         }
         return false;
      }
      
      public function get per() : Number
      {
         return this.m_per;
      }
      
      public function get count() : int
      {
         return this.m_collected;
      }
      
      public function getSkills() : Array
      {
         return [this.m_index[11],this.m_index[12],this.m_index[13],this.m_index[14],this.m_index[15]];
      }
   }
}

