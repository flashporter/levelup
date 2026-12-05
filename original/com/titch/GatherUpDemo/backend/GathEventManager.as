package com.titch.GatherUpDemo.backend
{
   import com.adamatomic.flixel.FlxCore;
   import com.adamatomic.flixel.FlxG;
   import com.adamatomic.flixel.FlxSprite;
   import com.titch.GatherUpDemo.GathGameState;
   import com.titch.GatherUpDemo.GathPlayer;
   import com.titch.GatherUpDemo.GathSprite;
   import data.Library;
   import flash.utils.ByteArray;
   
   public class GathEventManager extends FlxCore
   {
      
      private static var PC:GathPlayer;
      
      public static var entity_index:Object;
      
      public static var variable_index:Object;
      
      private var m_wait_timer:Number;
      
      private var image_object:FlxSprite;
      
      private var m_event_data:XMLList;
      
      private var m_data_stack:Array;
      
      private var m_callback:Function;
      
      private var NPC_LIST:XMLList;
      
      private var m_scene_name:String;
      
      public function GathEventManager(param1:Class, param2:Function = null)
      {
         super();
         entity_index = new Object();
         this.m_data_stack = new Array();
         this.m_event_data = toXML(param1).scenes.*;
         this.m_callback = param2;
         this.NPC_LIST = toXML(param1).npcs.*;
      }
      
      public static function registerEntity(param1:GathSprite, param2:String = "") : void
      {
         if(param1.id == "" && param2 == "")
         {
            FlxG.log("Register Entity Failed, No ID tag");
            return;
         }
         if(param2 != "")
         {
            param1.id = param2;
         }
         entity_index[param1.id] = param1;
         FlxG.log("Registered " + param1.id);
      }
      
      public static function registerPC(param1:GathPlayer) : void
      {
         PC = param1;
      }
      
      public static function toXML(param1:Class) : XML
      {
         var _loc2_:ByteArray = new param1() as ByteArray;
         XML.prettyPrinting = false;
         XML.ignoreWhitespace = true;
         return XML(_loc2_.readUTFBytes(_loc2_.length));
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
               this.m_data_stack.push(new GathEvent(_loc3_.child(param2).*));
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
      
      private function event_save() : void
      {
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
         if(this.script == null)
         {
            return;
         }
         var _loc1_:XML = this.next_line;
         FlxG.log(XML(_loc1_).toXMLString());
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
            case "set":
               _loc3_ = _loc1_.toString().split(":",2);
               break;
            case "anim":
               _loc3_ = _loc1_.toString().split(":",3);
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
         var _loc3_:GathEmote = new GathEmote();
         var _loc4_:GathSprite = entity_index[param1];
         _loc3_.play(param2);
         _loc3_.x = _loc4_.x;
         _loc3_.y = _loc4_.y - 16;
         FlxG.state.add(_loc3_);
         this.run();
      }
      
      private function event_resume() : void
      {
         this.run();
      }
      
      public function event_anim(... rest) : void
      {
         trace(rest.length);
         if(rest.length == 3)
         {
            GathSprite(entity_index[rest[0]]).triggerAnim(rest[1]);
         }
         else if(rest.length == 4)
         {
            GathSprite(entity_index[rest[0]]).triggerAnim(rest[1],rest[2]);
         }
         else
         {
            FlxG.log("ERROR, wrong num of args");
         }
         this.run();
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
         if(this.script.branch(param1) != null)
         {
            this.m_data_stack.unshift(new GathEvent(this.script.branch(param1).*));
         }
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
            FlxG.log("first value is dynamic " + param1);
            _loc8_ = param1.split(".",2);
            _loc4_ = int(entity_index[_loc8_[0]][_loc8_[1]]);
         }
         else
         {
            FlxG.log("first value is fixed " + param1);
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
         FlxG.log("second value is fixed " + param3);
         _loc5_ = int(param3);
         FlxG.log("is " + _loc4_ + " " + param2 + " " + _loc5_);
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
            FlxG.log("yes");
            this.loadBranch(0);
         }
         else
         {
            FlxG.log("no");
            this.loadBranch(1);
         }
      }
      
      public function event_end() : void
      {
         if(this.m_data_stack[0] != null)
         {
            this.m_data_stack = new Array();
         }
         FlxG.log("post event end");
         if(PC.hud.events != null && PC.hud.events.visible)
         {
            this.event_close();
         }
         this.post_event();
      }
      
      private function post_event() : void
      {
         PC.eventEnd();
      }
      
      private function event_set(param1:String, param2:Number) : void
      {
         var _loc3_:Array = new Array();
         _loc3_ = param1.split(".",2);
         entity_index[_loc3_[0]][_loc3_[1]] += param2;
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
      
      public function get next_line() : XML
      {
         return this.script.current_line;
      }
      
      public function loadBlock(param1:int = 0) : void
      {
         this.m_data_stack.unshift(new GathEvent(this.script.block));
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
      
      public function get script() : GathEvent
      {
         return this.m_data_stack[0];
      }
      
      private function event_music(param1:String) : void
      {
         FlxG.stopMusic();
         if(Library[param1] != null)
         {
            FlxG.setMusic(Library[param1]);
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
            if(_loc3_.@name == param1 && _loc3_.children()[param2] != null)
            {
               this.m_data_stack.unshift(new GathEvent(_loc3_.children()[param2].*));
               if(_loc3_.attributes().length() == 1)
               {
                  PC.disableControl();
               }
               this.run();
               return;
            }
         }
         trace("No Script: " + param1 + " Event No." + String(param2));
      }
      
      public function event_function(... rest) : void
      {
         if(rest.length == 2)
         {
            entity_index[rest[0]][rest[1]].apply();
         }
         else if(rest.length == 1)
         {
            (FlxG.state as GathGameState)[rest[0]].apply();
         }
         else
         {
            FlxG.log("Evt Manager Error: event_function() too many arguements");
         }
         this.run();
      }
      
      public function event_reload() : void
      {
         this.run();
      }
      
      private function event_advance(param1:String, param2:int = -1) : void
      {
         GathSprite(entity_index[param1]).advance(param2);
      }
      
      private function event_choice(... rest) : void
      {
         PC.hud.events.setChoice(rest);
      }
      
      public function event_restart() : void
      {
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
         if($args.length == 1)
         {
            PC.hud.events.setDialog($args[0],"");
         }
         else if($args.length == 2)
         {
            face_id = this.NPC_LIST.(ID == $args[0]).FACE;
            name = this.NPC_LIST.(ID == $args[0]).NAME;
            PC.hud.events.setDialog(name + ":" + String($args[1]),face_id);
         }
      }
      
      private function event_quake(param1:Number, param2:Number) : void
      {
         FlxG.quake(param1,param2);
         this.run();
      }
      
      public function event_image(param1:String) : void
      {
         if(this.image_object != null)
         {
            this.image_object.kill();
         }
         if(param1 == "none")
         {
            this.run();
            return;
         }
         var _loc2_:Class = Library[param1];
         this.image_object = new FlxSprite(_loc2_,0,0,false,false);
         this.image_object.scrollFactor.x = this.image_object.scrollFactor.y = 0;
         PC.hud.add(this.image_object);
         this.run();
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

