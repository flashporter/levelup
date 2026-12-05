package com.titch.GatherUpDemo.gui
{
   import data.Library;
   
   public class GathFaces extends GathHUDSprite
   {
      
      public function GathFaces()
      {
         super(Library.img_faces,12,200 - 26,true);
         addAnimation("face_hero",[0]);
         addAnimation("face_mentor",[1]);
         addAnimation("face_sabel",[2]);
         play("face_boy");
      }
      
      public function setFace(param1:String) : Boolean
      {
         var _loc2_:uint = 0;
         while(_loc2_ < _animations.length)
         {
            if(_animations[_loc2_].name == param1)
            {
               play(param1);
               return true;
            }
            _loc2_++;
         }
         return false;
      }
   }
}

