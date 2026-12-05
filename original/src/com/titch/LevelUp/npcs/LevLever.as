package com.titch.LevelUp.npcs
{
   import compat.*;
   import com.adamatomic.flixel.FlxG;
   import com.titch.LevelUp.LevGameState;
   import com.titch.LevelUp.data.Library;
   
   public class LevLever extends LevNPC
   {
      
      public function LevLever(param1:int = 0, param2:int = 0)
      {
         super("Lever",Library.img_lever,param1 + 3,param2,16,32);
         addAnimation("off",[0]);
         addAnimation("switch",[0,1,2,3],6,false);
         play("off");
         m_idle = false;
      }
      
      public function activate() : void
      {
         FlxG.play(Library.snd_lever_push,1,false,false);
         LevGameState(FlxG.state).activatePumps();
         play("switch",true);
      }
   }
}

