package
{
   import com.adamatomic.flixel.FlxGame;
   import com.titch.LevelUp.FlxSplashState;
   
   public class LevelUp extends FlxGame
   {
      
      public function LevelUp()
      {
         super(320,240,FlxSplashState,2,9816831,true,4294967295);
         help("Jump","Menu","Nothing","Move");
      }
   }
}

