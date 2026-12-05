package com.titch.LevelUp.backend
{
   import com.adamatomic.flixel.FlxArray;
   import com.adamatomic.flixel.FlxG;
   import com.adamatomic.flixel.FlxLayer;
   import com.adamatomic.flixel.FlxText;
   
   public class LevBossBG extends FlxLayer
   {
      
      private var m_objects:FlxArray = new FlxArray();
      
      private var m_timer:Number = 0;
      
      private var m_colours:Array = [2236996,2241348,3346739,3355443];
      
      private var m_words:Array = ["Rage","Hate","Fury","Scorn","Malice","Loathing","Fear","Agony","Terror","Pain","Cursed","Misery","Torment","Suffering","Darkness","Shadows","Evil","Malevolent","Venom","Anathema"];
      
      private var m_size:Array = [8,12,16,18,24,32];
      
      public function LevBossBG()
      {
         super();
         visible = false;
      }
      
      override public function update() : void
      {
         var _loc1_:int = 0;
         var _loc2_:FlxText = null;
         this.m_timer -= FlxG.elapsed;
         if(this.m_timer < 0)
         {
            _loc2_ = this.generateWord();
            if(this.m_objects.length < 50)
            {
               this.add(_loc2_);
               this.m_objects.add(_loc2_);
            }
            this.m_timer = 0.1;
         }
         super.update();
      }
      
      public function scramble() : void
      {
         var _loc1_:FlxText = null;
         for each(_loc1_ in this.m_objects)
         {
            _loc1_.setText(this.m_words[int(Math.random() * 20)]);
         }
      }
      
      public function generateWord() : FlxText
      {
         var _loc1_:FlxText = null;
         var _loc2_:int = int(Math.random() * 4);
         var _loc3_:int = _loc2_ * 5 + int(Math.random() * 5);
         var _loc4_:int = int(this.m_size[int(Math.random() * 6)]);
         var _loc5_:int = int(Math.random() * 320);
         var _loc6_:int = int(Math.random() * 240);
         _loc1_ = new FlxText(_loc5_,_loc6_,160,46,this.m_words[_loc3_],this.m_colours[_loc2_],null,_loc4_,"left",0);
         _loc1_.scrollFactor.x = _loc1_.scrollFactor.y = Math.random() * 0.3;
         return _loc1_;
      }
   }
}

