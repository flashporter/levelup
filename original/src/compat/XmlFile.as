package compat
{
   /* Hand-written in game/compat1.c (as2c --hand XmlFile_load): the original
      loads these XML documents from ByteArrayAsset embeds, but the engine's
      embed classes carry no bytes. Read the file from romfs and parse it. */
   public class XmlFile
   {
      public static function load(path:String) : XML
      {
         return null;
      }
   }
}
