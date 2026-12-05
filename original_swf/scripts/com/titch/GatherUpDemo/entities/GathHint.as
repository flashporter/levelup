package com.titch.GatherUpDemo.entities
{
   import com.adamatomic.flixel.FlxG;
   import com.adamatomic.flixel.FlxSprite;
   import com.titch.GatherUpDemo.GathGameState;
   import data.Library;
   
   public class GathHint extends GathTrigger
   {
      
      private var m_hint_text:String;
      
      protected var m_hint:FlxSprite;
      
      public function GathHint(param1:int, param2:int, param3:int)
      {
         super(param1,param2 - 1,param3,Library.img_sign,20,28);
         alpha = 1;
         offset.y = -4;
         offset.x = 6;
         this.m_hint_text = Library.HintList.child(param3);
         m_type = ONCE;
      }
      
      private function hideHint() : void
      {
         if(this.m_hint == null)
         {
            return;
         }
         this.m_hint.kill();
      }
      
      public function showHint() : void
      {
         if(!visible)
         {
            return;
         }
         this.m_hint = new FlxSprite(Library.img_down_icon,x + 4,y - 10,true,false,9,15);
         (FlxG.state as GathGameState).layer_main.add(this.m_hint);
         this.m_hint.addAnimation("idle",[0,1,1,2,0,0,0,0,0,0],12,true);
         this.m_hint.play("idle");
      }
      
      override public function trigger() : void
      {
         this.hideHint();
         if(!m_flag)
         {
            (FlxG.state as GathGameState).player.hud.addMessage(this.m_hint_text);
            m_flag = true;
         }
      }
   }
}

