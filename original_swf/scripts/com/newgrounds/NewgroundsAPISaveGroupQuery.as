package com.newgrounds
{
   import flash.events.EventDispatcher;
   
   public class NewgroundsAPISaveGroupQuery extends EventDispatcher
   {
      
      public static const TABLE_FILES:uint = 1;
      
      public static const TABLE_KEYS:uint = 2;
      
      public static const TABLE_RATINGS:uint = 3;
      
      public static const FILE_ID:uint = 0;
      
      public static const AUTHOR_ID:uint = 1;
      
      public static const AUTHOR_NAME:uint = 2;
      
      public static const FILE_NAME:uint = 3;
      
      public static const CREATED_ON:uint = 4;
      
      public static const UPDATED_ON:uint = 5;
      
      public static const TOTAL_VIEWS:uint = 6;
      
      public static const FILE_STATUS:uint = 7;
      
      public static const SCORE:String = "score";
      
      public static const TOTAL_VOTES:String = "votes";
      
      private var _group:NewgroundsAPISaveGroup;
      
      private var _fileConditions:Array;
      
      private var _ratingConditions:Array;
      
      private var _resultsPerPage:uint;
      
      private var _sortConditions:Array;
      
      private var _lookupRatings:Array;
      
      private var _randomizeResults:Boolean;
      
      private var _lookupKeys:Array;
      
      private var _page:uint;
      
      private var _groupBy:Array;
      
      private var _keyConditions:Array;
      
      public function NewgroundsAPISaveGroupQuery(param1:NewgroundsAPISaveGroup)
      {
         super();
         _group = param1;
         reset();
      }
      
      public function addKeyCondition(param1:String, param2:String, param3:*) : void
      {
         var _loc4_:NewgroundsAPIKey = _group.getKeyByName(param1);
         if(!_loc4_)
         {
            return;
         }
         if(!checkValue(param3,_loc4_.type))
         {
            return;
         }
         _keyConditions.push({
            "key":_loc4_.id,
            "operator":param2,
            "value":param3
         });
      }
      
      public function sortOn(param1:uint, param2:Boolean = false) : void
      {
         addSortCondition(TABLE_FILES,param1,param2);
      }
      
      public function set isRandomized(param1:Boolean) : void
      {
         _randomizeResults = param1;
      }
      
      public function get isRandomized() : Boolean
      {
         return _randomizeResults;
      }
      
      public function groupByRating(param1:String) : void
      {
         var _loc2_:NewgroundsAPIRating = _group.getRatingByName(param1);
         if(!_loc2_)
         {
            return;
         }
         _groupBy.push({
            "table":TABLE_RATINGS,
            "field":_loc2_.id
         });
      }
      
      public function execute() : void
      {
         NewgroundsAPI.executeSaveQuery(this);
      }
      
      public function get page() : uint
      {
         return _page;
      }
      
      public function groupByKey(param1:String) : void
      {
         var _loc2_:NewgroundsAPIKey = _group.getKeyByName(param1);
         if(!_loc2_)
         {
            return;
         }
         _groupBy.push({
            "table":TABLE_KEYS,
            "field":_loc2_.id
         });
      }
      
      public function sortOnKey(param1:String, param2:Boolean = false) : void
      {
         addSortCondition(TABLE_KEYS,_group.getKeyByName(param1).id,param2);
      }
      
      public function toObject() : Object
      {
         var _loc1_:Object = {
            "page":_page,
            "num_results":_resultsPerPage
         };
         if(isRandomized)
         {
            _loc1_.randomize = 1;
         }
         if(Boolean(_fileConditions) && _fileConditions.length > 0)
         {
            _loc1_.file_conditions = _fileConditions;
         }
         if(Boolean(_keyConditions) && _keyConditions.length > 0)
         {
            _loc1_.key_conditions = _keyConditions;
         }
         if(Boolean(_ratingConditions) && _ratingConditions.length > 0)
         {
            _loc1_.rating_conditions = _ratingConditions;
         }
         if(Boolean(_sortConditions) && _sortConditions.length > 0)
         {
            _loc1_.sort_conditions = _sortConditions;
         }
         if(Boolean(_lookupKeys) && _lookupKeys.length > 0)
         {
            _loc1_.lookup_keys = _lookupKeys;
         }
         if(Boolean(_lookupRatings) && _lookupRatings.length > 0)
         {
            _loc1_.lookup_ratings = _lookupRatings;
         }
         if(Boolean(_groupBy) && _groupBy.length > 0)
         {
            _loc1_.group_by = _groupBy;
         }
         return _loc1_;
      }
      
      public function reset() : void
      {
         _fileConditions = [];
         _keyConditions = [];
         _ratingConditions = [];
         _sortConditions = [];
         _groupBy = [];
         _lookupKeys = [];
         _lookupRatings = [];
         _randomizeResults = false;
         _resultsPerPage = 20;
         _page = 1;
      }
      
      public function includeKey(param1:String) : void
      {
         var _loc2_:NewgroundsAPIKey = _group.getKeyByName(param1);
         if(_loc2_)
         {
            _lookupKeys.push(_loc2_.id);
         }
      }
      
      private function checkValue(param1:*, param2:uint) : Boolean
      {
         return true;
      }
      
      public function set page(param1:uint) : void
      {
         _page = param1;
      }
      
      public function addRatingCondition(param1:String, param2:String, param3:*, param4:String = "score") : void
      {
         var _loc5_:NewgroundsAPIRating = _group.getRatingByName(param1);
         if(!_loc5_)
         {
            return;
         }
         _ratingConditions.push({
            "rating":_loc5_.id,
            "operator":param2,
            "value":param3,
            "column":param4
         });
      }
      
      public function includeRating(param1:String) : void
      {
         var _loc2_:NewgroundsAPIRating = _group.getRatingByName(param1);
         if(_loc2_)
         {
            _lookupRatings.push(_loc2_.id);
         }
      }
      
      public function sortOnRating(param1:String, param2:Boolean = false, param3:String = "score") : void
      {
         addSortCondition(TABLE_RATINGS,_group.getRatingByName(param1).id,param2,param3);
      }
      
      public function set resultsPerPage(param1:uint) : void
      {
         _resultsPerPage = param1;
      }
      
      public function excludeRating(param1:String) : void
      {
         var _loc2_:NewgroundsAPIRating = _group.getRatingByName(param1);
         var _loc3_:uint = 0;
         while(_loc3_ < _lookupRatings.length)
         {
            if(_lookupRatings[_loc3_] == _loc2_.id)
            {
               _lookupRatings.splice(_loc3_,1);
               return;
            }
            _loc3_++;
         }
      }
      
      public function addFileCondition(param1:uint, param2:String, param3:*) : void
      {
         _fileConditions.push({
            "field":param1,
            "operator":param2,
            "value":param3
         });
      }
      
      public function excludeKey(param1:String) : void
      {
         var _loc2_:NewgroundsAPIKey = _group.getKeyByName(param1);
         var _loc3_:uint = 0;
         while(_loc3_ < _lookupKeys.length)
         {
            if(_lookupKeys[_loc3_] == _loc2_.id)
            {
               _lookupKeys.splice(_loc3_,1);
               return;
            }
            _loc3_++;
         }
      }
      
      public function get resultsPerPage() : uint
      {
         return _resultsPerPage;
      }
      
      public function get groupId() : uint
      {
         return _group.id;
      }
      
      override public function toString() : String
      {
         return "";
      }
      
      private function addSortCondition(param1:uint, param2:uint, param3:Boolean = false, param4:* = null) : void
      {
         var _loc5_:Object = {
            "table":param1,
            "field":param2,
            "desc":param3
         };
         if(param4)
         {
            _loc5_.extra = param4;
         }
         _sortConditions.push(_loc5_);
      }
      
      public function groupBy(param1:uint) : void
      {
         _groupBy.push({
            "table":TABLE_FILES,
            "field":param1
         });
      }
      
      public function get group() : NewgroundsAPISaveGroup
      {
         return _group;
      }
   }
}

