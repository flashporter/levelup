package com.titch.LevelUp.gui
{
   import com.titch.LevelUp.data.Library;
   
   public class LevFaces extends LevHUDSprite
   {
      
      public function LevFaces()
      {
         super(Library.lev_faces,12,200 - 26,true);
         addAnimation("face_boy",[1]);
         addAnimation("face_girl",[0]);
         addAnimation("face_round_1",[2]);
         addAnimation("face_round_2",[3]);
         addAnimation("face_round_punk",[4]);
         addAnimation("face_round_wrestler",[5]);
         addAnimation("face_round_mama",[6]);
         addAnimation("face_square",[7]);
         addAnimation("face_square_striped",[8]);
         addAnimation("face_square_ghost",[9]);
         addAnimation("face_square_wide",[10]);
         addAnimation("face_square_baby",[11]);
         addAnimation("face_shadow",[12]);
         addAnimation("face_comp",[13]);
         addAnimation("face_lever",[14]);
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

