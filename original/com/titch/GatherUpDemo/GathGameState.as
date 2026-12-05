package com.titch.GatherUpDemo
{
   import com.adamatomic.flixel.FlxArray;
   import com.adamatomic.flixel.FlxG;
   import com.adamatomic.flixel.FlxLayer;
   import com.adamatomic.flixel.FlxSprite;
   import com.adamatomic.flixel.FlxState;
   import com.titch.GatherUpDemo.backend.GathEventManager;
   import com.titch.GatherUpDemo.effects.GathEffects;
   import com.titch.GatherUpDemo.enemies.GathEnemy;
   import com.titch.GatherUpDemo.enemies.GathOiler;
   import com.titch.GatherUpDemo.enemies.GathSpiker;
   import com.titch.GatherUpDemo.entities.GathExit;
   import com.titch.GatherUpDemo.entities.GathHint;
   import com.titch.GatherUpDemo.entities.GathTrigger;
   import com.titch.GatherUpDemo.gui.GathHUD;
   import com.titch.GatherUpDemo.hazards.GathShot;
   import com.titch.GatherUpDemo.maps.GathMap;
   import com.titch.GatherUpDemo.npcs.GathNPC;
   import com.titch.GatherUpDemo.npcs.GathNPCGhostSable;
   import com.titch.GatherUpDemo.npcs.GathNPCMentor;
   import com.titch.GatherUpDemo.pickups.GathPickup;
   import com.titch.LevelUp.LevGameState;
   import data.Library;
   import flash.geom.Point;
   import flash.utils.ByteArray;
   
   public class GathGameState extends FlxState
   {
      
      public var maplist:Array = [new GathMap(Library.chip_dark,Library.map_2,"OVERLAND"),new GathMap(Library.chip_temple,Library.map_1,"PORTAL TEMPLE",Library.mus_temple)];
      
      private var m_lst:XMLList;
      
      private var m_layer_bg:FlxLayer;
      
      private var m_layer_over:FlxLayer;
      
      public var layer_effects:GathEffects;
      
      private var m_layer_npc:FlxLayer;
      
      private var m_pickups:FlxArray;
      
      private var m_first_input:Boolean;
      
      private var m_check_move:Boolean;
      
      private var m_layer_hud:GathHUD;
      
      private var m_exits:FlxArray;
      
      private var m_npcs:FlxArray;
      
      public var Event_Manager:GathEventManager;
      
      private var m_triggers:FlxArray;
      
      private var m_hazards:FlxArray;
      
      private var m_enemies:FlxArray;
      
      private var m_tilemaps:FlxArray;
      
      private var m_p_square_y:int;
      
      private var m_p_square_x:int;
      
      private var m_collision:GathTilemap;
      
      private var m_layer_par:FlxLayer;
      
      public var layer_main:FlxLayer;
      
      private var m_player:GathPlayer;
      
      public function GathGameState()
      {
         super();
         this.m_npcs = new FlxArray();
         this.m_enemies = new FlxArray();
         this.m_triggers = new FlxArray();
         this.m_tilemaps = new FlxArray();
         this.m_pickups = new FlxArray();
         this.m_hazards = new FlxArray();
         this.m_exits = new FlxArray();
         this.m_layer_par = new FlxLayer();
         this.m_layer_bg = new FlxLayer();
         this.m_layer_npc = new FlxLayer();
         this.layer_main = new FlxLayer();
         this.m_layer_over = new FlxLayer();
         this.layer_effects = new GathEffects();
         this.m_layer_hud = new GathHUD();
         this.m_player = new GathPlayer(this.m_layer_hud);
         this.loadArea(0);
      }
      
      public function spawnPickups(param1:FlxArray) : void
      {
         var _loc2_:GathPickup = null;
         for each(_loc2_ in param1)
         {
            this.layer_main.add(_loc2_);
            this.m_pickups.add(_loc2_);
         }
         param1.clear();
      }
      
      public function getTarget() : GathEnemy
      {
         var _loc2_:GathEnemy = null;
         var _loc3_:Number = NaN;
         var _loc4_:GathSprite = null;
         var _loc1_:Number = 10000000000000000000;
         for each(_loc4_ in this.m_enemies)
         {
            if(!_loc4_.dead)
            {
               _loc3_ = (this.m_player.x_center - _loc4_.x_center) * (this.m_player.x_center - _loc4_.x_center) + (this.m_player.y_center - _loc4_.y_center) * (this.m_player.y_center - _loc4_.y_center) * 5;
               if(_loc3_ < this.player.max_distance && _loc1_ > _loc3_)
               {
                  _loc1_ = _loc3_;
                  _loc2_ = _loc4_ as GathEnemy;
               }
            }
         }
         return _loc2_;
      }
      
      public function collideExit(param1:GathExit, param2:GathPlayer) : void
      {
         param1.trigger();
      }
      
      public function decodeKey(param1:String) : void
      {
         var _loc3_:int = 0;
         var _loc9_:int = 0;
         var _loc10_:int = 0;
         var _loc11_:int = 0;
         var _loc2_:Array = [null,null,null,null];
         var _loc4_:String = param1;
         var _loc5_:int = 0;
         _loc4_ = _loc4_.replace(/-/g,"");
         FlxG.log(_loc4_);
         var _loc6_:Array = _loc4_.split("");
         var _loc7_:Array = [_loc6_[0],_loc6_[1],_loc6_[8],_loc6_[9],_loc6_[16],_loc6_[17],_loc6_[24],_loc6_[25]];
         var _loc8_:Array = [0,1,8,9,16,17,24,25];
         FlxG.log(String(_loc7_));
         _loc3_ = 0;
         while(_loc3_ <= 3)
         {
            _loc9_ = _loc6_[_loc3_ * 8] + _loc6_[_loc3_ * 8 + 1];
            _loc10_ = _loc9_ + _loc5_;
            FlxG.log(String(_loc10_));
            while(true)
            {
               for each(_loc11_ in _loc8_)
               {
                  if(_loc10_ == _loc11_)
                  {
                     _loc10_++;
                  }
               }
               if(_loc10_ <= 25)
               {
                  break;
               }
               _loc10_ = 0;
            }
            _loc2_[_loc3_] = _loc6_[_loc10_];
            _loc8_.push(_loc10_);
            _loc5_ = _loc10_;
            _loc3_++;
         }
         FlxG.log(String(_loc2_));
      }
      
      private function loadArea(param1:int) : void
      {
         var _loc2_:GathMap = null;
         _loc2_ = GathMap(this.maplist[param1]);
         var _loc3_:Class = _loc2_.tiles;
         var _loc4_:Class = _loc2_.chipset;
         var _loc5_:int = 0;
         this.Event_Manager = new GathEventManager(Library.events_data,null);
         add(this.Event_Manager);
         var _loc6_:ByteArray = new _loc3_() as ByteArray;
         XML.prettyPrinting = false;
         XML.ignoreWhitespace = false;
         var _loc7_:XML = XML(_loc6_.readUTFBytes(_loc6_.length));
         this.m_lst = _loc7_.objects;
         this.m_layer_par = new FlxLayer();
         this.m_layer_bg = new FlxLayer();
         this.m_layer_npc = new FlxLayer();
         this.layer_main = new FlxLayer();
         this.m_layer_over = new FlxLayer();
         this.layer_effects = new GathEffects();
         this.m_layer_hud = new GathHUD();
         this.m_collision = new GathTilemap(String(_loc7_.layer[3]),_loc4_,16,1,1);
         var _loc8_:GathTilemap = new GathTilemap(String(_loc7_.layer[0]),_loc4_,16,1,1);
         _loc8_.scrollFactor.x = 0.5;
         this.m_layer_par.add(_loc8_);
         this.m_layer_bg.add(new GathTilemap(String(_loc7_.layer[1]),_loc4_,16,1,1));
         this.m_layer_bg.add(new GathTilemap(String(_loc7_.layer[2]),_loc4_,16,1,1));
         this.layer_main.add(this.m_collision);
         this.layer_main.add(new GathTilemap(String(_loc7_.layer[4]),_loc4_,16,1,1));
         this.m_layer_over.add(new GathTilemap(String(_loc7_.layer[5]),_loc4_,16,1,1));
         add(this.m_layer_par);
         add(this.m_layer_bg);
         add(this.m_layer_npc);
         add(this.layer_main);
         add(this.m_layer_over);
         add(this.layer_effects);
         this.layer_main.add(this.m_player);
         this.layer_main.add(this.m_player.gun_sprite);
         FlxG.log(String(this.m_collision.width));
         FlxG.log(String(this.m_collision.height));
         this.addEnemies();
         this.addNPCs();
         this.addTriggers();
         this.addExits();
         GathEventManager.registerPC(this.m_player);
         GathEventManager.registerEntity(this.m_player,"Hero");
         this.m_player.x = this.m_lst.OBJ1.@x * 16;
         this.m_player.y = (this.m_lst.OBJ1.@y - 1) * 16 + 5;
         this.m_player.hud = this.m_layer_hud;
         add(this.m_layer_hud);
         FlxG.follow(this.m_player,3);
         FlxG.followAdjust(0.5,0);
         this.player.hud.addMessage("Entering Area " + _loc2_.name);
         this.player.init();
         if(_loc2_.music != null)
         {
            FlxG.setMusic(_loc2_.music);
         }
         if(!this.m_first_input)
         {
            this.player.hud.showTitle();
         }
      }
      
      public function thunder_off() : void
      {
         this.layer_effects.thunder = false;
      }
      
      public function getClimbSpot(param1:int, param2:int) : Point
      {
         var _loc3_:int = int(param1 / 16);
         var _loc4_:int = int(param2 / 16);
         if(this.m_collision.tileHasCollision(_loc3_,_loc4_) && !this.m_collision.tileHasCollision(_loc3_,_loc4_ - 1))
         {
            return new Point(_loc3_,_loc4_);
         }
         if(this.m_collision.tileHasCollision(_loc3_,_loc4_ + 1) && !this.m_collision.tileHasCollision(_loc3_,_loc4_))
         {
            return new Point(_loc3_,_loc4_ + 1);
         }
         return null;
      }
      
      public function collideTrigger(param1:GathTrigger, param2:GathPlayer) : void
      {
         param1.trigger();
         this.m_check_move = true;
      }
      
      public function get collision() : GathTilemap
      {
         return this.m_collision;
      }
      
      public function thunder_on() : void
      {
         this.layer_effects.thunder = true;
      }
      
      private function addEnemies() : void
      {
         var _loc1_:XML = null;
         var _loc2_:FlxSprite = null;
         for each(_loc1_ in this.m_lst.OBJ10)
         {
            this.m_enemies.push(new GathSpiker(_loc1_.@x,_loc1_.@y));
         }
         for each(_loc1_ in this.m_lst.OBJ11)
         {
            this.m_enemies.push(new GathOiler(_loc1_.@x,_loc1_.@y));
         }
         for each(_loc2_ in this.m_enemies)
         {
            this.layer_main.add(_loc2_);
         }
      }
      
      public function spawnProjectile(param1:FlxArray) : void
      {
         var _loc2_:GathShot = null;
         for each(_loc2_ in param1)
         {
            this.layer_main.add(_loc2_);
            this.m_hazards.add(_loc2_);
         }
         param1.clear();
      }
      
      override public function update() : void
      {
         var _loc1_:FlxSprite = null;
         if(!this.m_first_input && FlxG.kLeft || FlxG.kRight)
         {
            this.player.hud.hideTitle();
            this.m_first_input = true;
         }
         FlxG.overlapArray(this.m_npcs,this.m_player,this.collideNPC);
         FlxG.overlapArray(this.m_triggers,this.m_player,this.collideTrigger);
         FlxG.overlapArray(this.m_pickups,this.m_player,this.collidePickup);
         FlxG.overlapArray(this.m_exits,this.m_player,this.collideExit);
         FlxG.overlapArray(this.m_enemies,this.m_player,this.collideEnemy);
         FlxG.overlapArray(this.m_hazards,this.m_player,this.collideHazard);
         this.m_collision.collide(this.m_player);
         for each(_loc1_ in this.m_pickups)
         {
            this.m_collision.collide(_loc1_);
         }
         for each(_loc1_ in this.m_hazards)
         {
            this.m_collision.collide(_loc1_);
         }
         if(this.m_check_move && (int(this.player.x / 16) != this.m_p_square_x || int(this.player.y / 16) != this.m_p_square_y))
         {
            this.m_p_square_x = int(this.player.x / 16);
            this.m_p_square_y = int(this.player.y / 16);
            this.untrigger();
         }
         super.update();
      }
      
      public function rain_off() : void
      {
         this.layer_effects.rain = false;
         FlxG.stopMusic();
      }
      
      public function checkLOS(param1:Number, param2:Number, param3:Number, param4:Number) : Number
      {
         return this.m_collision.checkLOS(param1,param2,param3,param4);
      }
      
      private function collidePickup(param1:GathPickup, param2:GathPlayer) : void
      {
         param1.kill();
         param2.karma += 250;
         FlxG.play(Library.snd_karma_get);
      }
      
      public function collideNPC(param1:GathNPC, param2:GathPlayer) : void
      {
         if(FlxG.justPressed(FlxG.DOWN))
         {
            param1.talk();
         }
      }
      
      public function endDemo() : void
      {
         FlxG.switchState(LevGameState);
      }
      
      public function switchArea(param1:int) : void
      {
         this.layer_main.kill();
         this.m_layer_bg.kill();
         this.m_layer_par.kill();
         this.m_layer_over.kill();
         this.loadArea(param1);
      }
      
      public function collideEnemy(param1:GathEnemy, param2:GathPlayer) : void
      {
         param2.hurt(5);
      }
      
      public function collideHazard(param1:GathShot, param2:GathPlayer) : void
      {
         param2.hurt(5);
      }
      
      public function rain_on() : void
      {
         FlxG.setMusic(Library.snd_amb_rain,0.8,true);
         this.layer_effects.rain = true;
      }
      
      private function addNPCs() : void
      {
         var _loc1_:FlxSprite = null;
         this.m_npcs.push(new GathNPC("Child",this.m_lst.CHAR1.@x,this.m_lst.CHAR1.@y - 1,16,32,new Array(0,1,2,3),0,0,false));
         this.m_npcs.push(new GathNPC("Dead_Mom",this.m_lst.CHAR2.@x,this.m_lst.CHAR2.@y,32,16));
         this.m_npcs.push(new GathNPC("Dead_Dad",this.m_lst.CHAR3.@x,this.m_lst.CHAR3.@y,32,16));
         this.m_npcs.push(new GathNPCMentor(this.m_lst.CHAR4.@x,this.m_lst.CHAR4.@y));
         this.m_npcs.push(new GathNPCGhostSable(this.m_lst.CHAR5.@x,this.m_lst.CHAR5.@y));
         for each(_loc1_ in this.m_npcs)
         {
            this.m_layer_bg.add(_loc1_);
         }
      }
      
      private function addExits() : void
      {
         var _loc1_:XML = null;
         var _loc2_:FlxSprite = null;
         for each(_loc1_ in this.m_lst.EX)
         {
            this.m_exits.push(new GathExit(_loc1_.@x,_loc1_.@y,_loc1_.@map));
         }
         for each(_loc2_ in this.m_exits)
         {
            this.layer_main.add(_loc2_);
         }
      }
      
      public function get player() : GathPlayer
      {
         return this.m_player;
      }
      
      private function addTriggers() : void
      {
         var _loc1_:XML = null;
         var _loc2_:FlxSprite = null;
         for each(_loc1_ in this.m_lst.TR)
         {
            if(_loc1_.@id < 100)
            {
               this.m_triggers.push(new GathTrigger(_loc1_.@x,_loc1_.@y,_loc1_.@id));
            }
            if(_loc1_.@id >= 100)
            {
               this.m_triggers.push(new GathHint(_loc1_.@x,_loc1_.@y,_loc1_.@id - 100));
            }
         }
         for each(_loc2_ in this.m_triggers)
         {
            this.m_layer_bg.add(_loc2_);
         }
      }
      
      private function untrigger() : void
      {
         var _loc1_:GathTrigger = null;
         FlxG.log("untrigger");
         for each(_loc1_ in this.m_triggers)
         {
            _loc1_.reset();
         }
         this.m_check_move = false;
      }
   }
}

