package com.titch.GatherUpDemo.gui
{
   import com.adamatomic.flixel.FlxG;
   import com.adamatomic.flixel.FlxLayer;
   import com.titch.GatherUpDemo.backend.GathEventManager;
   import data.Library;
   
   public class GathHUDEvent extends FlxLayer
   {
      
      private var m_choice_count:int;
      
      private var m_cur_char:int;
      
      private var m_blip_timer:Number;
      
      private var m_choice_string:String = "Yes / No";
      
      private var m_string:String;
      
      private const WIDTH:int = 304;
      
      private const HEIGHT:int = 54;
      
      private var m_anim_timer:int;
      
      private var m_choice_pointer:GathHUDSprite;
      
      private var m_choice_text:GathHUDText;
      
      private var m_allTextVisible:Boolean = false;
      
      private var m_use_face:Boolean = false;
      
      private var m_face_pic:GathFaces;
      
      private var m_decos_visible:Boolean;
      
      private var m_choice_pos:int;
      
      private var m_choice_bg:GathHUDSprite;
      
      private var m_bg:GathHUDSprite;
      
      private const X:int = 8;
      
      private const Y:int = 170;
      
      private var m_manager:GathEventManager;
      
      private var m_next_indicator:GathHUDSprite;
      
      private var m_text:GathHUDText;
      
      private var m_flash_timer:int;
      
      private var m_isChoice:Boolean;
      
      public function GathHUDEvent(param1:GathEventManager)
      {
         super();
         this.m_manager = param1;
         visible = false;
      }
      
      private function updateText() : void
      {
         this.m_blip_timer -= FlxG.elapsed;
         if(FlxG.justPressed(FlxG.B) && !this.m_allTextVisible)
         {
            this.m_cur_char = this.m_string.length - 1;
         }
         if(this.m_cur_char <= this.m_string.length)
         {
            ++this.m_cur_char;
            this.m_text.setText(this.m_string.substr(0,this.m_cur_char),true);
            if(this.m_blip_timer <= 0)
            {
               FlxG.play(Library.snd_talk_blip,0.5);
               this.m_blip_timer = 0.1;
            }
         }
         else
         {
            this.m_allTextVisible = true;
            add(this.m_next_indicator);
         }
      }
      
      public function setChoice(param1:Array) : void
      {
         var _loc2_:String = null;
         var _loc4_:int = 0;
         var _loc6_:int = 0;
         var _loc7_:int = 0;
         var _loc8_:int = 0;
         var _loc9_:int = 0;
         var _loc10_:int = 0;
         var _loc3_:int = 0;
         var _loc5_:String = "";
         for each(_loc2_ in param1)
         {
            _loc4_ = _loc2_.length;
            _loc5_ += _loc2_ + "\n";
            if(_loc4_ > _loc3_)
            {
               _loc3_ = _loc4_;
            }
         }
         this.m_choice_count = param1.length;
         _loc6_ = 4;
         _loc7_ = param1.length * 14 + _loc6_;
         _loc8_ = _loc3_ * 7 + _loc6_;
         _loc9_ = (320 - _loc8_) / 2;
         _loc10_ = (200 - _loc7_) / 2;
         this.m_choice_pos = 0;
         this.m_choice_bg = new GathHUDSprite(null,_loc9_,_loc10_,false,false,_loc8_,_loc7_,1711289207);
         this.m_choice_text = new GathHUDText(_loc9_ + 2,_loc10_ + 2,_loc8_ - _loc6_,_loc7_ - _loc6_,_loc5_,16777215,"ProFont",9,"left");
         this.m_choice_pointer = new GathHUDSprite(Library.img_hud_pointer,_loc9_ - 15,_loc10_ + 4,true,false);
         this.m_choice_pointer.addAnimation("idle",[0,1,2,1],12);
         this.m_choice_pointer.play("idle");
         add(this.m_choice_bg);
         add(this.m_choice_text);
         add(this.m_choice_pointer);
         this.m_isChoice = true;
      }
      
      public function closeChoice() : void
      {
         this.m_choice_bg.kill();
         this.m_choice_text.kill();
         this.m_choice_pointer.kill();
         this.m_isChoice = false;
      }
      
      override public function update() : void
      {
         var _loc1_:Boolean = false;
         if(!visible)
         {
            return;
         }
         if(FlxG.justPressed(FlxG.A) && visible)
         {
            if(!this.m_allTextVisible)
            {
               this.m_cur_char = this.m_string.length - 1;
               return;
            }
            if(!this.m_isChoice)
            {
               this.m_manager.run();
            }
            else
            {
               this.m_manager.loadBranch(this.m_choice_pos);
               this.closeChoice();
            }
         }
         if(this.m_isChoice)
         {
            if(FlxG.justPressed(FlxG.DOWN))
            {
               ++this.m_choice_pos;
               _loc1_ = true;
            }
            if(FlxG.justPressed(FlxG.UP))
            {
               --this.m_choice_pos;
               _loc1_ = true;
            }
            if(this.m_choice_pos < 0)
            {
               this.m_choice_pos = this.m_choice_count;
            }
            else if(this.m_choice_pos >= this.m_choice_count)
            {
               this.m_choice_pos = 0;
            }
            if(_loc1_)
            {
               this.m_choice_pointer.y = this.m_choice_text.y + this.m_choice_pos * 11;
            }
         }
         if(this.m_anim_timer >= 0 && this.m_anim_timer != 10)
         {
            if(this.m_anim_timer < 10)
            {
               ++this.m_anim_timer;
               this.m_bg.scale.x = this.m_anim_timer * 0.1;
               this.m_bg.scale.y = this.m_anim_timer * 0.1;
            }
            else if(this.m_anim_timer <= 19)
            {
               ++this.m_anim_timer;
               this.m_bg.scale.x = 1 - (this.m_anim_timer - 10) * 0.1;
               this.m_bg.scale.y = 1 - (this.m_anim_timer - 10) * 0.1;
            }
            if(this.m_anim_timer == 20)
            {
               this.m_bg.kill();
               visible = false;
            }
         }
         else if(!this.m_allTextVisible)
         {
            if(!this.m_decos_visible)
            {
               add(this.m_face_pic);
               add(this.m_text);
               this.m_decos_visible = true;
            }
            this.updateText();
         }
         else if(this.m_flash_timer >= 5)
         {
            this.m_next_indicator.play("press");
         }
         else
         {
            ++this.m_flash_timer;
         }
         super.update();
      }
      
      public function setDialog(param1:String = "This is a test", param2:String = "") : void
      {
         var _loc3_:int = 0;
         var _loc5_:int = 0;
         if(!visible)
         {
            this.open(param1,param2);
         }
         this.m_flash_timer = 0;
         this.m_next_indicator.play("idle",true);
         this.m_allTextVisible = false;
         var _loc4_:int = 1;
         this.m_cur_char = 0;
         this.m_text.setText("");
         this.m_blip_timer = 0;
         this.m_text.x = this.X + 52;
         this.m_text.width = this.WIDTH - 52;
         this.m_face_pic.visible = true;
         _loc3_ = 44;
         if(param2 == "")
         {
            this.m_face_pic.visible = false;
            this.m_text.x = this.X + 1;
            this.m_text.width = this.WIDTH - 4;
         }
         this.m_face_pic.setFace(param2);
         this.m_string = param1;
         FlxG.log(param1);
      }
      
      public function open(param1:String = "", param2:String = "") : void
      {
         this.m_anim_timer = 0;
         this.m_text = new GathHUDText(this.X + 1,this.Y + 1,this.WIDTH - 48,this.HEIGHT - 2,param1,16777215,null,8,"left");
         this.m_bg = new GathHUDSprite(null,this.X,this.Y,false,false,this.WIDTH,this.HEIGHT,2281714551);
         this.m_face_pic = new GathFaces();
         this.m_next_indicator = new GathHUDSprite(Library.img_x_icon,this.X + this.WIDTH - 16,this.Y + this.HEIGHT - 16,true,false,9,15);
         this.m_next_indicator.addAnimation("idle",[0]);
         this.m_next_indicator.addAnimation("press",[0,1,1,2,0,0,0,0],12,true);
         visible = true;
         add(this.m_bg);
         this.setDialog(param1,param2);
      }
      
      public function close() : void
      {
         this.m_decos_visible = false;
         this.m_anim_timer = 11;
         this.m_string = "";
         this.m_text.setText("");
         this.m_allTextVisible = false;
         this.m_cur_char = 0;
         this.m_text.kill();
         this.m_face_pic.kill();
         this.m_next_indicator.kill();
      }
   }
}

