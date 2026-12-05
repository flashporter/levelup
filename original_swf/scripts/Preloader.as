package
{
   import com.newgrounds.flx.NewgroundsFlxFactory;
   
   [SWF(width="640", height="480", backgroundColor="#000000", frameRate="60")]
   public class Preloader extends NewgroundsFlxFactory
   {
      
      private var bg:Class = Preloader_bg;
      
      public function Preloader()
      {
         className = "LevelUp";
         ng_id = "9846";
         ng_encryption = "";
         advert_x = 170;
         advert_y = 30;
         background = this.bg;
         enableAds = false;
         version = "";
         super();
      }
   }
}

