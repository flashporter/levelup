package com.titch.LevelUp.backend
{
   import com.adamatomic.flixel.FlxCore;
   import com.adamatomic.flixel.FlxEmitter;
   import com.adamatomic.flixel.FlxG;
   import com.adamatomic.flixel.FlxSprite;
   import com.titch.LevelUp.LevGameState;
   import com.titch.LevelUp.LevPlayer;
   import com.titch.LevelUp.data.Library;
   import com.titch.LevelUp.entities.LevEntity;
   
   public class LevEventManager extends FlxCore
   {
      
      private static var PC:LevPlayer;
      
      public static var entity_index:Object;
      
      public static var variable_index:Object;
      
      private var m_wait_timer:Number;
      
      private var image_object:FlxSprite;
      
      private var m_event_data:XMLList;
      
      private var m_data_stack:Array;
      
      private var m_callback:Function;
      
      private var m_scene_name:String;
      
      public function LevEventManager(param1:XMLList, param2:Function = null)
      {
         super();
         entity_index = new Object();
         this.m_data_stack = new Array();
         this.m_event_data = param1;
         this.m_callback = param2;
      }
      
      public static function registerEntity(param1:LevEntity) : void
      {
         entity_index[param1.id] = param1;
      }
      
      public static function registerPC(param1:LevPlayer) : void
      {
         PC = param1;
      }
      
      private function event_fork_value(param1:String) : void
      {
         var _loc2_:Array = null;
         var _loc3_:int = 0;
         _loc2_ = param1.split(".",3);
         if(_loc2_.length == 1)
         {
            _loc3_ = int(entity_index[_loc2_[0]]);
         }
         else if(_loc2_.length == 2)
         {
            _loc3_ = int(entity_index[_loc2_[0]][_loc2_[1]]);
         }
         else if(_loc2_.length == 3)
         {
            _loc3_ = int(entity_index[_loc2_[0]][_loc2_[1]][_loc2_[3]]);
         }
         this.loadBranch(_loc3_);
      }
      
      private function event_fade(param1:int, param2:Number) : void
      {
         FlxG.fade(param1,param2,this.event_resume,true);
      }
      
      public function event_stop() : void
      {
      }
      
      public function queueEvent(param1:String, param2:int = 0) : void
      {
         var _loc3_:XML = null;
         if(this.m_event_data == null)
         {
            trace("error, no data");
         }
         for each(_loc3_ in this.m_event_data)
         {
            if(_loc3_.@name == param1 && _loc3_.child(param2) != null)
            {
               this.m_data_stack.push(new LevEvent(_loc3_.child(param2).*));
            }
         }
      }
      
      private function event_flash(param1:uint, param2:Number, param3:Boolean = true, param4:Boolean = false) : void
      {
         if(param4)
         {
            FlxG.flash(param1,param2,this.run,param3);
         }
         else
         {
            FlxG.flash(param1,param2,null,param3);
            this.run();
         }
      }
      
      private function event_fork_level(param1:String) : void
      {
         var _loc2_:int = 0;
         this.loadBranch(PC.getLevel(param1) - 1);
      }
      
      private function event_gems(param1:int) : void
      {
         PC.gems += param1;
      }
      
      private function event_save() : void
      {
         LevGameState(FlxG.state).saveGame();
         this.run();
      }
      
      public function run() : void
      {
         var _loc5_:XML = null;
         var _loc6_:XML = null;
         if(this.m_wait_timer > 0)
         {
            return;
         }
         var _loc1_:XML = this.next_line;
         var _loc2_:String = _loc1_.name();
         var _loc3_:Array = new Array();
         var _loc4_:* = this;
         if(this["event_" + _loc2_] == null)
         {
            _loc4_ = FlxG.state;
         }
         switch(_loc2_)
         {
            case "speak":
            case "emote":
            case "function":
            case "anim":
            case "set":
               _loc3_ = _loc1_.toString().split(":",2);
               break;
            case "choice":
               for each(_loc5_ in _loc1_.children())
               {
                  _loc3_.push(_loc5_.name());
               }
               break;
            case "camera":
               _loc3_[0] = _loc1_.children();
            default:
               for each(_loc6_ in _loc1_.attributes())
               {
                  _loc3_.push(_loc6_);
               }
         }
         _loc2_ = "event_" + _loc2_;
         if(_loc4_[_loc2_] != null)
         {
            _loc4_[_loc2_].apply(_loc4_,_loc3_);
         }
      }
      
      private function event_emote(param1:String, param2:String) : void
      {
         var _loc3_:LevEmote = new LevEmote();
         var _loc4_:LevEntity = entity_index[param1];
         _loc3_.play(param2);
         _loc3_.x = _loc4_.x - _loc4_.offset.x;
         _loc3_.y = _loc4_.y - 16;
         FlxG.state.add(_loc3_);
         this.run();
      }
      
      private function event_resume() : void
      {
         this.run();
      }
      
      public function event_anim(param1:String, param2:String) : void
      {
         FlxSprite(entity_index[param1]).play(param2);
         this.run();
      }
      
      private function event_level(param1:int, param2:int) : void
      {
         var _loc3_:int = 0;
         PC.changeLevel(param1,param2);
      }
      
      private function event_break() : void
      {
         this.m_data_stack.shift();
         if(this.m_data_stack[0] == undefined)
         {
            this.event_end();
         }
      }
      
      public function event_close() : void
      {
         PC.hud.events.close();
         this.run();
      }
      
      public function loadBranch(param1:int = 0) : void
      {
         if(this.script.branch(param1).length() != 0)
         {
            this.m_data_stack.unshift(new LevEvent(this.script.branch(param1).*));
         }
         this.run();
      }
      
      public function event_day_start() : void
      {
         PC.hud.startupText(PC.age + 1);
         this.run();
      }
      
      private function event_sound(param1:String) : void
      {
         if(Library[param1] != null)
         {
            FlxG.play(Library[param1]);
         }
         this.run();
      }
      
      public function event_text(param1:String) : void
      {
         PC.hud.cutsceneText(param1,this.run);
      }
      
      private function event_case(param1:String, param2:String, param3:String) : void
      {
         trace("calling if");
         var _loc4_:int = 0;
         var _loc5_:int = 0;
         var _loc6_:Boolean = false;
         var _loc7_:RegExp = /\w/;
         var _loc8_:Array = new Array();
         if(_loc7_.test(param1))
         {
            _loc8_ = param1.split(".",2);
            _loc4_ = int(entity_index[_loc8_[0]][_loc8_[1]]);
         }
         else
         {
            _loc4_ = Number(param1);
         }
         _loc7_.lastIndex = 0;
         if(param3 == "false")
         {
            param3 = "0";
         }
         if(param3 == "true")
         {
            param3 = "1";
         }
         _loc5_ = int(param3);
         switch(param2)
         {
            case "equal to":
            case "==":
               _loc6_ = _loc4_ == _loc5_;
            case "not equal":
            case "!=":
               _loc6_ = _loc4_ != _loc5_;
            case "greater than":
            case ">":
               _loc6_ = _loc4_ > _loc5_;
            case "less than":
            case "<":
               _loc6_ = _loc4_ < _loc5_;
            case "greater or equal to":
            case ">=":
               _loc6_ = _loc4_ >= _loc5_;
               break;
            case "less or equal to":
            case "<=":
               _loc6_ = _loc4_ <= _loc5_;
         }
         if(_loc6_)
         {
            this.loadBranch(0);
         }
         else
         {
            this.loadBranch(1);
         }
      }
      
      public function event_end() : void
      {
         if(this.m_data_stack[0] != null)
         {
            this.m_data_stack = new Array();
         }
         this.post_event();
      }
      
      public function event_control(param1:int) : void
      {
         if(param1 == 1)
         {
            PC.enableControl();
         }
         else
         {
            PC.disableControl();
         }
         this.run();
      }
      
      private function post_event() : void
      {
         PC.endEvent();
         LevGameState(FlxG.state).camera.kill();
      }
      
      private function event_set(param1:String, param2:Number) : void
      {
         var _loc3_:Array = new Array();
         _loc3_ = param1.split(".",2);
         entity_index[_loc3_[0]][_loc3_[1]] += param2;
      }
      
      public function get next_line() : XML
      {
         return this.script.current_line;
      }
      
      public function event_codex(param1:String) : void
      {
         PC.codex.add(param1);
      }
      
      public function loadBlock(param1:int = 0) : void
      {
         this.m_data_stack.unshift(new LevEvent(this.script.block));
         this.run();
      }
      
      override public function update() : void
      {
         if(this.m_wait_timer > 0)
         {
            this.m_wait_timer -= FlxG.elapsed;
            trace(String(this.m_wait_timer).substr(0,4));
            if(this.m_wait_timer < 0)
            {
               this.m_wait_timer = 0;
               this.run();
            }
         }
         super.update();
      }
      
      public function get script() : LevEvent
      {
         return this.m_data_stack[0];
      }
      
      private function event_music(param1:String) : void
      {
         FlxG.stopMusic();
         LevGameState.stopMusic();
         if(Library[param1] != null)
         {
            LevGameState.playMusic(Library[param1]);
         }
         this.run();
      }
      
      public function loadScript(param1:String, param2:int = 0) : void
      {
         var _loc3_:XML = null;
         if(this.m_event_data == null)
         {
            trace("error, no data");
         }
         trace("Loading Script: " + param1 + " Event No." + String(param2));
         for each(_loc3_ in this.m_event_data)
         {
            if(_loc3_.@name == param1 && _loc3_.child(param2) != null)
            {
               this.m_scene_name = param1;
               this.m_data_stack.unshift(new LevEvent(_loc3_.child(param2).*));
               PC.startEvent();
               this.run();
            }
         }
      }
      
      private function event_emit(param1:String, param2:uint, param3:uint, param4:Number = -1, param5:Number = -100, param6:Number = 100, param7:Number = -100, param8:Number = 100, param9:Number = -360, param10:Number = 360, param11:Number = 500, param12:Number = 0, param13:String = "", param14:uint = 0, param15:Boolean = false) : void
      {
         var _loc16_:FlxSprite = entity_index[param1];
         var _loc17_:FlxEmitter = new FlxEmitter(_loc16_.x,_loc16_.y,param2,param3,null,param4,param5,param6,param7,param8,param9,param10,param11,param12,Library[param13],param14,param15);
      }
      
      private function event_end_game() : void
      {
         LevGameState(FlxG.state).story_complete = true;
         PC.hud.menu.openSubMenu(0);
         this.run();
      }
      
      public function event_function(param1:String, param2:String) : void
      {
         entity_index[param1][param2].apply();
         if(param1 != "Comp")
         {
            this.run();
         }
      }
      
      public function event_reload() : void
      {
         LevGameState(FlxG.state).loadGame();
         this.run();
      }
      
      private function event_advance(param1:String, param2:int = -1) : void
      {
         LevEntity(entity_index[param1]).advance(param2);
      }
      
      private function event_end_game_done() : void
      {
         PC.hud.menu.closeSubMenu(0);
         this.run();
      }
      
      public function event_allow_level() : void
      {
         PC.canLevel = true;
         this.run();
      }
      
      public function event_restart() : void
      {
         FlxG.switchState(LevGameState);
         this.run();
      }
      
      private function event_skill(param1:String) : void
      {
         PC.learnSkill(param1);
      }
      
      private function event_speak(... rest) : void
      {
         var face_id:XMLList = null;
         var name:XMLList = null;
         var $args:Array = rest;
         var NPC:XMLList = Library.npc_list;
         if($args.length == 1)
         {
            PC.hud.events.setDialog($args[0],"");
         }
         else if($args.length == 2)
         {
            face_id = Library.npc_list.(ID == $args[0]).FACE;
            name = Library.npc_list.(ID == $args[0]).NAME;
            PC.hud.events.setDialog(name + ":" + String($args[1]),face_id);
         }
      }
      
      public function event_camera(param1:XMLList) : void
      {
         var _loc2_:int = 0;
         var _loc3_:XML = null;
         var _loc4_:Array = null;
         for each(_loc3_ in param1)
         {
            _loc4_ = String(_loc3_).split(",");
            LevGameState(FlxG.state).camera.addNode(new LevCamNode(int(_loc4_[0]) * 16,int(_loc4_[1]) * 16,_loc4_[2],_loc4_[3]));
         }
         LevGameState(FlxG.state).camera.start();
         this.run();
      }
      
      public function event_sleep() : void
      {
         LevGameState(FlxG.state).sleep();
         this.run();
      }
      
      private function event_choice(... rest) : void
      {
         PC.hud.events.setChoice(rest);
      }
      
      public function event_image(param1:String) : void
      {
         if(this.image_object != null)
         {
            this.image_object.kill();
         }
         if(param1 == "none")
         {
            PC.refreshSkills();
            this.run();
            return;
         }
         var _loc2_:Class = Library[param1];
         this.image_object = new FlxSprite(_loc2_,0,0,false,false);
         this.image_object.scrollFactor.x = this.image_object.scrollFactor.y = 0;
         PC.hud.add(this.image_object);
         PC.radar_object.exists = false;
         this.run();
      }
      
      private function event_quake(param1:Number, param2:Number) : void
      {
         FlxG.quake(param1,param2);
         this.run();
      }
      
      private function event_wait(param1:Number) : void
      {
         this.m_wait_timer = param1;
      }
      
      private function event_start(param1:String, param2:int = 0) : void
      {
         this.m_data_stack = new Array();
         this.loadScript(param1,param2);
      }
   }
}

