package
{
   import _ModPlayer.ChanState;
   import _ModPlayer.Channel;
   import _ModPlayer.Note;
   import _ModPlayer.Pattern;
   import _ModPlayer.Sample;
   import flash.Boot;
   import flash.Lib;
   import flash.display.Loader;
   import flash.events.Event;
   import flash.events.IOErrorEvent;
   import flash.events.ProgressEvent;
   import flash.events.TimerEvent;
   import flash.media.SoundMixer;
   import flash.net.URLLoader;
   import flash.net.URLLoaderDataFormat;
   import flash.net.URLRequest;
   import flash.utils.ByteArray;
   import flash.utils.Endian;
   import flash.utils.Timer;
   import haxe.Log;
   import haxe.Timer;
   
   public class ModPlayer
   {
      
      public var wavelen:int;
      
      public var wave:ByteArray;
      
      public var tmr:flash.utils.Timer;
      
      public var ticksperrow:int;
      
      public var tickspermin:int;
      
      public var ticksmpctr:int;
      
      public var stopnow:Boolean;
      
      public var states:Array;
      
      public var songlength:int;
      
      public var smp:Array;
      
      public var sinewave:Array;
      
      public var showTraces:Boolean;
      
      public var segbreak:int;
      
      public var samplespertick:int;
      
      public var rowtick:int;
      
      public var rowspermin:int;
      
      public var repeating:Boolean;
      
      public var periods:Array;
      
      public var pat:Array;
      
      public var order:Array;
      
      public var onProgress:*;
      
      public var onFinish:Function;
      
      public var notsupflag:Array;
      
      public var ldr:Loader;
      
      public var delaypattern:int;
      
      public var crow:int;
      
      public var cpattern:Pattern;
      
      public var cpat:int;
      
      public var corder:int;
      
      public var cnt:int;
      
      public var checktick:Boolean;
      
      public var checkrow:Boolean;
      
      public var chancount:int;
      
      public var breakpatonrow:Boolean;
      
      public var breakpatnextrow:int;
      
      public function ModPlayer()
      {
         if(Boot.skip_constructor)
         {
            return;
         }
         showTraces = false;
         segbreak = 500000;
         repeating = true;
      }
      
      public static function getCurrentSWFUrl() : *
      {
         return Lib.current.stage.loaderInfo.url;
      }
      
      public function xtrace(param1:String) : void
      {
         if(showTraces)
         {
            Log.trace(param1,{
               "fileName":"ModPlayer.hx",
               "lineNumber":143,
               "className":"ModPlayer",
               "methodName":"xtrace"
            });
         }
      }
      
      public function stop() : void
      {
         stopnow = true;
         SoundMixer.stopAll();
      }
      
      public function setRepeating(param1:Boolean) : void
      {
         repeating = param1;
      }
      
      public function playBytes(param1:ByteArray) : void
      {
         var self:ModPlayer;
         var stamp:Number;
         var _loc3_:* = null as Error;
         param1.endian = Endian.BIG_ENDIAN;
         stopnow = false;
         try
         {
            parseData(param1);
         }
         catch(_loc_e_:Error)
         {
            _loc3_ = _loc_e_;
            if(_loc3_ as Error)
            {
               Boot.lastError = _loc3_;
            }
            xtrace("pderror - " + _loc3_.message);
            if(onProgress != null)
            {
               onProgress(-1);
            }
         }
         param1.length = 0;
         stamp = haxe.Timer.stamp();
         self = this;
         try
         {
            genWaveform(function():void
            {
               self.xtrace("Waveform synthesis time: " + (haxe.Timer.stamp() - stamp) + " seconds");
               self.wave.length = self.cnt;
               self.beginPlayback();
            });
         }
         catch(_loc_e_:Error)
         {
            _loc3_ = _loc_e_;
            if(_loc3_ as Error)
            {
               Boot.lastError = _loc3_;
            }
            xtrace(_loc3_.message);
            if(onProgress != null)
            {
               onProgress(-1);
            }
            return;
         }
      }
      
      public function play(param1:String) : void
      {
         var self:ModPlayer;
         var loader:URLLoader;
         var url:String;
         var _loc4_:* = null as Error;
         url = param1;
         var _loc3_:URLRequest = new URLRequest(url);
         loader = new URLLoader();
         self = this;
         xtrace("Downloading " + url);
         loader.dataFormat = URLLoaderDataFormat.BINARY;
         try
         {
            loader.load(_loc3_);
         }
         catch(_loc_e_:Error)
         {
            _loc4_ = _loc_e_;
            if(_loc4_ as Error)
            {
               Boot.lastError = _loc4_;
            }
            xtrace("Flash error - " + _loc4_.message);
            if(onProgress != null)
            {
               onProgress(-1);
            }
            return;
         }
         loader.addEventListener(IOErrorEvent.IO_ERROR,function(param1:*):void
         {
            self.xtrace("IO Error while loading " + url);
            if(self.onProgress != null)
            {
               self.onProgress(-1);
            }
         });
         loader.addEventListener(Event.COMPLETE,function(param1:*):void
         {
            self.xtrace("Finished loading " + loader.bytesTotal + " bytes");
            §§push(self);
            var _loc2_:* = loader.data;
            if(Std.§is§(_loc2_,ByteArray))
            {
               §§pop().playBytes(_loc2_);
               loader.data.length = 0;
               return;
            }
            Boot.lastError = new Error();
            throw "Class cast error";
         });
         loader.addEventListener(ProgressEvent.PROGRESS,function(param1:*):void
         {
            if(self.onProgress != null)
            {
               self.onProgress(int(9 * param1.bytesLoaded / param1.bytesTotal));
            }
         });
      }
      
      public function parseData(param1:ByteArray) : void
      {
         var _loc2_:int = 0;
         var _loc8_:int = 0;
         var _loc9_:* = 0;
         var _loc10_:* = 0;
         var _loc11_:int = 0;
         var _loc12_:* = 0;
         var _loc13_:* = 0;
         var _loc14_:int = 0;
         var _loc15_:int = 0;
         var _loc16_:int = 0;
         var _loc17_:int = 0;
         var _loc18_:int = 0;
         var _loc19_:int = 0;
         var _loc20_:int = 0;
         var _loc21_:int = 0;
         var _loc22_:int = 0;
         var _loc23_:int = 0;
         var _loc24_:int = 0;
         var _loc4_:int = 64;
         var _loc5_:Array = [3628,3424,3232,3048,2880,2712,2560,2416,2280,2152,2032,1920,1814,1712,1616,1524,1440,1356,1280,1208,1140,1076,1016,960,907,856,808,762,720,678,640,604,570,538,508,480,453,428,404,381,360,339,320,302,285,269,254,240,226,214,202,190,180,170,160,151,143,135,127,120,113,107,101,95,90,85,80,75,71,67,63,60,56,53,50,47,45,42,40,37,35,33,31,30,3600,3400,3208,3028,2860,2700,2544,2404,2268,2140,2020,1908,1800,1700,1604,1514,1430,1350,1272,1202,1134,1070,1010,954,900,850,802,757,715,675,636,601,567,535,505,477,450,425,401,379,357,337,318,300,284,268,253,238,225,212,200,189,179,169,159,150,142,134,126,119,112,106,100,94,89,84,79,75,71,67,63,59,56,53,50,47,44,42,39,37,35,33,31,29,3576,3376,3184,3008,2836,2680,2528,2388,2252,2128,2008,1896,1788,1688,1592,1504,1418,1340,1264,1194,1126,1064,1004,948,894,844,796,752,709,670,632,597,563,532,502,474,447,422,398,376,355,335,316,298,282,266,251,237,223,211,199,188,177,167,158,149,141,133,125,118,111,105,99,94,88,83,79,74,70,66,62,59,55,52
         ,49,47,44,41,39,37,35,33,31,29,3548,3352,3164,2984,2816,2660,2512,2368,2236,2112,1992,1880,1774,1676,1582,1492,1408,1330,1256,1184,1118,1056,996,940,887,838,791,746,704,665,628,592,559,528,498,470,444,419,395,373,352,332,314,296,280,264,249,235,222,209,198,187,176,166,157,148,140,132,125,118,111,104,99,93,88,83,78,74,70,66,62,59,55,52,49,46,44,41,39,37,35,33,31,29,3524,3328,3140,2964,2796,2640,2492,2352,2220,2096,1976,1868,1762,1664,1570,1482,1398,1320,1246,1176,1110,1048,988,934,881,832,785,741,699,660,623,588,555,524,494,467,441,416,392,370,350,330,312,294,278,262,247,233,220,208,196,185,175,165,156,147,139,131,123,117,110,104,98,92,87,82,78,73,69,65,61,58,55,52,49,46,43,41,39,36,34,32,30,29,3500,3304,3116,2944,2776,2620,2476,2336,2204,2080,1964,1852,1750,1652,1558,1472,1388,1310,1238,1168,1102,1040,982,926,875,826,779,736,694,655,619,584,551,520,491,463,437,413,390,368,347,328,309,292,276,260,245,232,219,206,195,184,174,164,155,146,138,130,123,116,109,103,97,92,87,82,77,73,69,65,61,58
         ,54,51,48,46,43,41,38,36,34,32,30,29,3472,3280,3096,2920,2756,2604,2456,2320,2188,2064,1948,1840,1736,1640,1548,1460,1378,1302,1228,1160,1094,1032,974,920,868,820,774,730,689,651,614,580,547,516,487,460,434,410,387,365,345,325,307,290,274,258,244,230,217,205,193,183,172,163,154,145,137,129,122,115,108,102,96,91,86,81,77,72,68,64,61,57,54,51,48,45,43,40,38,36,34,32,30,28,3448,3256,3072,2900,2736,2584,2440,2300,2172,2052,1936,1828,1724,1628,1536,1450,1368,1292,1220,1150,1086,1026,968,914,862,814,768,725,684,646,610,575,543,513,484,457,431,407,384,363,342,323,305,288,272,256,242,228,216,203,192,181,171,161,152,144,136,128,121,114,108,101,96,90,85,80,76,72,68,64,60,57,54,50,48,45,42,40,38,36,34,32,30,28,3424,3232,3048,2880,2712,2560,2416,2280,2152,2032,1920,1812,1712,1616,1524,1440,1356,1280,1208,1140,1076,1016,960,906,856,808,762,720,678,640,604,570,538,508,480,453,428,404,381,360,339,320,302,285,269,254,240,226,214,202,190,180,170,160,151,143,135,127,120,113,107,101,95,90,85,80,75,71,67,63
         ,60,56,53,50,47,45,42,40,37,35,33,31,30,28,3400,3208,3028,2860,2696,2548,2404,2268,2140,2020,1908,1800,1700,1604,1514,1430,1348,1274,1202,1134,1070,1010,954,900,850,802,757,715,674,637,601,567,535,505,477,450,425,401,379,357,337,318,300,284,268,253,239,225,213,201,189,179,169,159,150,142,134,126,119,113,106,100,94,89,84,79,75,71,67,63,59,56,53,50,47,44,42,39,37,35,33,31,29,28,3376,3184,3008,2836,2680,2528,2388,2252,2128,2008,1896,1788,1688,1592,1504,1418,1340,1264,1194,1126,1064,1004,948,894,844,796,752,709,670,632,597,563,532,502,474,447,422,398,376,355,335,316,298,282,266,251,237,224,211,199,188,177,167,158,149,141,133,125,118,112,105,99,94,88,83,79,74,70,66,62,59,56,52,49,47,44,41,39,37,35,33,31,29,28,3352,3164,2984,2816,2660,2512,2368,2236,2112,1992,1880,1776,1676,1582,1492,1408,1330,1256,1184,1118,1056,996,940,888,838,791,746,704,665,628,592,559,528,498,470,444,419,395,373,352,332,314,296,280,264,249,235,222,209,198,187,176,166,157,148,140,132,125,118,111,104,99,93,88,83,78,74,70,66
         ,62,59,55,52,49,46,44,41,39,37,35,33,31,29,27,3328,3140,2964,2796,2640,2492,2352,2220,2096,1980,1868,1764,1664,1570,1482,1398,1320,1246,1176,1110,1048,990,934,882,832,785,741,699,660,623,588,555,524,495,467,441,416,392,370,350,330,312,294,278,262,247,233,220,208,196,185,175,165,156,147,139,131,124,117,110,104,98,92,87,82,78,73,69,65,62,58,55,52,49,46,43,41,39,36,34,32,31,29,27,3304,3116,2944,2776,2620,2476,2336,2204,2080,1964,1852,1748,1652,1558,1472,1388,1310,1238,1168,1102,1040,982,926,874,826,779,736,694,655,619,584,551,520,491,463,437,413,390,368,347,328,309,292,276,260,245,232,219,206,195,184,174,164,155,146,138,130,123,116,109,103,97,92,87,82,77,73,69,65,61,58,54,51,48,46,43,41,38,36,34,32,30,29,27,3280,3096,2920,2756,2604,2456,2320,2188,2064,1948,1840,1736,1640,1548,1460,1378,1302,1228,1160,1094,1032,974,920,868,820,774,730,689,651,614,580,547,516,487,460,434,410,387,365,345,325,307,290,274,258,244,230,217,205,193,183,172,163,154,145,137,129,122,115,109,102,96,91,86,81,77,72,68,64
         ,61,57,54,51,48,45,43,40,38,36,34,32,30,28,27,3256,3072,2900,2736,2584,2440,2300,2172,2052,1936,1828,1724,1628,1536,1450,1368,1292,1220,1150,1086,1026,968,914,862,814,768,725,684,646,610,575,543,513,484,457,431,407,384,363,342,323,305,288,272,256,242,228,216,204,192,181,171,161,152,144,136,128,121,114,108,102,96,90,85,80,76,72,68,64,60,57,54,51,48,45,42,40,38,36,34,32,30,28,27];
         periods = _loc5_;
         xtrace("Parsing mod data...");
         chancount = 4;
         smp = [];
         if(int(param1[1080]) == 77 && (int(param1[1081]) == 46 && (int(param1[1082]) == 75 && int(param1[1083]) == 46)) || (int(param1[1080]) == 70 && (int(param1[1081]) == 76 && (int(param1[1082]) == 84 && int(param1[1083]) == 52)) || int(param1[1080]) == 52 && (int(param1[1081]) == 67 && (int(param1[1082]) == 72 && int(param1[1083]) == 78))))
         {
            _loc2_ = 31;
         }
         else if(int(param1[1080]) == 52 && (int(param1[1081]) == 67 && (int(param1[1082]) == 72 && int(param1[1083]) == 78)))
         {
            _loc2_ = 31;
            chancount = 2;
         }
         else if(int(param1[1080]) == 54 && (int(param1[1081]) == 67 && (int(param1[1082]) == 72 && int(param1[1083]) == 78)))
         {
            _loc2_ = 31;
            chancount = 6;
         }
         else if(int(param1[1080]) == 67 && (int(param1[1081]) == 68 && (int(param1[1082]) == 56 && int(param1[1083]) == 49)) || (int(param1[1080]) == 79 && (int(param1[1081]) == 67 && (int(param1[1082]) == 84 && int(param1[1083]) == 65)) || int(param1[1080]) == 56 && (int(param1[1081]) == 67 && (int(param1[1082]) == 72 && int(param1[1083]) == 78))))
         {
            _loc2_ = 31;
            chancount = 8;
         }
         else
         {
            _loc2_ = 15;
         }
         xtrace("Module has " + _loc2_ + " samples, " + chancount + " channels");
         var _loc6_:String = "";
         var _loc7_:int = 0;
         while(_loc7_ < 20)
         {
            _loc8_ = _loc7_++;
            _loc9_ = int(param1.readUnsignedByte());
            if(!(_loc9_ > 31 && _loc9_ < 127))
            {
               break;
            }
            _loc6_ += String.fromCharCode(_loc9_);
         }
         xtrace("Module title: " + _loc6_);
         param1.position = 20;
         _loc7_ = 0;
         while(_loc7_ < _loc2_)
         {
            _loc8_ = _loc7_++;
            param1.position += 22;
            _loc9_ = param1.readUnsignedShort() * 2;
            _loc10_ = param1.readUnsignedByte() & 0x0F;
            _loc11_ = int(param1.readUnsignedByte());
            _loc12_ = param1.readUnsignedShort() * 2;
            _loc13_ = param1.readUnsignedShort() * 2;
            if(_loc9_ < 4)
            {
               _loc9_ = 0;
            }
            if(_loc10_ > 7)
            {
               _loc10_ -= 16;
            }
            smp[_loc8_] = new Sample();
            smp[_loc8_].length = _loc9_;
            smp[_loc8_].fine = _loc10_;
            smp[_loc8_].volume = _loc11_;
            smp[_loc8_].loopstart = _loc12_;
            smp[_loc8_].looplen = _loc13_;
         }
         songlength = param1.readUnsignedByte();
         if(songlength < 1)
         {
            songlength = 1;
         }
         param1.readUnsignedByte();
         order = [];
         _loc7_ = 0;
         while(_loc7_ < 128)
         {
            _loc8_ = _loc7_++;
            order[_loc8_] = param1.readUnsignedByte();
         }
         if(_loc2_ != 15)
         {
            param1.readInt();
         }
         xtrace("Song length is " + songlength + " patterns.");
         var _loc3_:* = 0;
         _loc7_ = 0;
         _loc8_ = songlength;
         while(_loc7_ < _loc8_)
         {
            _loc9_ = _loc7_++;
            if(_loc3_ < int(order[_loc9_]))
            {
               _loc3_ = int(order[_loc9_]);
            }
         }
         _loc3_ += 1;
         xtrace("Pattern count: " + _loc3_);
         pat = [];
         _loc7_ = 0;
         while(_loc7_ < _loc3_)
         {
            _loc8_ = _loc7_++;
            pat[_loc8_] = new Pattern();
            pat[_loc8_].channel = [];
            _loc9_ = 0;
            _loc10_ = chancount;
            while(_loc9_ < _loc10_)
            {
               _loc11_ = _loc9_++;
               pat[_loc8_].channel[_loc11_] = new Channel();
               pat[_loc8_].channel[_loc11_].note = [];
               _loc12_ = 0;
               while(_loc12_ < _loc4_)
               {
                  _loc13_ = _loc12_++;
                  pat[_loc8_].channel[_loc11_].note[_loc13_] = new Note();
               }
            }
            _loc9_ = 0;
            while(_loc9_ < _loc4_)
            {
               _loc10_ = _loc9_++;
               _loc11_ = 0;
               _loc12_ = chancount;
               while(_loc11_ < _loc12_)
               {
                  _loc13_ = _loc11_++;
                  _loc14_ = int(param1.readUnsignedByte());
                  _loc15_ = int(param1.readUnsignedByte());
                  _loc16_ = int(param1.readUnsignedByte());
                  _loc17_ = int(param1.readUnsignedByte());
                  _loc18_ = (_loc14_ >> 4 & 0x0F) << 4 | _loc16_ >> 4 & 0x0F;
                  _loc19_ = _loc15_ | (_loc14_ & 0x0F) << 8;
                  _loc20_ = _loc17_ | (_loc16_ & 0x0F) << 8;
                  _loc21_ = -1;
                  if(_loc19_ > 0)
                  {
                     _loc22_ = 50;
                     _loc23_ = 672;
                     while(_loc23_ < 756)
                     {
                        _loc24_ = _loc23_++;
                        if(Math.abs(_loc19_ - int(_loc5_[_loc24_])) < _loc22_)
                        {
                           _loc21_ = _loc24_;
                           _loc22_ = Math.abs(_loc19_ - int(_loc5_[_loc24_]));
                        }
                     }
                  }
                  pat[_loc8_].channel[_loc13_].note[_loc10_].sample = _loc18_ == 0 ? null : smp[_loc18_ - 1];
                  pat[_loc8_].channel[_loc13_].note[_loc10_].period = _loc19_;
                  pat[_loc8_].channel[_loc13_].note[_loc10_].peridx = _loc21_;
                  pat[_loc8_].channel[_loc13_].note[_loc10_].command = _loc20_ >> 8 & 0x0F;
                  pat[_loc8_].channel[_loc13_].note[_loc10_].cmdarg = _loc20_ & 0xFF;
               }
            }
         }
         _loc7_ = 0;
         while(_loc7_ < _loc2_)
         {
            _loc8_ = _loc7_++;
            _loc9_ = 0;
            smp[_loc8_].wave = [];
            _loc10_ = 0;
            _loc11_ = smp[_loc8_].length;
            while(_loc10_ < _loc11_)
            {
               _loc12_ = _loc10_++;
               _loc9_ = param1.readByte();
               smp[_loc8_].wave[_loc12_] = int(_loc9_ * 64 / 100);
            }
         }
         xtrace("Done parsing module data");
      }
      
      public function notsupport(param1:int, param2:int, param3:int) : void
      {
         if(!notsupflag[param1])
         {
            notsupflag[param1] = true;
            if(param1 > 15)
            {
               xtrace("Command not supported at pat " + param2 + " row " + param3 + ": Extended " + (param1 >> 4));
            }
            else
            {
               xtrace("Command not supported at pat " + param2 + " row " + param3 + ": " + param1);
            }
         }
      }
      
      public function genWaveform(param1:Function) : void
      {
         var _loc3_:int = 0;
         var _loc4_:int = 0;
         corder = 0;
         cpat = int(order[corder]);
         cpattern = pat[cpat];
         states = [];
         rowspermin = 500;
         ticksperrow = 6;
         tickspermin = rowspermin * ticksperrow;
         samplespertick = int(2646000 / tickspermin);
         ticksmpctr = -1;
         checkrow = true;
         checktick = true;
         delaypattern = 0;
         sinewave = [0,24,49,74,97,120,141,161,180,197,212,224,235,244,250,253,255,253,250,244,235,224,212,197,180,161,141,120,97,74,49,24,0,-24,-49,-74,-97,-120,-141,-161,-180,-197,-212,-224,-235,-244,-250,-253,-255,-253,-250,-244,-235,-224,-212,-197,-180,-161,-141,-120,-97,-74,-49,-24];
         notsupflag = [];
         var _loc2_:int = 0;
         while(_loc2_ < 256)
         {
            _loc3_ = _loc2_++;
            notsupflag[_loc3_] = false;
         }
         _loc2_ = 0;
         _loc3_ = chancount;
         while(_loc2_ < _loc3_)
         {
            _loc4_ = _loc2_++;
            states[_loc4_] = new ChanState();
            states[_loc4_].csmp = null;
            states[_loc4_].cperiod = 0;
            states[_loc4_].cvolume = 64;
            states[_loc4_].rvolume = 64;
            states[_loc4_].csp = 0;
            states[_loc4_].cspinc = 0;
            states[_loc4_].slideperiod = false;
            states[_loc4_].vibratowave = 0;
            states[_loc4_].tremolowave = 0;
         }
         xtrace("Generating waveform from module data");
         wave = new ByteArray();
         wave.length = wavelen = 1000000;
         cnt = 0;
         stopnow = false;
         onFinish = param1;
         calcSegTask(null);
      }
      
      public function calcSegment() : Boolean
      {
         var _loc3_:* = null as ChanState;
         var _loc4_:Boolean = false;
         var _loc5_:* = 0;
         var _loc6_:int = 0;
         var _loc7_:int = 0;
         var _loc8_:int = 0;
         var _loc9_:* = null as Note;
         var _loc10_:int = 0;
         var _loc11_:Number = NaN;
         var _loc12_:* = 0;
         var _loc13_:int = 0;
         var _loc1_:Number = haxe.Timer.stamp();
         var _loc2_:int = 0;
         while(true)
         {
            _loc4_ = false;
            if((ticksmpctr = int(ticksmpctr + 1)) == samplespertick)
            {
               ticksmpctr = 0;
               if((rowtick = int(rowtick + 1)) == ticksperrow)
               {
                  rowtick = 0;
                  if(delaypattern > 0)
                  {
                     --delaypattern;
                  }
                  else
                  {
                     if(breakpatonrow || (crow = int(crow + 1)) == 64)
                     {
                        crow = breakpatonrow ? breakpatnextrow : 0;
                        if(crow >= 64)
                        {
                           crow = 63;
                        }
                        if((corder = int(corder + 1)) == songlength)
                        {
                           break;
                        }
                        cpat = int(order[corder]);
                        cpattern = pat[cpat];
                        breakpatonrow = false;
                        delaypattern = 0;
                     }
                     checkrow = true;
                  }
               }
               checktick = true;
            }
            _loc5_ = 0;
            _loc6_ = 0;
            _loc7_ = chancount;
            loop1:
            while(_loc6_ < _loc7_)
            {
               _loc8_ = _loc6_++;
               _loc3_ = states[_loc8_];
               if(checkrow)
               {
                  _loc9_ = cpattern.channel[_loc8_].note[crow];
                  _loc3_.arpeggio = false;
                  _loc3_.delaynote = false;
                  _loc3_.retriggersample = false;
                  _loc3_.slidevolume = false;
                  _loc3_.slideperiod = false;
                  _loc3_.slidetonote = _loc9_.command == 3 || _loc9_.command == 5;
                  _loc3_.vibrato = _loc9_.command == 4 || _loc9_.command == 6;
                  _loc3_.tremolo = false;
                  if(_loc9_.sample != null)
                  {
                     _loc3_.csmp = _loc9_.sample;
                     _loc3_.cvolume = _loc3_.rvolume = _loc3_.csmp.volume;
                     _loc3_.cslength = _loc3_.csmp.length << 16;
                     _loc3_.cslooplen = _loc3_.cslength;
                  }
                  if(_loc9_.period != 0 && (_loc3_.csmp != null && !_loc3_.slidetonote))
                  {
                     if(_loc9_.peridx != -1)
                     {
                        _loc3_.cperiod = int(periods[_loc9_.peridx + _loc3_.csmp.fine * 84]);
                     }
                     else
                     {
                        _loc3_.cperiod = _loc9_.period;
                     }
                     _loc3_.lastnoteperiod = _loc3_.cperiod;
                     _loc11_ = 7159090.5 / (_loc3_.cperiod * 2);
                     _loc3_.cspinc = int(_loc11_ / 44100 * 65536);
                     _loc3_.csp = 0;
                     _loc3_.slideperiod = false;
                     if(_loc3_.vibratowave < 4)
                     {
                        _loc3_.vibratopos = 0;
                     }
                     if(_loc3_.tremolowave < 4)
                     {
                        _loc3_.tremolopos = 0;
                     }
                  }
                  if(_loc9_.command != 0 || _loc9_.cmdarg != 0)
                  {
                     _loc10_ = _loc9_.command;
                     _loc12_ = _loc9_.cmdarg;
                     switch(_loc10_)
                     {
                        case 0:
                           _loc3_.arpeggio = _loc9_.peridx != -1 || _loc9_.period == 0;
                           if(_loc9_.period != 0)
                           {
                              _loc3_.arpeggionote = _loc9_.peridx;
                           }
                           _loc3_.arpeggiosemi1 = (_loc12_ & 0xF0) >> 4;
                           _loc3_.arpeggiosemi2 = _loc12_ & 0x0F;
                           _loc3_.arpeggiotick = 0;
                           break;
                        case 1:
                           if(_loc12_ != 0)
                           {
                              _loc3_.slideperiod = true;
                              _loc3_.slideperiodval = -_loc12_;
                           }
                           break loop1;
                        case 2:
                           if(_loc12_ != 0)
                           {
                              _loc3_.slideperiod = true;
                              _loc3_.slideperiodval = _loc12_;
                           }
                           break loop1;
                        case 3:
                           if(_loc12_ != 0)
                           {
                              _loc3_.slideperiodval = _loc12_;
                           }
                           if(_loc9_.period != 0)
                           {
                              _loc3_.slidetonotetarget = _loc9_.peridx == 1 ? _loc9_.period : int(periods[_loc9_.peridx + _loc3_.csmp.fine * 84]);
                              if(_loc3_.cperiod > _loc9_.period && _loc3_.slideperiodval > 0)
                              {
                                 _loc3_.slideperiodval = -_loc3_.slideperiodval;
                              }
                              else if(_loc3_.cperiod < _loc9_.period && _loc3_.slideperiodval < 0)
                              {
                                 _loc3_.slideperiodval = -_loc3_.slideperiodval;
                              }
                           }
                           else if(_loc12_ != 0)
                           {
                              if(_loc3_.cperiod > _loc3_.slidetonotetarget && _loc3_.slideperiodval > 0)
                              {
                                 _loc3_.slideperiodval = -_loc3_.slideperiodval;
                              }
                              else if(_loc3_.cperiod < _loc3_.slidetonotetarget && _loc3_.slideperiodval < 0)
                              {
                                 _loc3_.slideperiodval = -_loc3_.slideperiodval;
                              }
                           }
                           if(_loc3_.slidetonotetarget == 0)
                           {
                              _loc3_.slidetonote = false;
                           }
                           break;
                        case 4:
                           if(_loc12_ != 0)
                           {
                              _loc3_.vibratospeed = (_loc12_ & 0xF0) >> 4;
                              _loc3_.vibratodepth = _loc12_ & 0x0F;
                              _loc3_.vibratopos = 0;
                           }
                           break;
                        case 5:
                        case 6:
                        case 10:
                           _loc3_.slidevolume = true;
                           if(_loc12_ != 0)
                           {
                              if((_loc12_ & 0xF0) != 0)
                              {
                                 _loc3_.slidevolumeval = _loc12_ >> 4;
                              }
                              else
                              {
                                 _loc3_.slidevolumeval = -(_loc12_ & 0x0F);
                              }
                           }
                           break;
                        case 7:
                           _loc3_.tremolo = true;
                           if(_loc12_ != 0)
                           {
                              _loc3_.tremolospeed = (_loc12_ & 0xF0) >> 4;
                              _loc3_.tremolodepth = _loc12_ & 0x0F;
                              _loc3_.tremolopos = 0;
                           }
                           break;
                        case 8:
                           break;
                        case 9:
                           if(_loc12_ != 0)
                           {
                              _loc12_ <<= 8;
                              if(_loc12_ >= _loc3_.csmp.length)
                              {
                                 _loc12_ = _loc3_.csmp.length;
                              }
                              _loc3_.csp = _loc12_ << 16;
                           }
                           break;
                        case 11:
                           if(_loc12_ > corder)
                           {
                              corder = _loc12_;
                              if(corder >= int(order.length))
                              {
                                 corder = int(order.length) - 1;
                                 crow = 63;
                                 cpat = int(order[corder]);
                                 cpattern = pat[cpat];
                              }
                              else
                              {
                                 crow = 0;
                              }
                              _loc4_ = true;
                           }
                           break;
                        case 12:
                           if(_loc12_ > 64)
                           {
                              _loc12_ = 64;
                           }
                           _loc3_.cvolume = _loc3_.rvolume = int(_loc12_);
                           break;
                        case 13:
                           _loc12_ = ((_loc12_ & 0xF0) >> 4) * 10 + (_loc12_ & 0x0F);
                           if(_loc12_ > 63)
                           {
                              _loc12_ = 63;
                           }
                           breakpatonrow = true;
                           breakpatnextrow = _loc12_;
                           break;
                        case 14:
                           switch(_loc12_ & 0xF0)
                           {
                              case 0:
                                 break;
                              case 16:
                                 _loc3_.cperiod -= _loc12_ & 0x0F;
                                 _loc11_ = 7159090.5 / (_loc3_.cperiod * 2);
                                 _loc3_.cspinc = int(_loc11_ / 44100 * 65536);
                                 break;
                              case 32:
                                 _loc3_.cperiod += _loc12_ & 0x0F;
                                 _loc11_ = 7159090.5 / (_loc3_.cperiod * 2);
                                 _loc3_.cspinc = int(_loc11_ / 44100 * 65536);
                                 break;
                              case 48:
                                 notsupport(_loc12_ & 0xF0,cpat,crow);
                                 break;
                              case 64:
                                 switch(_loc12_ & 0x0F)
                                 {
                                    case 0:
                                    case 1:
                                    case 2:
                                    case 4:
                                    case 5:
                                    case 6:
                                       _loc3_.vibratowave = _loc12_ & 0x0F;
                                       break;
                                    case 3:
                                    case 7:
                                       _loc3_.vibratowave = int(Math.random() * 4);
                                       if(_loc3_.vibratowave > 3)
                                       {
                                          _loc3_.vibratowave = 3;
                                       }
                                       if((_loc12_ & 0x0F) == 7)
                                       {
                                          _loc3_.vibratowave += 4;
                                       }
                                 }
                                 break;
                              case 80:
                                 notsupport(_loc12_ & 0xF0,cpat,crow);
                                 break;
                              case 96:
                                 notsupport(_loc12_ & 0xF0,cpat,crow);
                                 break;
                              case 112:
                                 switch(_loc12_ & 0x0F)
                                 {
                                    case 0:
                                    case 1:
                                    case 2:
                                    case 4:
                                    case 5:
                                    case 6:
                                       _loc3_.tremolowave = _loc12_ & 0x0F;
                                       break;
                                    case 3:
                                    case 7:
                                       _loc3_.tremolowave = int(Math.random() * 4);
                                       if(_loc3_.tremolowave > 3)
                                       {
                                          _loc3_.tremolowave = 3;
                                       }
                                       if((_loc12_ & 0x0F) == 7)
                                       {
                                          _loc3_.tremolowave += 4;
                                       }
                                 }
                                 break;
                              case 128:
                                 break;
                              case 144:
                                 _loc3_.retriggersample = (_loc12_ & 0x0F) > 0;
                                 _loc3_.retriggersamplectr = 0;
                                 _loc3_.retriggersampleticks = _loc12_ & 0x0F;
                                 break;
                              case 160:
                                 _loc3_.cvolume += _loc12_ & 0x0F;
                                 if(_loc3_.cvolume > 64)
                                 {
                                    _loc3_.cvolume = 64;
                                 }
                                 _loc3_.rvolume = _loc3_.cvolume;
                                 break;
                              case 176:
                                 _loc3_.cvolume -= _loc12_ & 0x0F;
                                 if(_loc3_.cvolume < 0)
                                 {
                                    _loc3_.cvolume = 0;
                                 }
                                 _loc3_.rvolume = _loc3_.cvolume;
                                 break;
                              case 192:
                                 _loc3_.cutsample = (_loc12_ & 0x0F) > 0;
                                 _loc3_.cutsampleticks = _loc12_ & 0x0F;
                                 break;
                              case 208:
                                 _loc3_.delaynote = true;
                                 _loc3_.delaynoteticks = _loc12_ & 0x0F;
                                 break;
                              case 224:
                                 delaypattern = _loc12_ & 0x0F;
                                 break;
                              default:
                              case 240:
                           }
                           break;
                        case 15:
                           if(_loc12_ <= 32)
                           {
                              if(_loc12_ == 0)
                              {
                                 _loc12_ = 1;
                              }
                              ticksperrow = _loc12_;
                              break;
                           }
                           rowspermin = _loc12_ * 4;
                           tickspermin = rowspermin * 6;
                           samplespertick = int(2646000 / tickspermin);
                     }
                  }
               }
               if(checktick)
               {
                  if(rowtick > 0)
                  {
                     if(_loc3_.cutsample && _loc3_.cutsampleticks <= rowtick)
                     {
                        _loc3_.cvolume = _loc3_.rvolume = 0;
                        _loc3_.csmp = null;
                        _loc3_.cutsample = false;
                     }
                     if(_loc3_.delaynote && _loc3_.delaynoteticks <= rowtick)
                     {
                        _loc3_.csp = 0;
                        _loc3_.delaynote = false;
                     }
                     if(_loc3_.retriggersample)
                     {
                        if((_loc3_.retriggersamplectr = int(_loc3_.retriggersamplectr + 1)) == _loc3_.retriggersampleticks)
                        {
                           _loc3_.csp = 0;
                           _loc3_.cslength = _loc3_.csmp.length << 16;
                           _loc3_.cslooplen = _loc3_.cslength;
                           _loc3_.retriggersamplectr = 0;
                        }
                     }
                     if(_loc3_.slidevolume)
                     {
                        _loc3_.cvolume += _loc3_.slidevolumeval;
                        if(_loc3_.cvolume <= 0)
                        {
                           _loc3_.cvolume = 0;
                        }
                        else if(_loc3_.cvolume > 64)
                        {
                           _loc3_.cvolume = 64;
                        }
                        _loc3_.rvolume = _loc3_.cvolume;
                     }
                     if(_loc3_.slideperiod)
                     {
                        _loc3_.cperiod += _loc3_.slideperiodval;
                        if(_loc3_.cperiod < 113)
                        {
                           _loc3_.cperiod = 113;
                        }
                        else if(_loc3_.cperiod > 856)
                        {
                           _loc3_.cperiod = 856;
                        }
                        _loc11_ = 7159090.5 / (_loc3_.cperiod * 2);
                        _loc3_.cspinc = int(_loc11_ / 44100 * 65536);
                     }
                     if(_loc3_.slidetonote)
                     {
                        _loc3_.cperiod += _loc3_.slideperiodval;
                        if(_loc3_.slideperiodval < 0 && _loc3_.slidetonotetarget > _loc3_.cperiod)
                        {
                           _loc3_.cperiod = _loc3_.slidetonotetarget;
                        }
                        else if(_loc3_.slideperiodval > 0 && _loc3_.slidetonotetarget < _loc3_.cperiod)
                        {
                           _loc3_.cperiod = _loc3_.slidetonotetarget;
                        }
                        _loc11_ = 7159090.5 / (_loc3_.cperiod * 2);
                        _loc3_.cspinc = int(_loc11_ / 44100 * 65536);
                     }
                  }
                  if(_loc3_.arpeggio)
                  {
                     if(_loc3_.arpeggiotick == 0)
                     {
                        _loc10_ = int(periods[_loc3_.arpeggionote + _loc3_.csmp.fine * 84]);
                        _loc11_ = 7159090.5 / (_loc10_ * 2);
                        _loc3_.cspinc = int(_loc11_ / 44100 * 65536);
                        ++_loc3_.arpeggiotick;
                     }
                     else if(_loc3_.arpeggiotick == 1)
                     {
                        _loc10_ = int(periods[_loc3_.arpeggionote + _loc3_.csmp.fine * 84 + _loc3_.arpeggiosemi1]);
                        _loc11_ = 7159090.5 / (_loc10_ * 2);
                        _loc3_.cspinc = int(_loc11_ / 44100 * 65536);
                        ++_loc3_.arpeggiotick;
                     }
                     else if(_loc3_.arpeggiotick == 2)
                     {
                        _loc10_ = int(periods[_loc3_.arpeggionote + _loc3_.csmp.fine * 84 + _loc3_.arpeggiosemi2]);
                        _loc11_ = 7159090.5 / (_loc10_ * 2);
                        _loc3_.cspinc = int(_loc11_ / 44100 * 65536);
                        _loc3_.arpeggiotick = 0;
                     }
                  }
                  if(_loc3_.vibrato)
                  {
                     _loc10_ = _loc3_.vibratodepth * int(sinewave[_loc3_.vibratopos & 0x3F]) >> 7;
                     _loc11_ = 7159090.5 / ((_loc3_.cperiod + _loc10_) * 2);
                     _loc3_.cspinc = int(_loc11_ / 44100 * 65536);
                     if(rowtick > 0)
                     {
                        _loc3_.vibratopos += _loc3_.vibratospeed;
                     }
                  }
                  if(_loc3_.tremolo)
                  {
                     _loc10_ = _loc3_.tremolodepth * int(sinewave[_loc3_.tremolopos & 0x3F]) >> 6;
                     _loc3_.rvolume = _loc3_.cvolume + _loc10_;
                     if(_loc3_.rvolume < 0)
                     {
                        _loc3_.rvolume = 0;
                     }
                     else if(_loc3_.rvolume > 64)
                     {
                        _loc3_.rvolume = 64;
                     }
                     if(rowtick > 0)
                     {
                        _loc3_.tremolopos += _loc3_.tremolospeed;
                     }
                  }
               }
               if(!(_loc3_.csmp == null || _loc3_.rvolume == 0))
               {
                  if(!_loc3_.delaynote)
                  {
                     _loc5_ += int(_loc3_.csmp.wave[_loc3_.csp >> 16]) * _loc3_.rvolume;
                  }
                  _loc3_.csp += _loc3_.cspinc;
                  if(_loc3_.csp >= _loc3_.cslooplen)
                  {
                     if(_loc3_.csmp.looplen < 2)
                     {
                        _loc3_.csmp = null;
                     }
                     else
                     {
                        _loc3_.csp = _loc3_.csmp.loopstart << 16;
                        _loc3_.cslooplen = _loc3_.csp + (_loc3_.csmp.looplen << 16);
                     }
                  }
               }
            }
            if(_loc5_ < -32768)
            {
               _loc5_ = -32768;
            }
            else if(_loc5_ > 32767)
            {
               _loc5_ = 32767;
            }
            if(cnt >= wavelen)
            {
               wavelen += 1000000;
               wave.length = wavelen;
            }
            var _temp_15:* = wave;
            cnt = (_loc6_ = cnt) + 1;
            _temp_15[_loc6_] = _loc5_ & 0xFF;
            var _temp_17:* = wave;
            cnt = (_loc6_ = cnt) + 1;
            _temp_17[_loc6_] = _loc5_ >> 8;
            if(checkrow)
            {
               checkrow = _loc4_;
            }
            if(checktick)
            {
               checktick = false;
            }
            if(++_loc2_ >= segbreak)
            {
               return true;
            }
         }
         return false;
      }
      
      public function calcSegTask(param1:*) : void
      {
         if(!calcSegment())
         {
            if(onProgress != null)
            {
               onProgress(100);
            }
            onFinish();
         }
         else
         {
            if(onProgress != null)
            {
               onProgress(10 + int(89 * corder / songlength));
            }
            if(stopnow)
            {
               stopnow = false;
               return;
            }
            tmr = new flash.utils.Timer(1,1);
            tmr.addEventListener(TimerEvent.TIMER_COMPLETE,calcSegTask);
            tmr.start();
         }
      }
      
      public function beginPlayback() : void
      {
         if(stopnow)
         {
            return;
         }
         xtrace("Beginning playback");
         ldr = DynSound.playSound(wave,repeating,true);
         wave.length = 0;
      }
   }
}

