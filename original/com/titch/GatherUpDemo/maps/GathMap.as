package com.titch.GatherUpDemo.maps
{
   public class GathMap
   {
      
      private var m_chipset:Class;
      
      private var m_music:Class;
      
      private var m_tilemap:Class;
      
      private var m_name:String;
      
      public function GathMap(param1:Class, param2:Class, param3:String = "", param4:Class = null)
      {
         super();
         this.m_chipset = param1;
         this.m_tilemap = param2;
         this.m_music = param4;
         this.m_name = param3;
      }
      
      public function get music() : Class
      {
         return this.m_music;
      }
      
      public function get name() : String
      {
         return this.m_name;
      }
      
      public function get tiles() : Class
      {
         return this.m_tilemap;
      }
      
      public function get chipset() : Class
      {
         return this.m_chipset;
      }
   }
}

