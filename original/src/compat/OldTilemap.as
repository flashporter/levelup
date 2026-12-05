package compat
{
   import com.adamatomic.flixel.FlxTilemap;
   import com.adamatomic.flixel.FlxG;

   /* Flixel 1.x tilemap: (mapData, tileGraphic, collideIndex, drawIndex);
      the tile size is the graphic's height (square tiles). */
   public class OldTilemap extends FlxTilemap
   {
      public function OldTilemap(MapData:String, TileGraphic:Class,
         CollideIndex:uint = 1, DrawIndex:uint = 1)
      {
         super();
         var size:uint = FlxG.addBitmap(TileGraphic, false).height;
         loadMap(MapData, TileGraphic, size, size, 0, 0, DrawIndex, CollideIndex);
      }
   }
}
