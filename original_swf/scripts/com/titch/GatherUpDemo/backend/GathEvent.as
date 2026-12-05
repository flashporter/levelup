package com.titch.GatherUpDemo.backend
{
   import com.adamatomic.flixel.FlxCore;
   
   public class GathEvent extends FlxCore
   {
      
      private var m_pointer:int = -1;
      
      private var m_script:XMLList;
      
      public function GathEvent(param1:XMLList)
      {
         super();
         this.m_script = param1;
      }
      
      public function get current_line() : XML
      {
         ++this.m_pointer;
         if(this.m_pointer < this.length)
         {
            return this.m_script[this.m_pointer];
         }
         return XML("<break />");
      }
      
      public function branch(param1:int) : XMLList
      {
         return this.m_script[this.m_pointer].child(param1);
      }
      
      public function get block() : XMLList
      {
         return this.m_script[this.m_pointer].*;
      }
      
      public function get length() : int
      {
         return this.m_script.length();
      }
      
      public function get finished() : Boolean
      {
         return this.m_pointer >= this.m_script.length();
      }
      
      public function toString() : String
      {
         return this.m_script.toXMLString();
      }
   }
}

