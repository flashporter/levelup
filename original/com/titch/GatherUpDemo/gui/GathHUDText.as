package com.titch.GatherUpDemo.gui
{
   import com.adamatomic.flixel.FlxText;
   
   public class GathHUDText extends FlxText
   {
      
      private var m_shadow:Boolean = false;
      
      private var m_shadow_effect:FlxText;
      
      public function GathHUDText(param1:Number, param2:Number, param3:uint, param4:uint, param5:String, param6:uint = 65535, param7:String = null, param8:uint = 8, param9:String = null, param10:Number = 0, param11:Boolean = false)
      {
         super(param1,param2,param3,param4,param5,param6,param7,param8,param9,param10);
         scrollFactor.x = 0;
         scrollFactor.y = 0;
         this.m_shadow = param11;
         if(param11)
         {
            this.m_shadow_effect = new GathHUDText(param1 + 1,param2 + 1,param3,param4,param5,0,param7,param8,param9,param10);
         }
      }
      
      public function get shadow() : FlxText
      {
         return this.m_shadow_effect;
      }
      
      override public function setText(param1:String, param2:Boolean = false) : void
      {
         if(this.m_shadow)
         {
            this.m_shadow_effect.setText(param1);
         }
         super.setText(param1,param2);
      }
   }
}

