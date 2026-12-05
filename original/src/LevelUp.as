package
{
   import compat.*;
   import com.adamatomic.flixel.FlxGame;
   import com.titch.LevelUp.LevGameState;
   
   public class LevelUp extends FlxGame
   {
      
      public function LevelUp()
      {
         super(320, 240, LevGameState, 2, 60, 30);
         help("Jump","Menu","Nothing","Move");
      }
   }
}

