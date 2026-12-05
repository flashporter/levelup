package com.titch.LevelUp.backend
{
   import com.adamatomic.flixel.FlxG;
   import com.gsolo.encryption.MD5;
   import com.newgrounds.NewgroundsAPI;
   import com.newgrounds.NewgroundsAPIEvent;
   import com.newgrounds.NewgroundsAPIMedal;
   import com.titch.LevelUp.entities.LevEntity;
   import flash.events.Event;
   import flash.net.SharedObject;
   
   public class LevAchievements extends LevEntity
   {
      
      private var m_stat_postboxes:int = 0;
      
      public var RanThroughTheLevelQuickly:Boolean = false;
      
      private var m_init_api:Boolean = false;
      
      public var restore:Boolean = false;
      
      private var m_stat_heal_session:int = 0;
      
      private var m_portal_descriptions:Array = ["Beat the game on Day 0","Defeated Shadow with 1 LOVE level","Collected all 660 small gems","Filled out every CODEX entry","Collect all 5 huge gems","Got every level type up to 5","Collected 100 gems","Collected 400 gems","Finished the dashing course in 25 seconds","Unlocked every checkpoint","Learned every skill","Got 100% completion rating","Played up to Day 7","Beat the game"];
      
      public var portal_data:Array = [false,false,false,false,false,false,false,false,false,false,false,false,false];
      
      public var MaxLevel:Boolean = false;
      
      public var DamagePerSecond:Boolean = false;
      
      public var stat_total_hits:int = 0;
      
      public var stat_won:int = 0;
      
      public var stat_lost:int = 0;
      
      public var StayedAirbourne:Boolean = false;
      
      private var m_stat_giant_gems:int = 0;
      
      public var m_stat_everything_done:Boolean = false;
      
      private var m_stat_gems:int = 0;
      
      public var HealedInASession:Boolean = false;
      
      private var m_portal_strings:Array = ["DAY_0","NO_LOVE","ALL_GEMS","ALL_CODEX","ALL_HUGE","ALL_LEVELS","100_GEMS","400_GEMS","RACE","ALL_CHECK","ALL_SKILLS","100","7_DAYS","GAME_END"];
      
      private var m_first_400:Boolean = false;
      
      public var stat_total_damage:int = 0;
      
      public var stat_game_days:int = 0;
      
      public var m_tallied_gems:int = 0;
      
      private var m_stat_air_time:Number = 0;
      
      public var Collect450GemsOneDay:Boolean = false;
      
      private var m_stat_race_time:Number = Infinity;
      
      public var stat_total_deaths:int = 0;
      
      private var m_stat_codex_items:int = 0;
      
      public var stat_total_healed:int = 0;
      
      private var m_stat_best_gems:int = 0;
      
      private var m_stat_chain_hits:int = 0;
      
      private var m_portal_titles:Array = ["Insomniac","Heartbreaker","Gem Addict","Fountain of Knowledge","Gem Connoisseur","Grinding Maniac","Gem Collector","Gem Hoarder","Dashing Course Legend","Moving the Mail","Mad Skills","Obsessive","Time Waster","Have a nice flashback"];
      
      private var portal_save:SharedObject;
      
      public function LevAchievements()
      {
         super("Achievement",null,-200,-200,false,false,1,1);
         LevEventManager.registerEntity(this);
      }
      
      public function get stat_postboxes() : int
      {
         return this.m_stat_postboxes;
      }
      
      public function load(param1:Array) : void
      {
         this.stat_gems = param1[0];
         this.stat_giant_gems = param1[1];
         this.stat_postboxes = param1[2];
         this.stat_codex_items = param1[3];
         this.m_stat_best_gems = param1[4];
         this.m_stat_heal_session = param1[5];
         this.m_stat_chain_hits = param1[6];
         this.m_stat_air_time = param1[7];
         this.m_stat_race_time = param1[8];
         this.stat_total_hits = param1[9];
         this.stat_total_damage = param1[10];
         this.stat_total_deaths = param1[11];
         this.stat_total_healed = param1[12];
         this.stat_game_days = param1[13];
         this.stat_lost = param1[14];
         this.stat_won = param1[15];
         this.RanThroughTheLevelQuickly = param1[16];
         this.StayedAirbourne = param1[17];
         this.DamagePerSecond = param1[18];
         this.HealedInASession = param1[19];
         this.Collect450GemsOneDay = param1[20];
         this.MaxLevel = param1[21];
         this.stat_everything_done = param1[22];
      }
      
      public function restoreMedals() : void
      {
         var _loc2_:Array = null;
         var _loc3_:* = 0;
         var _loc4_:NewgroundsAPIMedal = null;
         this.restore = true;
         this.portal_save = SharedObject.getLocal("LevUpMedals");
         this.portal_data = this.portal_save.data.stats.slice();
         if(this.portal_data == null)
         {
            return;
         }
         this.portal_save.close();
         var _loc1_:int = this.portal_data.length - 1;
         if(FlxG.kong.kongregate.stats)
         {
            _loc2_ = new Array();
            _loc3_ = _loc1_;
            while(_loc3_ >= 0)
            {
               if(this.portal_data[_loc3_])
               {
                  _loc2_.push({
                     "name":this.m_portal_titles[_loc3_],
                     "value":1
                  });
                  FlxG.log(this.m_portal_titles[_loc3_] + " resent:" + String(this.portal_data[_loc3_]));
                  this.addMedalPopup(String(this.m_portal_strings[_loc3_]),String(this.m_portal_titles[_loc3_]),String(this.m_portal_descriptions[_loc3_]));
               }
               _loc3_--;
            }
            FlxG.kong.kongregate.stats.submitArray(_loc2_);
         }
         if(NewgroundsAPI.isNewgrounds() && false)
         {
            _loc3_ = _loc1_;
            while(_loc3_ >= 0)
            {
               _loc4_ = NewgroundsAPI.getMedalByName(this.m_portal_titles[_loc3_]);
               if(this.portal_data[_loc3_])
               {
                  NewgroundsAPI.unlockMedal(_loc4_);
               }
               _loc3_--;
            }
         }
      }
      
      public function get stat_gems() : int
      {
         return this.m_stat_gems;
      }
      
      public function set stat_heal_session(param1:int) : void
      {
         if(param1 > this.m_stat_heal_session)
         {
            this.m_stat_heal_session = param1;
         }
         if(!this.HealedInASession && this.m_stat_heal_session >= 15)
         {
            this.HealedInASession = true;
         }
      }
      
      private function init(param1:Event) : void
      {
      }
      
      public function set stat_giant_gems(param1:int) : void
      {
         this.m_stat_giant_gems = param1;
         if(this.m_stat_giant_gems > 5)
         {
            this.m_stat_giant_gems = 5;
         }
         if(this.m_stat_giant_gems == 5)
         {
            this.logPortalAchive("ALL_HUGE");
         }
      }
      
      public function set stat_codex_items(param1:int) : void
      {
         this.m_stat_codex_items = param1;
         if(this.m_stat_codex_items == 55)
         {
            this.logPortalAchive("ALL_CODEX");
         }
      }
      
      public function set stat_gems(param1:int) : void
      {
         this.m_stat_gems = param1;
         if(this.m_tallied_gems < 100 && this.m_stat_gems >= 100)
         {
            this.logPortalAchive("100_GEMS");
            this.m_tallied_gems = 100;
         }
         if(this.m_tallied_gems < 400 && this.m_stat_gems >= 400)
         {
            this.logPortalAchive("400_GEMS");
            this.m_tallied_gems = 400;
         }
         if(this.m_stat_gems >= 660)
         {
            this.m_stat_gems = 660;
            this.m_tallied_gems = 660;
            this.logPortalAchive("ALL_GEMS");
         }
      }
      
      public function get stat_giant_gems() : int
      {
         return this.m_stat_giant_gems;
      }
      
      public function get stat_everything_done() : Boolean
      {
         return this.m_stat_everything_done;
      }
      
      public function logPortalAchive(param1:String) : void
      {
         var _loc2_:int = -1;
         _loc2_ = this.m_portal_strings.indexOf(param1);
         if(_loc2_ == -1)
         {
            return;
         }
         if(Boolean(FlxG.kong) && !this.portal_data[_loc2_])
         {
            this.portal_data[_loc2_] = true;
            FlxG.kong.kongregate.stats.submit(this.m_portal_titles[_loc2_],1);
            this.addMedalPopup(String(this.m_portal_strings[_loc2_]),String(this.m_portal_titles[_loc2_]),String(this.m_portal_descriptions[_loc2_]));
         }
         this.portal_save = SharedObject.getLocal("LevUpMedals");
         this.portal_save.data.stats = this.portal_data.slice();
         this.portal_save.flush();
      }
      
      public function set stat_race_time(param1:Number) : void
      {
         if(param1 < this.m_stat_race_time)
         {
            this.m_stat_race_time = param1;
            if(this.m_stat_race_time <= 25)
            {
               this.logPortalAchive("RACE");
            }
         }
         if(!this.RanThroughTheLevelQuickly && this.m_stat_race_time < 60)
         {
            this.RanThroughTheLevelQuickly = true;
         }
      }
      
      public function set stat_best_gems(param1:int) : void
      {
         if(param1 > this.m_stat_best_gems)
         {
            this.m_stat_best_gems = param1;
         }
         if(!this.Collect450GemsOneDay && this.m_stat_best_gems >= 450)
         {
            this.Collect450GemsOneDay = true;
         }
      }
      
      public function generateKey() : String
      {
         var _loc6_:* = 0;
         var _loc12_:int = 0;
         var _loc13_:String = null;
         var _loc14_:int = 0;
         var _loc15_:int = 0;
         var _loc16_:int = 0;
         var _loc1_:Array = [int(this.stat_gems >= 660),int(this.stat_codex_items >= 55),int(this.portal_data[5]),int(this.stat_everything_done)];
         var _loc2_:Date = new Date();
         var _loc3_:String = _loc2_.toDateString();
         var _loc4_:MD5 = new MD5();
         var _loc5_:String = "";
         _loc3_ = _loc4_.encrypt(_loc3_);
         if(_loc2_.date <= 9)
         {
            _loc5_ += "3" + String(_loc2_.date);
         }
         else
         {
            _loc5_ += String(_loc2_.date);
         }
         if(_loc2_.month <= 9)
         {
            _loc5_ += "c" + String(_loc2_.month);
         }
         else
         {
            _loc5_ += String(_loc2_.month);
         }
         _loc5_ += String(_loc2_.fullYear);
         var _loc7_:Array = _loc5_.split("");
         var _loc8_:Array = _loc3_.split("");
         _loc8_[0] = _loc7_[0];
         _loc8_[1] = _loc7_[7];
         _loc8_[8] = _loc7_[6];
         _loc8_[9] = _loc7_[1];
         _loc8_[16] = _loc7_[2];
         _loc8_[17] = _loc7_[5];
         _loc8_[24] = _loc7_[3];
         _loc8_[25] = _loc7_[4];
         var _loc9_:int = 0;
         var _loc10_:Array = [0,1,8,9,16,17,24,25];
         _loc6_ = 0;
         while(_loc6_ <= 3)
         {
            _loc13_ = _loc1_[_loc6_];
            _loc14_ = _loc8_[_loc6_ * 8] + _loc8_[_loc6_ * 8 + 1];
            _loc15_ = _loc14_ + _loc9_;
            while(true)
            {
               for each(_loc16_ in _loc10_)
               {
                  if(_loc15_ == _loc16_)
                  {
                     _loc15_++;
                  }
               }
               if(_loc15_ <= 25)
               {
                  break;
               }
               _loc15_ = 0;
            }
            _loc8_[_loc15_] = _loc13_;
            _loc10_.push(_loc15_);
            _loc9_ = _loc15_;
            _loc6_++;
         }
         _loc3_ = _loc8_.join("");
         _loc3_ = _loc3_.toLocaleUpperCase();
         var _loc11_:int = _loc3_.length - 1;
         _loc6_ = int(_loc11_ - 1);
         while(_loc6_ >= 1)
         {
            if(_loc6_ % 2 == 0 && _loc6_ != 0)
            {
               _loc3_ = _loc3_.substring(0,_loc6_) + "-" + _loc3_.substring(_loc6_);
               _loc12_++;
            }
            _loc6_--;
         }
         return _loc3_;
      }
      
      public function set stat_chain_hits(param1:int) : void
      {
         if(param1 > this.m_stat_chain_hits)
         {
            this.m_stat_chain_hits = param1;
         }
         if(!this.DamagePerSecond && this.stat_chain_hits >= 4)
         {
            this.DamagePerSecond = true;
         }
      }
      
      public function logBossTime(param1:int) : void
      {
         FlxG.log(String(param1));
         FlxG.kong.kongregate.stats.submit("Boss Speedrun",param1);
      }
      
      public function set stat_everything_done(param1:Boolean) : void
      {
         if(param1 && !this.m_stat_everything_done)
         {
            this.m_stat_everything_done = param1;
            this.logPortalAchive("100");
         }
      }
      
      public function get stat_chain_hits() : int
      {
         return this.m_stat_chain_hits;
      }
      
      public function get stat_air_time() : Number
      {
         return this.m_stat_air_time;
      }
      
      public function get stat_codex_items() : int
      {
         return this.m_stat_codex_items;
      }
      
      public function get stat_heal_session() : int
      {
         return this.m_stat_heal_session;
      }
      
      public function get stat_best_gems() : int
      {
         return this.m_stat_best_gems;
      }
      
      public function get stat_race_time() : Number
      {
         return this.m_stat_race_time;
      }
      
      public function set stat_postboxes(param1:int) : void
      {
         this.m_stat_postboxes = param1;
         if(this.m_stat_postboxes >= 10)
         {
            this.m_stat_postboxes = 10;
            this.logPortalAchive("ALL_CHECK");
         }
      }
      
      public function set stat_air_time(param1:Number) : void
      {
         if(param1 > this.m_stat_air_time)
         {
            this.m_stat_air_time = param1;
         }
         if(!this.StayedAirbourne && this.m_stat_air_time > 2.6)
         {
            this.StayedAirbourne = true;
         }
      }
      
      public function initSO() : void
      {
         this.portal_save = SharedObject.getLocal("LevUpMedals");
         if(this.portal_save.data.stats == null)
         {
            this.portal_save.data.stats = this.portal_data.slice();
         }
         this.portal_save.flush();
         FlxG.state.addEventListener(Event.ADDED_TO_STAGE,this.init);
      }
      
      private function onMedalUnlocked(param1:NewgroundsAPIEvent) : void
      {
         var _loc2_:int = 0;
         var _loc3_:String = null;
         for each(_loc3_ in this.m_portal_titles)
         {
            if(_loc3_ == param1.data.name)
            {
               _loc2_ = this.m_portal_titles.indexOf(_loc3_);
            }
         }
         this.portal_data[_loc2_] = true;
         this.addMedalPopup(String(this.m_portal_strings[_loc2_]),String(this.m_portal_titles[_loc2_]),String(this.m_portal_descriptions[_loc2_]));
      }
      
      public function addMedalPopup(param1:String, param2:String, param3:String) : void
      {
         var _loc4_:Number = FlxG.state.stage.numChildren - 3;
         if(NewgroundsAPI.isNewgrounds())
         {
            _loc4_ += 1;
         }
         _loc4_ *= 100;
         FlxG.state.stage.addChild(new LevMedalPopup(param1,param2,param3,_loc4_));
      }
      
      public function get allStats() : Array
      {
         return [this.stat_gems,this.stat_giant_gems,this.stat_postboxes,this.stat_codex_items,this.m_stat_best_gems,this.m_stat_heal_session,this.m_stat_chain_hits,this.m_stat_air_time,this.m_stat_race_time,this.stat_total_hits,this.stat_total_damage,this.stat_total_deaths,this.stat_total_healed,this.stat_game_days,this.stat_lost,this.stat_won,this.RanThroughTheLevelQuickly,this.StayedAirbourne,this.DamagePerSecond,this.HealedInASession,this.Collect450GemsOneDay,this.MaxLevel,this.stat_everything_done];
      }
   }
}

