package com.newgrounds
{
   import flash.errors.IllegalOperationError;
   import flash.events.Event;
   import flash.events.EventDispatcher;
   import flash.events.HTTPStatusEvent;
   import flash.events.IOErrorEvent;
   import flash.events.ProgressEvent;
   import flash.events.SecurityErrorEvent;
   import flash.net.URLLoader;
   import flash.net.URLRequest;
   import flash.net.URLRequestMethod;
   import flash.net.URLVariables;
   import flash.net.navigateToURL;
   import flash.utils.ByteArray;
   import flash.utils.Dictionary;
   import flash.utils.Endian;
   
   public class NewgroundsURLLoader extends EventDispatcher
   {
      
      private static var _loaders:Dictionary = new Dictionary();
      
      private static const CRLF:String = "\r\n";
      
      private var _urlRequest:URLRequest;
      
      private var _method:String = "GET";
      
      private var _files:Dictionary;
      
      private var _hasVariables:Boolean;
      
      private var _dataFormat:String = "text";
      
      private var _urlLoader:URLLoader;
      
      private var _preventCache:Boolean = false;
      
      private var _variables:Dictionary;
      
      public var owner:*;
      
      private var _openBrowser:Boolean = false;
      
      public function NewgroundsURLLoader()
      {
         super();
         _urlRequest = new URLRequest();
         _variables = new Dictionary();
      }
      
      public function get response() : *
      {
         return _urlLoader.data;
      }
      
      public function set method(param1:String) : void
      {
         if(hasFiles && param1 == URLRequestMethod.GET)
         {
            throw new IllegalOperationError("GET cannot be used to upload files.");
         }
         _method = param1;
      }
      
      private function onIOError(param1:IOErrorEvent) : void
      {
         dispatchEvent(param1);
         dispose();
      }
      
      public function addVariable(param1:String, param2:* = "") : void
      {
         _variables[param1] = param2;
         if(param2)
         {
            _hasVariables = true;
         }
      }
      
      private function onSecurityError(param1:SecurityErrorEvent) : void
      {
         dispatchEvent(param1);
         dispose();
      }
      
      public function get preventCache() : Boolean
      {
         return _preventCache;
      }
      
      public function addFile(param1:String, param2:ByteArray, param3:String, param4:String = "application/octect-stream") : void
      {
         method = URLRequestMethod.POST;
         if(!_files)
         {
            _files = new Dictionary();
         }
         _files[param1] = new File(param1,param2,param3,param4);
      }
      
      public function get openBrowser() : Boolean
      {
         return _openBrowser;
      }
      
      public function set preventCache(param1:Boolean) : void
      {
         _preventCache = param1;
      }
      
      public function get responseFormat() : String
      {
         return _dataFormat;
      }
      
      private function onComplete(param1:Event) : void
      {
         dispatchEvent(param1);
         dispose();
      }
      
      public function dispose() : void
      {
         _files = null;
         _variables = null;
         if(_urlLoader)
         {
            _urlLoader.removeEventListener(Event.COMPLETE,onComplete);
            _urlLoader.removeEventListener(ProgressEvent.PROGRESS,onProgress);
            _urlLoader.removeEventListener(IOErrorEvent.IO_ERROR,onIOError);
            _urlLoader.removeEventListener(HTTPStatusEvent.HTTP_STATUS,onHTTPStatus);
            _urlLoader.removeEventListener(SecurityErrorEvent.SECURITY_ERROR,onSecurityError);
            _urlLoader = null;
         }
         _urlRequest = null;
         _loaders[this] = null;
      }
      
      public function get method() : String
      {
         return _method;
      }
      
      public function close() : void
      {
         try
         {
            _urlLoader.close();
         }
         catch(e:Error)
         {
         }
      }
      
      private function buildMultipartData(param1:String) : ByteArray
      {
         var _loc3_:String = null;
         var _loc4_:File = null;
         var _loc2_:ByteArray = new ByteArray();
         _loc2_.endian = Endian.BIG_ENDIAN;
         param1 = "--" + param1;
         for(_loc3_ in _variables)
         {
            _loc2_.writeUTFBytes(param1 + CRLF);
            _loc2_.writeUTFBytes("Content-Disposition: form-data; name=\"" + _loc3_ + "\"" + CRLF);
            _loc2_.writeUTFBytes(CRLF);
            _loc2_.writeUTFBytes(_variables[_loc3_] + CRLF);
         }
         if(hasFiles)
         {
            for each(_loc4_ in _files)
            {
               _loc2_.writeUTFBytes(param1 + CRLF);
               _loc2_.writeUTFBytes("Content-Disposition: form-data; name=\"Filename\"" + CRLF);
               _loc2_.writeUTFBytes(CRLF);
               _loc2_.writeUTFBytes(_loc4_.fileName + CRLF);
               _loc2_.writeUTFBytes(param1 + CRLF);
               _loc2_.writeUTFBytes("Content-Disposition: form-data; name=\"" + _loc4_.dataField + "\"; filename=\"" + _loc4_.fileName + "\"" + CRLF);
               _loc2_.writeUTFBytes("Content-Type: " + _loc4_.contentType + CRLF);
               _loc2_.writeUTFBytes(CRLF);
               _loc2_.writeBytes(_loc4_.data);
               _loc2_.writeUTFBytes(CRLF);
            }
            _loc2_.writeUTFBytes(param1 + CRLF);
            _loc2_.writeUTFBytes("Content-Disposition: form-data; name=\"Upload\"" + CRLF);
            _loc2_.writeUTFBytes(CRLF);
            _loc2_.writeUTFBytes("Submit Query" + CRLF);
         }
         _loc2_.writeUTFBytes(param1 + "--");
         _loc2_.position = 0;
         trace(_loc2_.readUTFBytes(_loc2_.length));
         _loc2_.position = 0;
         return _loc2_;
      }
      
      public function clearVariables() : void
      {
         _variables = new Dictionary();
      }
      
      private function onProgress(param1:ProgressEvent) : void
      {
         dispatchEvent(param1);
      }
      
      public function load(param1:String) : void
      {
         var urlVariables:URLVariables = null;
         var key:String = null;
         var boundary:String = null;
         var i:uint = 0;
         var event:SecurityErrorEvent = null;
         var url:String = param1;
         _urlRequest.url = url;
         if(_preventCache)
         {
            url += "?seed=" + Math.random();
            if(_hasVariables)
            {
               url += "&";
            }
         }
         _urlRequest.method = _method;
         if(_urlRequest.method == URLRequestMethod.GET || !hasFiles)
         {
            _urlRequest.contentType = "application/x-www-form-urlencoded";
            if(_hasVariables)
            {
               urlVariables = new URLVariables();
               for(key in _variables)
               {
                  urlVariables[key] = _variables[key];
               }
               _urlRequest.data = urlVariables;
            }
         }
         else
         {
            boundary = "";
            i = 0;
            while(i < 32)
            {
               boundary += String.fromCharCode(uint(97 + Math.random() * 25));
               i++;
            }
            _urlRequest.contentType = "multipart/form-data; boundary=\"" + boundary + "\"";
            _urlRequest.data = buildMultipartData(boundary);
         }
         if(openBrowser)
         {
            navigateToURL(_urlRequest,"_blank");
         }
         else
         {
            _urlLoader = new URLLoader();
            _urlLoader.dataFormat = _dataFormat;
            _urlLoader.addEventListener(Event.COMPLETE,onComplete);
            _urlLoader.addEventListener(ProgressEvent.PROGRESS,onProgress);
            _urlLoader.addEventListener(IOErrorEvent.IO_ERROR,onIOError);
            _urlLoader.addEventListener(HTTPStatusEvent.HTTP_STATUS,onHTTPStatus);
            _urlLoader.addEventListener(SecurityErrorEvent.SECURITY_ERROR,onSecurityError);
            _loaders[_urlLoader] = this;
            try
            {
               _urlLoader.load(_urlRequest);
            }
            catch(error:Error)
            {
               event = new SecurityErrorEvent(SecurityErrorEvent.SECURITY_ERROR,false,false,error.message);
               onSecurityError(event);
            }
         }
      }
      
      public function set responseFormat(param1:String) : void
      {
         _dataFormat = param1;
      }
      
      public function clearFiles() : void
      {
         _files = null;
      }
      
      private function onHTTPStatus(param1:HTTPStatusEvent) : void
      {
         dispatchEvent(param1);
      }
      
      public function set openBrowser(param1:Boolean) : void
      {
         _openBrowser = param1;
      }
      
      public function get hasFiles() : Boolean
      {
         return Boolean(_files);
      }
   }
}

import flash.utils.ByteArray;

class File
{
   
   internal var dataField:String;
   
   internal var contentType:String;
   
   internal var fileName:String;
   
   internal var data:ByteArray;
   
   public function File(param1:String, param2:ByteArray, param3:String = "Filedata", param4:String = "application/octet-stream")
   {
      super();
      this.fileName = param1;
      this.data = param2;
      this.dataField = param3;
      this.contentType = param4;
   }
}
