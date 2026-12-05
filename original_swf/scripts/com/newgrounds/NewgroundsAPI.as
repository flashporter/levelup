package com.newgrounds
{
   import com.adobe.crypto.MD5;
   import com.adobe.images.PNGEncoder;
   import com.adobe.serialization.json.JSON;
   import flash.display.DisplayObject;
   import flash.events.Event;
   import flash.events.EventDispatcher;
   import flash.events.IOErrorEvent;
   import flash.events.SecurityErrorEvent;
   import flash.net.SharedObject;
   import flash.net.URLRequestMethod;
   import flash.system.Capabilities;
   import flash.utils.ByteArray;
   import flash.utils.Dictionary;
   import flash.utils.Timer;
   
   public class NewgroundsAPI
   {
      
      private static var connected:Boolean;
      
      private static var user_id:Number;
      
      private static var user_email:String;
      
      private static var _saveFilePath:String;
      
      private static var publisher_id:uint;
      
      private static var debug:Boolean;
      
      private static var ad_url:String;
      
      private static var session_id:String;
      
      private static var timeoutTimer:Timer;
      
      private static var _medals:Array;
      
      private static var user_name:String;
      
      private static var tracker_id:uint;
      
      private static var movie_id:String;
      
      private static var encryption_key:String;
      
      private static var host:String;
      
      private static var version:String;
      
      private static var root:DisplayObject;
      
      private static var _inSaveQuery:Boolean;
      
      private static var _saveFile:NewgroundsAPISaveFile;
      
      private static var do_echo:Boolean = false;
      
      private static const GATEWAY_URL:String = "http://www.ngads.com/gateway_v2.php";
      
      private static const AD_TERMS_URL:String = "http://www.newgrounds.com/wiki/flashads/terms/";
      
      private static const COMMANDS_WIKI_URL:String = "http://www.newgrounds.com/wiki/flashapi/commands/";
      
      private static var _initialized:Boolean = false;
      
      private static var _saveGroups:Array = [];
      
      private static var _eventDispatcher:EventDispatcher = new EventDispatcher();
      
      private static var score_page_counts:Object = new Object();
      
      private static var compression_radix:String = "/g8236klvBQ#&|;Zb*7CEA59%s`Oue1wziFp$rDVY@TKxUPWytSaGHJ>dmoMR^<0~4qNLhc(I+fjn)X";
      
      private static var compressor:BaseN = new BaseN(compression_radix);
      
      public static var errors:Dictionary = NewgroundsAPIError.init_codes();
      
      private static var sharedObjects:Object = new Object();
      
      private static var _preload:Boolean = true;
      
      private static var _preloadAssets:Array = [];
      
      public static var periods:Object = getPeriodAliases();
      
      private static var period_aliases:Object = {
         "t":{
            "name":"Today",
            "alias":"TODAY"
         },
         "p":{
            "name":"Yesterday",
            "alias":"YESTERDAY"
         },
         "w":{
            "name":"This Week",
            "alias":"THIS_WEEK"
         },
         "m":{
            "name":"This Month",
            "alias":"THIS_MONTH"
         },
         "y":{
            "name":"This Year",
            "alias":"THIS_YEAR"
         },
         "a":{
            "name":"All-Time",
            "alias":"ALL_TIME"
         }
      };
      
      public function NewgroundsAPI()
      {
         super();
      }
      
      public static function setMovieVersion(param1:String) : void
      {
         if(Boolean(param1) && param1 != "")
         {
            version = param1;
         }
      }
      
      public static function get preload() : Boolean
      {
         return _preload;
      }
      
      public static function unlockMedal(param1:NewgroundsAPIMedal, param2:Boolean = false) : void
      {
         var _loc3_:Object = null;
         var _loc4_:Object = null;
         if(!param1)
         {
            sendError({"command_id":getCommandID("unlockMedal")},new NewgroundsAPIError("MISSING_PARAM","missing required medal name"));
            return;
         }
         if(hasUserSession() || debugMode)
         {
            sendMessage("Attempting to unlock \'" + param1.name + "\'");
            if(param1.unlocked)
            {
               sendWarning("Medal \'" + param1.name + "\' is already unlocked!");
               return;
            }
            _loc3_ = new Object();
            _loc3_.medal_id = param1.id;
            if(param2)
            {
               _loc3_.get_score = param2;
            }
            sendSecureCommand("unlockMedal",_loc3_);
         }
         else
         {
            sendMessage("Locally unlocking " + param1.name);
            if(param1.unlocked)
            {
               sendWarning("Medal \'" + param1.name + "\' is already unlocked!");
               return;
            }
            param1.unlocked = true;
            _loc4_ = loadLocal("medals_unlocked");
            if(!_loc4_)
            {
               _loc4_ = new Object();
            }
            _loc4_[param1.id.toString()] = true;
            saveLocal("medals_unlocked",_loc4_);
            callListener(NewgroundsAPIEvent.MEDAL_UNLOCKED,true,param1);
         }
      }
      
      public static function set preload(param1:Boolean) : void
      {
         _preload = param1;
      }
      
      private static function getHost() : String
      {
         return host;
      }
      
      private static function uncompressHex(param1:String) : String
      {
         var _loc4_:uint = 0;
         var _loc6_:String = null;
         var _loc7_:uint = 0;
         var _loc8_:String = null;
         var _loc2_:uint = uint(param1.charAt(0));
         var _loc3_:String = "";
         var _loc5_:uint = 1;
         while(_loc5_ < param1.length)
         {
            _loc6_ = param1.substr(_loc5_,4);
            _loc7_ = uint(compressor.decode(_loc6_));
            _loc8_ = _loc7_.toString(16);
            if(_loc5_ + 4 < param1.length)
            {
               _loc4_ = 6;
            }
            else
            {
               _loc4_ = _loc2_;
            }
            while(_loc8_.length < _loc4_)
            {
               _loc8_ = "0" + _loc8_;
            }
            _loc3_ += _loc8_;
            _loc5_ += 4;
         }
         return _loc3_;
      }
      
      public static function isFlashVersion(param1:uint, param2:uint = 0, param3:uint = 0, param4:uint = 0) : Boolean
      {
         var _loc6_:Array = Capabilities.version.split(" ")[1].split(",");
         var _loc7_:Array = arguments;
         var _loc8_:uint = 0;
         while(_loc8_ < _loc7_.length)
         {
            _loc6_[_loc8_] = uint(_loc6_[_loc8_]);
            _loc8_++;
         }
         _loc8_ = 0;
         while(_loc8_ < _loc7_.length)
         {
            if(_loc6_[_loc8_] > _loc7_[_loc8_])
            {
               return true;
            }
            if(_loc6_[_loc8_] < _loc7_[_loc8_])
            {
               return false;
            }
            _loc8_++;
         }
         return true;
      }
      
      public static function getMedalByName(param1:String) : NewgroundsAPIMedal
      {
         var _loc2_:NewgroundsAPIMedal = null;
         for each(_loc2_ in _medals)
         {
            if(_loc2_.name == param1)
            {
               return _loc2_;
            }
         }
         return null;
      }
      
      public static function hasUserEmail() : Boolean
      {
         return user_email != null && user_email != "";
      }
      
      public static function loadLocal(param1:String) : *
      {
         var sharedObj:SharedObject = null;
         var save_id:String = param1;
         try
         {
            if(!sharedObjects[save_id])
            {
               sharedObjects[save_id] = SharedObject.getLocal("ng_ap_secure_" + movie_id + "_" + save_id);
            }
            sharedObj = sharedObjects[save_id];
            if(Boolean(sharedObj) && Boolean(sharedObj.data) && Boolean(sharedObj.data[save_id]))
            {
               return decodeData(sharedObj.data[save_id]);
            }
            return null;
         }
         catch(e:Error)
         {
            sendWarning("loadLocal ERROR: " + e);
            return null;
         }
      }
      
      public static function getYesterdaysScores(param1:String, param2:Object) : void
      {
         getScores(param1,"y",param2,"getYesterdaysScores");
      }
      
      private static function callListener(param1:String, param2:Boolean = true, param3:* = undefined) : void
      {
         dispatchEvent(new NewgroundsAPIEvent(param1,param2,param3));
      }
      
      public static function sendSecureCommand(param1:String, param2:Object, param3:Object = null, param4:Object = null, param5:* = null) : void
      {
         if(!debug && !hasUserSession() && !hasUserEmail())
         {
            sendError({"command_id":getCommandID(param1)},new NewgroundsAPIError("IDENTIFICATION_REQUIRED","You must be logged in or provide an e-mail address ( using NewgroundsAPI.setUserEmail(\"name@domain.com\"); ) to use " + param1 + "()."));
            return;
         }
         if(!param1)
         {
            fatalError("Missing command","sendSecureCommand");
         }
         if(!param2)
         {
            fatalError("Missing secure_params","sendSecureCommand");
         }
         if(!param3)
         {
            param3 = new Object();
         }
         var _loc6_:String = "";
         var _loc7_:uint = 0;
         while(_loc7_ < 16)
         {
            _loc6_ += compression_radix.charAt(Math.floor(Math.random() * compression_radix.length));
            _loc7_++;
         }
         if(debug && !session_id)
         {
            param2.session_id = "";
         }
         else
         {
            param2.session_id = session_id;
         }
         param2.as_version = 3;
         param2.user_email = user_email;
         param2.publisher_id = publisher_id;
         param2.seed = _loc6_;
         param2.command_id = getCommandID(param1);
         var _loc8_:String = MD5.hash(_loc6_);
         var _loc9_:String = RC4.encrypt(com.adobe.serialization.json.JSON.encode(param2),encryption_key);
         var _loc10_:String = _loc8_ + _loc9_;
         param3.secure = compressHex(_loc10_);
         sendCommand("securePacket",param3,false,param4,param5);
      }
      
      private static function echo(param1:String) : void
      {
         if(do_echo)
         {
            trace(param1);
         }
      }
      
      public static function getThisMonthsScores(param1:String, param2:Object) : void
      {
         getScores(param1,"m",param2,"getThisMonthsScores");
      }
      
      public static function getScores(param1:String, param2:String, param3:Object = null, param4:String = null) : void
      {
         var _loc5_:String = null;
         if(!param3)
         {
            param3 = new Object();
         }
         if(!hasUserSession())
         {
            callListener(NewgroundsAPIEvent.SCORES_LOADED,false,new NewgroundsAPIError("SITE_ID_REQUIRED","Host \'" + getHost() + "\' does not have high scores enabled"));
            return;
         }
         param3.publisher_id = publisher_id;
         param3.period = param2;
         param3.score = param1;
         if(param3.user_id)
         {
            _loc5_ = param2;
         }
         else
         {
            _loc5_ = param2 + "-u";
         }
         if(score_page_counts[_loc5_] == undefined)
         {
            param3.request_page_count = true;
         }
         sendCommand("getScores",param3);
      }
      
      private static function populateSaveGroups(param1:Array) : void
      {
         var _loc3_:NewgroundsAPISaveGroup = null;
         _saveGroups = [];
         var _loc2_:uint = 0;
         while(_loc2_ < param1.length)
         {
            _loc3_ = NewgroundsAPISaveGroup.createFromObject(param1[_loc2_]);
            _saveGroups.push(_loc3_);
            _loc2_++;
         }
      }
      
      public static function createAd() : NewgroundsAPIAd
      {
         sendMessage("You may see a security sandbox violation. This is normal!");
         return new NewgroundsAPIAd(ad_url);
      }
      
      private static function dispatchEvent(param1:Event) : void
      {
         _eventDispatcher.dispatchEvent(param1);
         echo("Fired Event: " + param1.type);
      }
      
      public static function getSaveGroupById(param1:uint) : NewgroundsAPISaveGroup
      {
         if(!_saveGroups || _saveGroups.length < 1)
         {
            sendWarning("No save groups found");
            return null;
         }
         var _loc2_:uint = 0;
         while(_loc2_ < _saveGroups.length)
         {
            if(_saveGroups[_loc2_].id == param1)
            {
               return _saveGroups[_loc2_];
            }
            _loc2_++;
         }
         return null;
      }
      
      private static function getCommandName(param1:String) : String
      {
         return param1;
      }
      
      public static function removeEventListener(param1:String, param2:Function, param3:Boolean = false) : void
      {
         _eventDispatcher.removeEventListener(param1,param2,param3);
      }
      
      public static function getThisWeeksScores(param1:String, param2:Object) : void
      {
         getScores(param1,"w",param2,"getThisWeeksScores");
      }
      
      public static function addEventListener(param1:String, param2:Function, param3:Boolean = false, param4:uint = 0, param5:Boolean = false) : void
      {
         _eventDispatcher.addEventListener(param1,param2,param3,param4,param5);
      }
      
      private static function getPeriodAliases() : Object
      {
         var _loc2_:String = null;
         var _loc1_:Object = new Object();
         for(_loc2_ in period_aliases)
         {
            _loc1_[period_aliases[_loc2_].alias] = _loc2_;
         }
         return _loc1_;
      }
      
      public static function setUserEmail(param1:String) : void
      {
         user_email = param1;
      }
      
      public static function hasUserSession() : Boolean
      {
         return session_id != null && session_id != "" && publisher_id != 0;
      }
      
      public static function executeSaveQuery(param1:NewgroundsAPISaveGroupQuery) : void
      {
         sendCommand("lookupSaveFiles",{
            "publisher_id":publisher_id,
            "group_id":param1.groupId,
            "query":com.adobe.serialization.json.JSON.encode(param1.toObject())
         },false,null,param1);
         trace(com.adobe.serialization.json.JSON.encode(param1.toObject()));
      }
      
      public static function get medals() : Array
      {
         return _medals ? _medals.concat() : [];
      }
      
      private static function compressHex(param1:String) : String
      {
         var _loc2_:uint = param1.length % 6;
         var _loc3_:String = "";
         var _loc4_:uint = 0;
         while(_loc4_ < param1.length)
         {
            _loc3_ += compressor.encode(uint("0x" + param1.substr(_loc4_,6)),4);
            _loc4_ += 6;
         }
         return _loc2_.toString() + _loc3_;
      }
      
      public static function connectMovie(param1:DisplayObject, param2:String, param3:String) : void
      {
         initialize(param1);
         if(connected)
         {
            return;
         }
         timeoutTimer.start();
         if(!param2)
         {
            fatalError("NewgroundsAPI.connectMovie() - missing required movie_id parameter","connectMovie");
         }
         movie_id = String(param2);
         tracker_id = uint(movie_id.substring(0,movie_id.indexOf(":")));
         encryption_key = param3;
         connected = true;
         sendCommand("connectMovie",{
            "host":getHost(),
            "movie_version":version
         });
      }
      
      private static function sendError(param1:Object, param2:NewgroundsAPIError) : void
      {
         trace("[NewgroundsAPI ERROR] :: " + getCommandName(param1.command_id) + "() - " + param2.name + ":\n\t\t\t\t" + param2.message);
      }
      
      public static function sendMessage(param1:String, param2:Boolean = false) : void
      {
         var _loc3_:String = "[NewgroundsAPI] :: " + param1;
         trace(_loc3_);
      }
      
      public static function newSaveFile(param1:String) : NewgroundsAPISaveFile
      {
         var _loc2_:NewgroundsAPISaveGroup = getSaveGroupByName(param1);
         if(_loc2_)
         {
            return new NewgroundsAPISaveFile(_loc2_);
         }
         sendError({"command_id":"newSaveFile"},new NewgroundsAPIError("INVALID_SAVE_GROUP","\'" + _loc2_ + "\' is not a valid save group."));
         return null;
      }
      
      public static function get bytesLoaded() : uint
      {
         var _loc2_:* = undefined;
         var _loc1_:uint = root.loaderInfo.bytesLoaded;
         if(_preload)
         {
            for each(_loc2_ in _preloadAssets)
            {
               _loc1_ += _loc2_.bytesLoaded;
            }
         }
         return _loc1_;
      }
      
      public static function unlockMedalByName(param1:String, param2:Boolean = false) : void
      {
         var _loc3_:NewgroundsAPIMedal = getMedalByName(param1);
         if(_loc3_)
         {
            unlockMedal(_loc3_,param2);
         }
      }
      
      internal static function reportAssetFailed(param1:*) : void
      {
         var _loc2_:uint = 0;
         while(_loc2_ < _preloadAssets.length)
         {
            if(param1 == _preloadAssets[_loc2_])
            {
               _preloadAssets.splice(_loc2_,1);
               return;
            }
            _loc2_++;
         }
      }
      
      public static function connectionTimeOut(param1:Event = null) : void
      {
         dispatchEvent(new NewgroundsAPIEvent(NewgroundsAPIEvent.MOVIE_CONNECTED,false,new NewgroundsAPIError("CONNECTION_FAILED","Connection to NewgroundsAPI gateway timed out.")));
      }
      
      internal static function reportNewAsset(param1:*) : void
      {
         _preloadAssets.push(param1);
      }
      
      public static function unlockMedalById(param1:uint, param2:Boolean = false) : void
      {
         var _loc3_:NewgroundsAPIMedal = getMedalById(param1);
         if(_loc3_)
         {
            unlockMedal(_loc3_,param2);
         }
      }
      
      private static function fatalError(param1:String, param2:String) : void
      {
         if(param2)
         {
            param1 += "\n\tSee " + COMMANDS_WIKI_URL + param2.toLowerCase() + " for additional information.";
         }
         throw new Error("***ERROR*** class=NewgroundsAPI\n\n" + param1);
      }
      
      private static function sendNotice(param1:String, param2:String = null) : void
      {
         if(param2)
         {
            param1 += "\n[NewgroundsAPI NOTICE] :: \tSee " + COMMANDS_WIKI_URL + param2.toLowerCase() + " for additional information.";
         }
         trace("[NewgroundsAPI NOTICE] :: " + param1);
      }
      
      public static function hasPublisher() : Boolean
      {
         return publisher_id != 0;
      }
      
      public static function initialize(param1:DisplayObject) : void
      {
         var _loc2_:Object = null;
         if(_initialized)
         {
            return;
         }
         _initialized = true;
         NewgroundsAPI.root = param1;
         timeoutTimer = new Timer(8000,1);
         if(param1.loaderInfo)
         {
            _loc2_ = param1.loaderInfo.parameters;
            host = param1.loaderInfo.url;
         }
         debug = !isPublishedHost();
         if(!debug && Boolean(_loc2_))
         {
            if(_loc2_.NewgroundsAPI_UserName)
            {
               user_name = _loc2_.NewgroundsAPI_UserName;
            }
            if(_loc2_.NewgroundsAPI_UserID)
            {
               user_id = _loc2_.NewgroundsAPI_UserID;
            }
            if(_loc2_.NewgroundsAPI_PublisherID)
            {
               publisher_id = _loc2_.NewgroundsAPI_PublisherID;
            }
            if(_loc2_.NewgroundsAPI_SessionID)
            {
               session_id = _loc2_.NewgroundsAPI_SessionID;
            }
         }
         else
         {
            publisher_id = 1;
            session_id = "D3bu64p1U53R";
            user_id = 10;
            user_name = "API-Debugger";
         }
         if(host.indexOf("http://") > -1 || host.indexOf("https://") > -1)
         {
            host = host.split("/")[2].toLowerCase();
         }
         else
         {
            host = "localhost";
         }
      }
      
      public static function get debugMode() : Boolean
      {
         return debug;
      }
      
      public static function getTodaysScores(param1:String, param2:Object) : void
      {
         getScores(param1,"t",param2,"getTodaysScores");
      }
      
      public static function get bytesTotal() : uint
      {
         var _loc2_:* = undefined;
         var _loc1_:uint = root.loaderInfo.bytesTotal;
         if(_preload)
         {
            for each(_loc2_ in _preloadAssets)
            {
               _loc1_ += Math.max(_loc2_.bytesTotal,1);
            }
         }
         return _loc1_;
      }
      
      public static function checkFilePrivledges(param1:NewgroundsAPISaveFile) : void
      {
         sendCommand("checkFilePrivs",{
            "group":param1.groupId,
            "filename":param1.name,
            "user_id":(user_id ? user_id : 0),
            "publisher_id":publisher_id
         });
      }
      
      public static function loadCustomLink(param1:String) : void
      {
         sendCommand("loadCustomLink",{
            "host":getHost(),
            "link":param1
         },true);
      }
      
      public static function get percentLoaded() : Number
      {
         return bytesLoaded / bytesTotal;
      }
      
      public static function isPublishedHost() : Boolean
      {
         return getHost() != "localhost" && getHost().indexOf("file://") == -1;
      }
      
      public static function createSaveQuery(param1:String) : NewgroundsAPISaveGroupQuery
      {
         var _loc2_:NewgroundsAPISaveGroup = getSaveGroupByName(param1);
         if(_loc2_)
         {
            return _loc2_.createQuery();
         }
         return null;
      }
      
      public static function loadMySite() : void
      {
         sendCommand("loadMySite",{"host":getHost()});
      }
      
      public static function getMedalById(param1:uint) : NewgroundsAPIMedal
      {
         var _loc2_:NewgroundsAPIMedal = null;
         for each(_loc2_ in _medals)
         {
            if(_loc2_.id == param1)
            {
               return _loc2_;
            }
         }
         return null;
      }
      
      public static function getOfficialVersionURL() : String
      {
         var _loc1_:String = GATEWAY_URL + "?tracker_id=" + movie_id + "&command_id=" + getCommandID("loadOfficalVersion") + "&seed=" + Math.random();
         if(debug)
         {
            _loc1_ += "&debug=1";
         }
         return _loc1_;
      }
      
      public static function loadNewgrounds() : void
      {
         sendCommand("loadNewgrounds",{"host":getHost()},true);
      }
      
      public static function saveFile(param1:NewgroundsAPISaveFile, param2:Boolean = false) : void
      {
         var _loc3_:Object = param1.toObject();
         _loc3_.user_name = user_name;
         _loc3_.overwrite = param2 ? 1 : 0;
         var _loc4_:ByteArray = new ByteArray();
         if(param1.contents is ByteArray)
         {
            _loc4_.writeByte(0);
            _loc4_.writeBytes(param1.contents);
         }
         else
         {
            _loc4_.writeByte(1);
            _loc4_.writeObject(param1.contents);
         }
         _loc4_.compress();
         var _loc5_:Object = new Object();
         _loc5_.file = _loc4_;
         if(param1.thumbnail)
         {
            _loc5_.thumbnail = PNGEncoder.encode(param1.thumbnail);
         }
         sendSecureCommand("saveFile",_loc3_,null,_loc5_,param1);
      }
      
      public static function decodeData(param1:String) : *
      {
         return com.adobe.serialization.json.JSON.decode(RC4.decrypt(uncompressHex(param1),encryption_key));
      }
      
      public static function rateSaveFile(param1:NewgroundsAPISaveFile, param2:NewgroundsAPIRating, param3:Number) : void
      {
         sendSecureCommand("rateSaveFile",{
            "group":param1.groupId,
            "save_id":param1.id,
            "rating_id":param2.id,
            "vote":param3,
            "user_id":user_id
         },null,null,param1);
      }
      
      public static function logCustomEvent(param1:String) : void
      {
         sendCommand("logCustomEvent",{
            "host":getHost(),
            "event":param1
         });
      }
      
      private static function sendCommand(param1:String, param2:Object, param3:Boolean = false, param4:Object = null, param5:* = null) : void
      {
         var _loc7_:String = null;
         var _loc8_:String = null;
         var _loc9_:String = null;
         if(!connected && param1 != "connectMovie")
         {
            _loc7_ = "NewgroundsAPI." + param1 + "() - NewgroundsAPI.connectMovie() must be called before this command can be called\n";
            fatalError(_loc7_,"connectMovie");
         }
         var _loc6_:NewgroundsURLLoader = new NewgroundsURLLoader();
         _loc6_.addVariable("command_id",getCommandID(param1));
         _loc6_.addVariable("tracker_id",movie_id);
         if(debug)
         {
            _loc6_.addVariable("debug",1);
         }
         if(param1 == "connectMovie" && preload)
         {
            _loc6_.addVariable("preload",1);
         }
         if(param2)
         {
            for(_loc8_ in param2)
            {
               _loc6_.addVariable(_loc8_,param2[_loc8_]);
            }
         }
         if(param4)
         {
            for(_loc9_ in param4)
            {
               _loc6_.addFile(_loc9_,param4[_loc9_],_loc9_);
            }
         }
         if(param3)
         {
            _loc6_.method = URLRequestMethod.GET;
         }
         else
         {
            _loc6_.method = URLRequestMethod.POST;
         }
         _loc6_.preventCache = true;
         if(param3)
         {
            _loc6_.openBrowser = true;
            _loc6_.method = URLRequestMethod.GET;
         }
         else
         {
            _loc6_.addEventListener(Event.COMPLETE,onCommandComplete);
            _loc6_.addEventListener(IOErrorEvent.IO_ERROR,onCommandError);
            _loc6_.addEventListener(SecurityErrorEvent.SECURITY_ERROR,onCommandError);
            _loc6_.method = URLRequestMethod.POST;
         }
         _loc6_.owner = param5;
         _loc6_.load(GATEWAY_URL);
      }
      
      public static function postScore(param1:String, param2:Number, param3:Boolean) : void
      {
         sendSecureCommand("postScore",{
            "score":param1,
            "value":param2,
            "get_best":param3
         });
      }
      
      private static function onCommandComplete(param1:Event) : void
      {
         var _loc4_:Object = null;
         var _loc5_:NewgroundsAPIError = null;
         var _loc2_:NewgroundsURLLoader = NewgroundsURLLoader(param1.target);
         echo("INPUT: \n" + _loc2_.response + "\n");
         var _loc3_:uint = 0;
         while(_loc3_ < _preloadAssets.length)
         {
            if(_preloadAssets[_loc3_] == _loc2_)
            {
               _preloadAssets.splice(_loc3_,1);
               break;
            }
            _loc3_++;
         }
         if(_loc2_.response)
         {
            _loc4_ = com.adobe.serialization.json.JSON.decode(_loc2_.response);
         }
         else
         {
            _loc4_ = {"success":false};
         }
         if(!_loc4_.success)
         {
            _loc5_ = new NewgroundsAPIError(_loc4_.error_code,_loc4_.error_msg);
            sendError(_loc4_,_loc5_);
         }
         else
         {
            _loc4_.owner = _loc2_.owner;
            doEvent(_loc4_);
         }
      }
      
      public static function encodeData(param1:Object) : String
      {
         return compressHex(RC4.encrypt(com.adobe.serialization.json.JSON.encode(param1),encryption_key));
      }
      
      public static function getThisYearsScores(param1:String, param2:Object) : void
      {
         getScores(param1,"y",param2,"getThisYearsScores");
      }
      
      private static function populateMedals(param1:Array) : void
      {
         var _loc2_:uint = 0;
         var _loc3_:Object = null;
         if(_medals === null)
         {
            _medals = new Array();
            _loc2_ = 0;
            while(_loc2_ < param1.length)
            {
               _loc3_ = param1[_loc2_];
               _medals.push(NewgroundsAPIMedal.createFromObject(_loc3_));
               _loc2_++;
            }
         }
      }
      
      public static function getPeriodAlias(param1:String) : String
      {
         var _loc2_:String = null;
         for(_loc2_ in period_aliases)
         {
            if(_loc2_ == param1)
            {
               return period_aliases[_loc2_].alias;
            }
         }
         return null;
      }
      
      public static function loadMedals() : void
      {
         if(_medals)
         {
            dispatchEvent(new NewgroundsAPIEvent(NewgroundsAPIEvent.MEDALS_LOADED,true,medals));
            return;
         }
         var _loc1_:Object = new Object();
         if(hasUserSession())
         {
            _loc1_.publisher_id = publisher_id;
            _loc1_.user_id = user_id;
         }
         sendCommand("getMedals",_loc1_);
      }
      
      public static function saveLocal(param1:String, param2:Object, param3:uint = 0) : void
      {
         var sharedObj:SharedObject = null;
         var save_id:String = param1;
         var save_data:Object = param2;
         var size_allocation:uint = param3;
         try
         {
            if(!sharedObjects[save_id])
            {
               sharedObjects[save_id] = SharedObject.getLocal("ng_ap_secure_" + movie_id + "_" + save_id);
            }
            sharedObj = sharedObjects[save_id];
            sharedObj.data[save_id] = encodeData(save_data);
            sharedObj.flush();
         }
         catch(e:Error)
         {
            sendWarning("saveLocal ERROR: " + e);
         }
      }
      
      private static function doEvent(param1:Object) : void
      {
         var _loc2_:String = null;
         var _loc3_:Object = null;
         var _loc4_:String = null;
         var _loc5_:Boolean = false;
         var _loc6_:String = null;
         var _loc7_:Array = null;
         var _loc8_:* = undefined;
         var _loc9_:String = null;
         var _loc10_:NewgroundsAPIMedal = null;
         var _loc11_:uint = 0;
         var _loc12_:Object = null;
         var _loc13_:NewgroundsAPISaveFile = null;
         var _loc14_:uint = 0;
         switch(getCommandName(param1.command_id))
         {
            case "connectMovie":
               timeoutTimer.stop();
               sendMessage("You have successfully connected to the Newgrounds API Gateway");
               sendMessage("Movie identified as \"" + param1.movie_name + "\"");
               callListener(NewgroundsAPIEvent.MOVIE_CONNECTED,param1.success,{"movie_name":param1.movie_name});
               _loc5_ = false;
               if(param1.ad_status === -1)
               {
                  _loc2_ = "This movie was not approved to run Flash Ads.";
                  sendWarning(_loc2_);
                  sendWarning("visit " + AD_TERMS_URL + " to view our approval guidelines");
                  if(!param1.ad_url)
                  {
                     callListener(NewgroundsAPIEvent.ADS_APPROVED,false,new NewgroundsAPIError("FLASH_ADS_NOT_APPROVED",_loc2_));
                  }
                  else
                  {
                     _loc5_ = true;
                  }
               }
               else if(param1.ad_status === 0)
               {
                  _loc2_ = "Flash Ads are currently awaiting approval.";
                  sendNotice(_loc2_);
                  if(!param1.ad_url)
                  {
                     callListener(NewgroundsAPIEvent.ADS_APPROVED,false,new NewgroundsAPIError("FLASH_ADS_NOT_APPROVED",_loc2_));
                  }
                  else
                  {
                     _loc5_ = true;
                  }
               }
               if(param1.ad_url)
               {
                  ad_url = unescape(param1.ad_url);
                  if(!_loc5_)
                  {
                     sendMessage("This movie has been approved to run Flash Ads!");
                  }
                  callListener(NewgroundsAPIEvent.ADS_APPROVED,true);
               }
               if(param1.deny_host)
               {
                  _loc2_ = getHost() + " does not have permission to run this movie!";
                  sendWarning(_loc2_);
                  sendWarning("\tUpdate your API configuration to unblock " + getHost());
                  callListener(NewgroundsAPIEvent.HOST_BLOCKED,true,{
                     "movie_url":unescape(param1.movie_url),
                     "redirect_url":getOfficialVersionURL()
                  });
               }
               if(param1.movie_version)
               {
                  sendWarning("According to your API Configuration, this version is out of date.");
                  if(version)
                  {
                     sendWarning("\tThe this movie is version " + version);
                  }
                  sendWarning("\tThe most current version is " + param1.movie_version);
                  callListener(NewgroundsAPIEvent.NEW_VERSION_AVAILABLE,true,{
                     "movie_version":param1.movie_version,
                     "movie_url":unescape(param1.movie_url),
                     "redirect_url":getOfficialVersionURL()
                  });
               }
               if(param1.request_portal_url)
               {
                  sendCommand("setPortalID",{"portal_url":host});
               }
               if(preload)
               {
                  sendCommand("preloadSettings",{
                     "publisher_id":publisher_id,
                     "user_id":user_id
                  });
               }
               break;
            case "preloadSettings":
               if(param1.medals)
               {
                  populateMedals(param1.medals);
                  if(!hasUserSession() && !debugMode)
                  {
                     echo("Checking for SharedObject Medals...");
                     _loc8_ = loadLocal("medals_unlocked");
                     if(_loc8_)
                     {
                        for(_loc9_ in _loc8_)
                        {
                           if(_loc8_[_loc9_])
                           {
                              _loc10_ = getMedalById(uint(_loc9_));
                              echo("Now unlocking " + _loc10_.name);
                              _loc10_.unlocked = true;
                           }
                        }
                     }
                  }
               }
               if(param1.save_groups)
               {
                  populateSaveGroups(param1.save_groups);
               }
               if(param1.save_file_path)
               {
                  _saveFilePath = param1.save_file_path + "/";
               }
               callListener(NewgroundsAPIEvent.METADATA_LOADED);
               break;
            case "logCustomEvent":
               if(param1.success)
               {
                  sendMessage("Event \'" + param1.event + "\' was logged.");
               }
               callListener(NewgroundsAPIEvent.EVENT_LOGGED,param1.success,{"event":param1.event});
               break;
            case "postScore":
               if(param1.success)
               {
                  _loc4_ = "User";
                  if(user_email)
                  {
                     _loc4_ = user_email;
                  }
                  else if(user_name)
                  {
                     _loc4_ = user_name;
                  }
                  sendMessage(_loc4_ + " posted " + param1.value + " to \'" + param1.score + "\'");
                  _loc3_ = {
                     "score":param1.score,
                     "value":param1.value,
                     "username":_loc4_
                  };
               }
               callListener(NewgroundsAPIEvent.SCORE_POSTED,param1.success,_loc3_);
               break;
            case "getScores":
               if(param1.user_id)
               {
                  _loc6_ = param1.period;
               }
               else
               {
                  _loc6_ = param1.period + "-u";
               }
               if(param1.total_pages)
               {
                  score_page_counts[_loc6_] = param1.total_pages;
               }
               _loc3_.user_id = param1.user_id;
               _loc3_.current_page = param1.current_page;
               _loc3_.total_pages = score_page_counts[_loc6_];
               _loc3_.scores = param1.scores;
               _loc3_.period = getPeriodName(param1.period);
               callListener(NewgroundsAPIEvent.SCORES_LOADED,param1.success,_loc3_);
               break;
            case "unlockMedal":
               if(_medals)
               {
                  _loc10_ = getMedalByName(param1.medal_name);
                  _loc10_.unlocked = true;
               }
               callListener(NewgroundsAPIEvent.MEDAL_UNLOCKED,param1.success,_loc10_);
               break;
            case "getMedals":
               populateMedals(param1.medals);
               callListener(NewgroundsAPIEvent.MEDALS_LOADED,param1.success,_loc3_);
               break;
            case "lookupSaveFiles":
               _loc7_ = [];
               _loc11_ = 0;
               while(_loc11_ < param1.files.length)
               {
                  _loc12_ = param1.files[_loc11_];
                  _loc13_ = new NewgroundsAPISaveFile(getSaveGroupById(param1.group_id));
                  _loc13_.name = _loc12_.filename;
                  _loc13_.id = _loc12_.save_id;
                  _loc13_.description = _loc12_.description;
                  _loc13_.thumbnailUrl = _loc12_.thumb;
                  _loc13_.fileUrl = _saveFilePath + _loc12_.file;
                  if(Boolean(_loc12_.keys) && Boolean(_loc12_.keys.length))
                  {
                     _loc14_ = 0;
                     while(_loc14_ < _loc12_.keys.length)
                     {
                        _loc13_.setKey(_loc12_.keys[_loc14_].id,_loc12_.keys[_loc14_].value);
                        _loc14_++;
                     }
                  }
                  if(Boolean(_loc12_.ratings) && Boolean(_loc12_.ratings.length))
                  {
                     _loc14_ = 0;
                     while(_loc14_ < _loc12_.ratings.length)
                     {
                        _loc13_.setRating(_loc12_.ratings[_loc14_].id,_loc12_.ratings[_loc14_].votes,_loc12_.ratings[_loc14_].score);
                        _loc14_++;
                     }
                  }
                  _loc7_.push(_loc13_);
                  _loc11_++;
               }
               param1.owner.dispatchEvent(new NewgroundsAPIEvent(NewgroundsAPIEvent.QUERY_COMPLETE,param1.success,_loc7_));
               break;
            case "rateSaveFile":
               _loc13_ = param1.owner;
               if(param1.success)
               {
                  _loc13_.setRating(param1.rating_id,param1.votes,param1.score);
               }
               _loc13_.dispatchEvent(new NewgroundsAPIEvent(NewgroundsAPIEvent.VOTE_COMPLETE,param1.success,param1));
               break;
            case "saveFile":
               _loc3_ = {
                  "save_id":param1.save_id,
                  "filename":param1.filename,
                  "file_url":param1.file_url,
                  "thumbnail":param1.thumbnail,
                  "icon":param1.icon
               };
               param1.owner.dispatchEvent(new NewgroundsAPIEvent(NewgroundsAPIEvent.FILE_SAVED,param1.success,_loc3_));
               break;
            case "checkFilePrivs":
               _loc3_ = {
                  "filename":param1.filename,
                  "folder":param1.folder,
                  "can_read":param1.can_read,
                  "can_write":param1.can_write
               };
               callListener(NewgroundsAPIEvent.FILE_PRIVS_LOADED,param1.success,_loc3_);
         }
      }
      
      public static function hasEventListener(param1:String) : Boolean
      {
         return _eventDispatcher.hasEventListener(param1);
      }
      
      public static function getSaveGroupByName(param1:String) : NewgroundsAPISaveGroup
      {
         if(!_saveGroups || _saveGroups.length < 1)
         {
            sendWarning("No save groups found");
            return null;
         }
         var _loc2_:uint = 0;
         while(_loc2_ < _saveGroups.length)
         {
            if(_saveGroups[_loc2_].name == param1)
            {
               return _saveGroups[_loc2_];
            }
            _loc2_++;
         }
         return null;
      }
      
      public static function isNewgrounds() : Boolean
      {
         return publisher_id == 1 || getHost().toLowerCase().indexOf("ungrounded.net") > -1;
      }
      
      private static function getCommandID(param1:String) : String
      {
         return param1;
      }
      
      public static function getAlltimeScores(param1:String, param2:Object) : void
      {
         getScores(param1,"a",param2,"getAlltimeScores");
      }
      
      public static function getPeriodName(param1:String) : String
      {
         var _loc2_:String = null;
         for(_loc2_ in period_aliases)
         {
            if(_loc2_ == param1)
            {
               return period_aliases[_loc2_].name;
            }
         }
         return null;
      }
      
      private static function sendWarning(param1:String, param2:String = null) : void
      {
         if(param2)
         {
            param1 += "\n[NewgroundsAPI WARNING] :: \tSee " + COMMANDS_WIKI_URL + param2.toLowerCase() + " for additional information.";
         }
         trace("[NewgroundsAPI WARNING] :: " + param1);
      }
      
      private static function onCommandError(param1:Event) : void
      {
         var _loc2_:NewgroundsURLLoader = NewgroundsURLLoader(param1.target);
         var _loc3_:uint = 0;
         while(_loc3_ < _preloadAssets.length)
         {
            if(_preloadAssets[_loc3_] == _loc2_)
            {
               _preloadAssets.splice(_loc3_,1);
               break;
            }
            _loc3_++;
         }
      }
   }
}

