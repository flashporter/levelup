/* com/newgrounds/NewgroundsURLLoader.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

As3Dict *NewgroundsURLLoader__loaders;
const char *NewgroundsURLLoader_CRLF = "\r\n";

static const GameVT NewgroundsURLLoader_gvt = {
	.EventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_nativeHears = (void *)EventDispatcher_nativeHears,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef NewgroundsURLLoader_gcRefs[] = {
	{(uint16_t)offsetof(NewgroundsURLLoader, _listeners), 1},
	{(uint16_t)offsetof(NewgroundsURLLoader, _dispatchTarget), 1},
	{(uint16_t)offsetof(NewgroundsURLLoader, _urlRequest), 0},
	{(uint16_t)offsetof(NewgroundsURLLoader, _method), 0},
	{(uint16_t)offsetof(NewgroundsURLLoader, _files), 0},
	{(uint16_t)offsetof(NewgroundsURLLoader, _dataFormat), 0},
	{(uint16_t)offsetof(NewgroundsURLLoader, _urlLoader), 0},
	{(uint16_t)offsetof(NewgroundsURLLoader, _variables), 0},
	{(uint16_t)offsetof(NewgroundsURLLoader, owner), 1},
};
const As3Class NewgroundsURLLoader_class = {
	"NewgroundsURLLoader", &EventDispatcher_class, (void *(*)(void))NewgroundsURLLoader_new,
	.gvt = &NewgroundsURLLoader_gvt,
	.gcRefs = NewgroundsURLLoader_gcRefs,
	.gcRefCount = 9,
	.qualified = "com.newgrounds::NewgroundsURLLoader",
};

NewgroundsURLLoader *NewgroundsURLLoader_new(void)
{
	if (!NewgroundsURLLoader_inited)
		NewgroundsURLLoader_static_init();
	NewgroundsURLLoader *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &NewgroundsURLLoader_class;
	EventDispatcher_fields((EventDispatcher *)self);
	AS3_STORE_FIELD(const char *, self, self->_method, "GET");
	AS3_STORE_FIELD(const char *, self, self->_dataFormat, "text");
	self->_preventCache = false;
	self->_openBrowser = false;
	NewgroundsURLLoader_ctor(self);
	return self;
}

void NewgroundsURLLoader_ctor(NewgroundsURLLoader *self)
{
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
	AS3_STORE_FIELD(URLRequest *, self, self->_urlRequest, URLRequest_new(NULL));
	AS3_STORE_FIELD(As3Dict *, self, self->_variables, Dict_new());
}

Any NewgroundsURLLoader_get_response(NewgroundsURLLoader *self)
{
	AS3_SELF(self);
	return AS3_NN(URLLoader *, self->_urlLoader)->data;
	return ANY_UNDEF;
}

void NewgroundsURLLoader_set_method(NewgroundsURLLoader *self, const char *param1)
{
	AS3_SELF(self);
	if (NewgroundsURLLoader_get_hasFiles(self) && as3_streq(param1, URLRequestMethod_GET)) {
		as3_throw(any_obj(IllegalOperationError_new("GET cannot be used to upload files.", 0)));
	}
	AS3_STORE_FIELD(const char *, self, self->_method, param1);
}

void NewgroundsURLLoader_onIOError(NewgroundsURLLoader *self, IOErrorEvent *param1)
{
	AS3_SELF(self);
	V_EventDispatcher_dispatchEvent(self, (Event *)param1);
	NewgroundsURLLoader_dispose((NewgroundsURLLoader *)self);
}

void NewgroundsURLLoader_addVariable(NewgroundsURLLoader *self, const char *param1, Any param2)
{
	AS3_SELF(self);
	Dict_set(self->_variables, any_str(param1), param2);
	if (any_to_bool(param2)) {
		self->_hasVariables = true;
	}
}

void NewgroundsURLLoader_onSecurityError(NewgroundsURLLoader *self, SecurityErrorEvent *param1)
{
	AS3_SELF(self);
	V_EventDispatcher_dispatchEvent(self, (Event *)param1);
	NewgroundsURLLoader_dispose((NewgroundsURLLoader *)self);
}

bool NewgroundsURLLoader_get_preventCache(NewgroundsURLLoader *self)
{
	AS3_SELF(self);
	return self->_preventCache;
	return false;
}

void NewgroundsURLLoader_addFile(NewgroundsURLLoader *self, const char *param1, As3Bytes *param2, const char *param3, const char *param4)
{
	As3Dict *_t1;
	const char *_t2;
	com_newgrounds_File *_t3;
	AS3_SELF(self);
	NewgroundsURLLoader_set_method((NewgroundsURLLoader *)self, URLRequestMethod_POST);
	if (!(self->_files != NULL)) {
		AS3_STORE_FIELD(As3Dict *, self, self->_files, Dict_new());
	}
	_t1 = self->_files, _t2 = param1, _t3 = com_newgrounds_File_new(param1, param2, param3, param4), Dict_set(_t1, any_str(_t2), any_obj(_t3));
}

bool NewgroundsURLLoader_get_openBrowser(NewgroundsURLLoader *self)
{
	AS3_SELF(self);
	return self->_openBrowser;
	return false;
}

void NewgroundsURLLoader_set_preventCache(NewgroundsURLLoader *self, bool param1)
{
	AS3_SELF(self);
	self->_preventCache = param1;
}

const char *NewgroundsURLLoader_get_responseFormat(NewgroundsURLLoader *self)
{
	AS3_SELF(self);
	return self->_dataFormat;
	return NULL;
}

void NewgroundsURLLoader_onComplete(NewgroundsURLLoader *self, Event *param1)
{
	AS3_SELF(self);
	V_EventDispatcher_dispatchEvent(self, param1);
	NewgroundsURLLoader_dispose((NewgroundsURLLoader *)self);
}

void NewgroundsURLLoader_dispose(NewgroundsURLLoader *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(As3Dict *, self, self->_files, NULL);
	AS3_STORE_FIELD(As3Dict *, self, self->_variables, NULL);
	if (self->_urlLoader != NULL) {
		V_EventDispatcher_removeEventListener(self->_urlLoader, Event_COMPLETE, any_fn(self, (void *)NewgroundsURLLoader_onComplete), false);
		V_EventDispatcher_removeEventListener(self->_urlLoader, ProgressEvent_PROGRESS, any_fn(self, (void *)NewgroundsURLLoader_onProgress), false);
		V_EventDispatcher_removeEventListener(self->_urlLoader, IOErrorEvent_IO_ERROR, any_fn(self, (void *)NewgroundsURLLoader_onIOError), false);
		V_EventDispatcher_removeEventListener(self->_urlLoader, HTTPStatusEvent_HTTP_STATUS, any_fn(self, (void *)NewgroundsURLLoader_onHTTPStatus), false);
		V_EventDispatcher_removeEventListener(self->_urlLoader, SecurityErrorEvent_SECURITY_ERROR, any_fn(self, (void *)NewgroundsURLLoader_onSecurityError), false);
		AS3_STORE_FIELD(URLLoader *, self, self->_urlLoader, NULL);
	}
	AS3_STORE_FIELD(URLRequest *, self, self->_urlRequest, NULL);
	Dict_set(NewgroundsURLLoader__loaders, any_obj(self), any_obj(NULL));
}

const char *NewgroundsURLLoader_get_method(NewgroundsURLLoader *self)
{
	AS3_SELF(self);
	return self->_method;
	return NULL;
}

void NewgroundsURLLoader_close(NewgroundsURLLoader *self)
{
	AS3_SELF(self);
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			URLLoader_close((URLLoader *)self->_urlLoader);
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *e = AS3_ANY_TO(Error *, _try1.error, &Error_class);
			(void)e;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
}

As3Bytes *NewgroundsURLLoader_buildMultipartData(NewgroundsURLLoader *self, const char *param1)
{
	const char *_loc3_ = NULL;
	com_newgrounds_File *_loc4_ = NULL;
	As3Bytes *_loc2_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	uint32_t _i2;
	As3List *_l2;
	const char *_t3;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc4_ = NULL;
	_loc2_ = As3Bytes_new();
	AS3_STORE_WB(const char *, AS3_NN(As3Bytes *, _loc2_)->endian, Endian_BIG_ENDIAN);
	param1 = AS3_CAT("--", param1);
	for (_o1 = any_obj(self->_variables), _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		_loc3_ = any_coerce_str(List_get(_l1, _i1));
		As3Bytes_writeUTFBytes(_loc2_, AS3_CAT(param1, NewgroundsURLLoader_CRLF));
		As3Bytes_writeUTFBytes(_loc2_, AS3_CAT("Content-Disposition: form-data; name=\"", _loc3_, "\"", NewgroundsURLLoader_CRLF));
		As3Bytes_writeUTFBytes(_loc2_, NewgroundsURLLoader_CRLF);
		As3Bytes_writeUTFBytes(_loc2_, AS3_CAT(as3_any_add_str(Dict_get(self->_variables, any_str(_loc3_)), NewgroundsURLLoader_CRLF)));
	}
	if (NewgroundsURLLoader_get_hasFiles(self)) {
		for (_l2 = any_values(any_obj(self->_files)), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
			if (!list_has_item(_l2, _i2))
				continue;
			_loc4_ = AS3_ITEM_TO(com_newgrounds_File *, List_get(_l2, _i2), List_getObj(_l2, _i2), &com_newgrounds_File_class);
			As3Bytes_writeUTFBytes(_loc2_, AS3_CAT(param1, NewgroundsURLLoader_CRLF));
			As3Bytes_writeUTFBytes(_loc2_, AS3_CAT("Content-Disposition: form-data; name=\"Filename\"", NewgroundsURLLoader_CRLF));
			As3Bytes_writeUTFBytes(_loc2_, NewgroundsURLLoader_CRLF);
			As3Bytes_writeUTFBytes(_loc2_, AS3_CAT(AS3_NN(com_newgrounds_File *, _loc4_)->fileName, NewgroundsURLLoader_CRLF));
			As3Bytes_writeUTFBytes(_loc2_, AS3_CAT(param1, NewgroundsURLLoader_CRLF));
			As3Bytes_writeUTFBytes(_loc2_, AS3_CAT("Content-Disposition: form-data; name=\"", AS3_NN(com_newgrounds_File *, _loc4_)->dataField, "\"; filename=\"", AS3_NN(com_newgrounds_File *, _loc4_)->fileName, "\"", NewgroundsURLLoader_CRLF));
			As3Bytes_writeUTFBytes(_loc2_, AS3_CAT("Content-Type: ", AS3_NN(com_newgrounds_File *, _loc4_)->contentType, NewgroundsURLLoader_CRLF));
			As3Bytes_writeUTFBytes(_loc2_, NewgroundsURLLoader_CRLF);
			As3Bytes_writeBytes(_loc2_, AS3_NN(com_newgrounds_File *, _loc4_)->data, 0, 0);
			As3Bytes_writeUTFBytes(_loc2_, NewgroundsURLLoader_CRLF);
		}
		As3Bytes_writeUTFBytes(_loc2_, AS3_CAT(param1, NewgroundsURLLoader_CRLF));
		As3Bytes_writeUTFBytes(_loc2_, AS3_CAT("Content-Disposition: form-data; name=\"Upload\"", NewgroundsURLLoader_CRLF));
		As3Bytes_writeUTFBytes(_loc2_, NewgroundsURLLoader_CRLF);
		As3Bytes_writeUTFBytes(_loc2_, AS3_CAT("Submit Query", NewgroundsURLLoader_CRLF));
	}
	As3Bytes_writeUTFBytes(_loc2_, AS3_CAT(param1, "--"));
	AS3_NN(As3Bytes *, _loc2_)->position = 0;
	_t3 = As3Bytes_readUTFBytes(_loc2_, AS3_NN(As3Bytes *, _loc2_)->length), (As3_traceOn ? as3_trace(_t3) : (void)0);
	AS3_NN(As3Bytes *, _loc2_)->position = 0;
	return _loc2_;
	return NULL;
}

void NewgroundsURLLoader_clearVariables(NewgroundsURLLoader *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(As3Dict *, self, self->_variables, Dict_new());
}

void NewgroundsURLLoader_onProgress(NewgroundsURLLoader *self, ProgressEvent *param1)
{
	AS3_SELF(self);
	V_EventDispatcher_dispatchEvent(self, (Event *)param1);
}

void NewgroundsURLLoader_load(NewgroundsURLLoader *self, const char *volatile param1)
{
	URLVariables *volatile urlVariables = NULL;
	const char *volatile key = NULL;
	const char *volatile boundary = NULL;
	uint32_t volatile i = 0;
	SecurityErrorEvent *volatile event = NULL;
	const char *volatile url = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	URLRequest *_t2;
	AS3_SELF(self);
	urlVariables = NULL;
	key = NULL;
	boundary = NULL;
	i = 0;
	event = NULL;
	url = param1;
	AS3_STORE_WB(const char *, AS3_NN(URLRequest *, self->_urlRequest)->url, url);
	if (self->_preventCache) {
		url = AS3_CAT(url, AS3_CAT("?seed=", as3_num_str(Math_random())));
		if (self->_hasVariables) {
			url = AS3_CAT(url, "&");
		}
	}
	AS3_STORE_WB(const char *, AS3_NN(URLRequest *, self->_urlRequest)->method, self->_method);
	if (as3_streq(AS3_NN(URLRequest *, self->_urlRequest)->method, URLRequestMethod_GET) || !(NewgroundsURLLoader_get_hasFiles(self))) {
		AS3_STORE_WB(const char *, AS3_NN(URLRequest *, self->_urlRequest)->contentType, "application/x-www-form-urlencoded");
		if (self->_hasVariables) {
			urlVariables = URLVariables_new(NULL);
			for (_o1 = any_obj(self->_variables), _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
				if (any_key_gone(_o1, _l1, _i1, _d1)) {
					continue;
				}
				key = any_coerce_str(List_get(_l1, _i1));
				dyn_index_set_in(&NewgroundsURLLoader_class, any_obj(urlVariables), any_str(key), Dict_get(self->_variables, any_str(key)));
			}
			AS3_STORE_WB_ANY(AS3_NN(URLRequest *, self->_urlRequest)->data, any_obj(urlVariables));
		}
	} else {
		boundary = "";
		i = 0;
		while ((int64_t)i < (int64_t)32) {
			boundary = AS3_CAT(boundary, as3_fromCharCode((int32_t)(AS3_UINT((97 + (Math_random() * 25))))));
			i++;
		}
		AS3_STORE_WB(const char *, AS3_NN(URLRequest *, self->_urlRequest)->contentType, AS3_CAT("multipart/form-data; boundary=\"", boundary, "\""));
		_t2 = self->_urlRequest, AS3_STORE_WB_ANY(AS3_NN(URLRequest *, _t2)->data, any_obj(NewgroundsURLLoader_buildMultipartData((NewgroundsURLLoader *)self, boundary)));
	}
	if (NewgroundsURLLoader_get_openBrowser(self)) {
		pkgfn_navigateToURL_call(self->_urlRequest, "_blank");
	} else {
		AS3_STORE_FIELD(URLLoader *, self, self->_urlLoader, URLLoader_new(NULL));
		AS3_STORE_WB(const char *, AS3_NN(URLLoader *, self->_urlLoader)->dataFormat, self->_dataFormat);
		V_EventDispatcher_addEventListener(self->_urlLoader, Event_COMPLETE, any_fn(self, (void *)NewgroundsURLLoader_onComplete), false, 0, false);
		V_EventDispatcher_addEventListener(self->_urlLoader, ProgressEvent_PROGRESS, any_fn(self, (void *)NewgroundsURLLoader_onProgress), false, 0, false);
		V_EventDispatcher_addEventListener(self->_urlLoader, IOErrorEvent_IO_ERROR, any_fn(self, (void *)NewgroundsURLLoader_onIOError), false, 0, false);
		V_EventDispatcher_addEventListener(self->_urlLoader, HTTPStatusEvent_HTTP_STATUS, any_fn(self, (void *)NewgroundsURLLoader_onHTTPStatus), false, 0, false);
		V_EventDispatcher_addEventListener(self->_urlLoader, SecurityErrorEvent_SECURITY_ERROR, any_fn(self, (void *)NewgroundsURLLoader_onSecurityError), false, 0, false);
		Dict_set(NewgroundsURLLoader__loaders, any_obj(self->_urlLoader), any_obj(self));
		{
			As3Try _try3;
			bool _try3_pass = false;
			as3_try_enter(&_try3);
			if (setjmp(_try3.jb) == 0) {
				URLLoader_load((URLLoader *)self->_urlLoader, self->_urlRequest);
				as3_try_leave();
			}
			else if (as3_is(any_to_inst(_try3.error), &Error_class)) {
				Error *error = AS3_ANY_TO(Error *, _try3.error, &Error_class);
				(void)error;
				event = SecurityErrorEvent_new(SecurityErrorEvent_SECURITY_ERROR, false, false, AS3_NN(Error *, error)->message, 0);
				NewgroundsURLLoader_onSecurityError((NewgroundsURLLoader *)self, event);
			}
			else
				_try3_pass = true; /* no catch for this error: on to the next try, after finally */
			if (_try3_pass)
				as3_throw(_try3.error);
		}
	}
}

void NewgroundsURLLoader_set_responseFormat(NewgroundsURLLoader *self, const char *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_dataFormat, param1);
}

void NewgroundsURLLoader_clearFiles(NewgroundsURLLoader *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(As3Dict *, self, self->_files, NULL);
}

void NewgroundsURLLoader_onHTTPStatus(NewgroundsURLLoader *self, HTTPStatusEvent *param1)
{
	AS3_SELF(self);
	V_EventDispatcher_dispatchEvent(self, (Event *)param1);
}

void NewgroundsURLLoader_set_openBrowser(NewgroundsURLLoader *self, bool param1)
{
	AS3_SELF(self);
	self->_openBrowser = param1;
}

bool NewgroundsURLLoader_get_hasFiles(NewgroundsURLLoader *self)
{
	AS3_SELF(self);
	return (self->_files != NULL);
	return false;
}

bool NewgroundsURLLoader_inited;
void NewgroundsURLLoader_static_init(void)
{
	if (NewgroundsURLLoader_inited)
		return;
	NewgroundsURLLoader_inited = true;
	EventDispatcher_static_init();
	NewgroundsURLLoader__loaders = Dict_new();
}
