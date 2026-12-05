package com.titch.GatherUpDemo.effects
{
   import com.adamatomic.flixel.FlxArray;
   import com.adamatomic.flixel.FlxG;
   import com.adamatomic.flixel.FlxLayer;
   import com.adamatomic.flixel.FlxSprite;
   import data.Library;
   
   public class GathEffects extends FlxLayer
   {
      
      private var m_new_drop:FlxSprite;
      
      public var thunder:Boolean;
      
      private var m_drops:FlxArray;
      
      private var m_timer:Number;
      
      public var rain:Boolean;
      
      private var m_drop_amount:int = 3;
      
      private var m_thunder_timer:Number = 0;
      
      private const DROP_TIME:Number = 0.1;
      
      public function GathEffects()
      {
         super();
         this.rain = false;
         this.thunder = false;
         this.m_drops = new FlxArray();
         this.m_thunder_timer = Math.random() * 3 + 2.5;
      }
      
      override public function update() : void
      {
         var _loc1_:int = 0;
         if(this.rain)
         {
            _loc1_ = 0;
            while(_loc1_ <= this.m_drop_amount)
            {
               this.m_new_drop = new FlxSprite(null,Math.random() * 320,-10,false,false,1,7,1433892829);
               this.m_new_drop.maxVelocity.y = 300;
               this.m_new_drop.velocity.y = Math.random() * 30 + 270;
               this.m_new_drop.scrollFactor.x = this.m_new_drop.scrollFactor.y = 0;
               this.m_drops.unshift(this.m_new_drop);
               add(this.m_drops[0]);
               if(this.m_drops.length > 200)
               {
                  FlxSprite(this.m_drops.pop()).kill();
               }
               _loc1_++;
            }
         }
         if(this.thunder)
         {
            this.m_thunder_timer -= FlxG.elapsed;
            if(this.m_thunder_timer < 0)
            {
               if(int(Math.random() * 2) == 1)
               {
                  FlxG.play(Library.snd_amb_thunder);
               }
               else
               {
                  FlxG.play(Library.snd_amb_thunder_2);
               }
               this.m_thunder_timer = Math.random() * 3 + 4.5;
               FlxG.flash(4294967295,0.5,null,true);
            }
         }
         super.update();
      }
   }
}

