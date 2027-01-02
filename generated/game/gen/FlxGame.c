/* com/adamatomic/flixel/FlxGame.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */

static const GameVT FlxGame_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)Sprite_contentBox,
	.DisplayObject_solidRect = (void *)Sprite_solidRect,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)Sprite_sigOf,
	.DisplayObject_dropPictures = (void *)DisplayObject_dropPictures,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.DisplayObject_renderLayered = (void *)DisplayObjectContainer_renderLayered,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_addPoints = (void *)DisplayObjectContainer_addPoints,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)Sprite_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObjectContainer_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.DisplayObject_underChildren = (void *)DisplayObjectContainer_underChildren,
	.DisplayObject_mouseHitTest = (void *)DisplayObject_mouseHitTest,
	.DisplayObject_staticText = (void *)DisplayObject_staticText,
	.DisplayObject_renderTree = (void *)DisplayObjectContainer_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.DisplayObject_contentDrawn = (void *)Sprite_contentDrawn,
	.DisplayObject_contentPolygons = (void *)Sprite_contentPolygons,
	.DisplayObject_drawContent = (void *)Sprite_drawContent,
	.DisplayObject_filterReach = (void *)DisplayObjectContainer_filterReach,
	.EventDispatcher_nativeHears = (void *)DisplayObjectContainer_nativeHears,
	.DisplayObjectContainer_mouseArea = (void *)Sprite_mouseArea,
	.InteractiveObject_tabByItself = (void *)Sprite_tabByItself,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef FlxGame_gcRefs[] = {
	{(uint16_t)offsetof(FlxGame, _listeners), 1},
	{(uint16_t)offsetof(FlxGame, _dispatchTarget), 1},
	{(uint16_t)offsetof(FlxGame, name), 0},
	{(uint16_t)offsetof(FlxGame, _mask), 0},
	{(uint16_t)offsetof(FlxGame, _maskOwner), 0},
	{(uint16_t)offsetof(FlxGame, _parent), 0},
	{(uint16_t)offsetof(FlxGame, loadedBy), 0},
	{(uint16_t)offsetof(FlxGame, blendMode), 0},
	{(uint16_t)offsetof(FlxGame, ownFilters), 0},
	{(uint16_t)offsetof(FlxGame, scrollRect), 0},
	{(uint16_t)offsetof(FlxGame, opaqueBackground), 1},
	{(uint16_t)offsetof(FlxGame, accessibilityProperties), 1},
	{(uint16_t)offsetof(FlxGame, scale9Grid), 0},
	{(uint16_t)offsetof(FlxGame, _clipBd), 0},
	{(uint16_t)offsetof(FlxGame, _filterBd), 0},
	{(uint16_t)offsetof(FlxGame, _filterSrcBd), 0},
	{(uint16_t)offsetof(FlxGame, _filterLocBd), 0},
	{(uint16_t)offsetof(FlxGame, _cacheBd), 0},
	{(uint16_t)offsetof(FlxGame, _ct), 0},
	{(uint16_t)offsetof(FlxGame, nativeProjection), 1},
	{(uint16_t)offsetof(FlxGame, _hitBox), 0},
	{(uint16_t)offsetof(FlxGame, holder), 0},
	{(uint16_t)offsetof(FlxGame, focusRect), 1},
	{(uint16_t)offsetof(FlxGame, contextMenu), 1},
	{(uint16_t)offsetof(FlxGame, accessibilityImplementation), 0},
	{(uint16_t)offsetof(FlxGame, _children), 0},
	{(uint16_t)offsetof(FlxGame, _outline), 0},
	{(uint16_t)offsetof(FlxGame, _still), 0},
	{(uint16_t)offsetof(FlxGame, hitArea), 0},
	{(uint16_t)offsetof(FlxGame, _soundTransform), 0},
	{(uint16_t)offsetof(FlxGame, _graphics), 0},
	{(uint16_t)offsetof(FlxGame, _dropTarget), 0},
	{(uint16_t)offsetof(FlxGame, _bmpFront), 0},
	{(uint16_t)offsetof(FlxGame, ImgKeyC), 0},
	{(uint16_t)offsetof(FlxGame, _FPS), 0},
	{(uint16_t)offsetof(FlxGame, ImgKeyMinus), 0},
	{(uint16_t)offsetof(FlxGame, SndBeep), 0},
	{(uint16_t)offsetof(FlxGame, _console), 0},
	{(uint16_t)offsetof(FlxGame, ImgKeyX), 0},
	{(uint16_t)offsetof(FlxGame, _logoFade), 0},
	{(uint16_t)offsetof(FlxGame, _help), 0},
	{(uint16_t)offsetof(FlxGame, _soundTrayBars), 0},
	{(uint16_t)offsetof(FlxGame, junk), 0},
	{(uint16_t)offsetof(FlxGame, ImgKeyMouse), 0},
	{(uint16_t)offsetof(FlxGame, _flashComplete), 1},
	{(uint16_t)offsetof(FlxGame, _focusPopup), 0},
	{(uint16_t)offsetof(FlxGame, _fade), 0},
	{(uint16_t)offsetof(FlxGame, _buffer), 0},
	{(uint16_t)offsetof(FlxGame, _poweredBy), 0},
	{(uint16_t)offsetof(FlxGame, _consoleText), 0},
	{(uint16_t)offsetof(FlxGame, _fSound), 0},
	{(uint16_t)offsetof(FlxGame, _soundTray), 0},
	{(uint16_t)offsetof(FlxGame, _frame), 0},
	{(uint16_t)offsetof(FlxGame, _cursor), 0},
	{(uint16_t)offsetof(FlxGame, ImgKeyPlus), 0},
	{(uint16_t)offsetof(FlxGame, ImgPoweredBy), 0},
	{(uint16_t)offsetof(FlxGame, SndFlixel), 0},
	{(uint16_t)offsetof(FlxGame, _curState), 0},
	{(uint16_t)offsetof(FlxGame, ImgKeysArrows), 0},
	{(uint16_t)offsetof(FlxGame, _focusField), 0},
	{(uint16_t)offsetof(FlxGame, _consoleFPS), 0},
	{(uint16_t)offsetof(FlxGame, _fadeComplete), 1},
	{(uint16_t)offsetof(FlxGame, _iState), 0},
	{(uint16_t)offsetof(FlxGame, _bmpBack), 0},
	{(uint16_t)offsetof(FlxGame, _consoleLines), 0},
	{(uint16_t)offsetof(FlxGame, _f), 0},
	{(uint16_t)offsetof(FlxGame, ImgKey0), 0},
	{(uint16_t)offsetof(FlxGame, ImgKey1), 0},
	{(uint16_t)offsetof(FlxGame, _flash), 0},
};
const As3Class FlxGame_class = {
	"FlxGame", &Sprite_class, NULL,
	.gvt = &FlxGame_gvt,
	.gcRefs = FlxGame_gcRefs,
	.gcRefCount = 69,
	.qualified = "com.adamatomic.flixel::FlxGame",
};

FlxGame *FlxGame_new(uint32_t param1, uint32_t param2, const void *param3, uint32_t param4, Number param5, bool param6, Number param7, const void *param8, const void *param9, uint32_t param10, uint32_t param11)
{
	if (!FlxGame_inited)
		FlxGame_static_init();
	FlxGame *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxGame_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	self->_flashDelay = NAN;
	self->MAX_CONSOLE_LINES = 256;
	self->_flashHelper = NAN;
	self->_consoleYT = NAN;
	self->_quakeIntensity = NAN;
	self->_elapsed = NAN;
	self->_consoleY = NAN;
	AS3_STORE_FIELD(const char *, self, self->junk, "FlxGame_junk");
	AS3_STORE_WB_ANY(self->_flashComplete, ANY_NULL);
	self->_quakeTimer = NAN;
	self->MAX_ELAPSED = 0.0333;
	self->_soundTrayTimer = NAN;
	AS3_STORE_WB_ANY(self->_fadeComplete, ANY_NULL);
	self->_logoTimer = NAN;
	self->_quakeLength = NAN;
	self->_fadeHelper = NAN;
	self->_fadeDelay = NAN;
	self->_bgc = NAN;
	FlxGame_ctor(self, param1, param2, param3, param4, param5, param6, param7, param8, param9, param10, param11);
	return self;
}

void FlxGame_ctor(FlxGame *self, uint32_t param1, uint32_t param2, const void *param3, uint32_t param4, Number param5, bool param6, Number param7, const void *param8, const void *param9, uint32_t param10, uint32_t param11)
{
	FlxGame *_t1;
	FlxGame *_t2;
	AS3_STORE_FIELD(const void *, self, self->ImgKeyC, &FlxGame_ImgKeyC_class);
	AS3_STORE_FIELD(const void *, self, self->ImgKeyMinus, &FlxGame_ImgKeyMinus_class);
	AS3_STORE_FIELD(const void *, self, self->SndBeep, &FlxGame_SndBeep_class);
	AS3_STORE_FIELD(const void *, self, self->ImgKeyX, &FlxGame_ImgKeyX_class);
	AS3_STORE_FIELD(const void *, self, self->ImgKeyMouse, &FlxGame_ImgKeyMouse_class);
	AS3_STORE_FIELD(const void *, self, self->ImgKeyPlus, &FlxGame_ImgKeyPlus_class);
	AS3_STORE_FIELD(const void *, self, self->ImgPoweredBy, &FlxGame_ImgPoweredBy_class);
	AS3_STORE_FIELD(const void *, self, self->SndFlixel, &FlxGame_SndFlixel_class);
	AS3_STORE_FIELD(const void *, self, self->ImgKeysArrows, &FlxGame_ImgKeysArrows_class);
	AS3_STORE_FIELD(const void *, self, self->ImgKey0, &FlxGame_ImgKey0_class);
	AS3_STORE_FIELD(const void *, self, self->ImgKey1, &FlxGame_ImgKey1_class);
	SUPER(Sprite_ctor((Sprite *)self));
	self->_z = param4;
	self->_gx = (int32_t)(param10);
	self->_gy = (int32_t)(param11);
	self->_bgc = param5;
	self->_fc = AS3_UINT(param7);
	FlxG_setGameData(param1, param2, any_fn(self, (void *)FlxGame_switchState), any_fn(self, (void *)FlxGame_log), any_fn(self, (void *)FlxGame_quake), any_fn(self, (void *)FlxGame_flash), any_fn(self, (void *)FlxGame_fade), any_fn(self, (void *)FlxGame_setCursor));
	self->_created = false;
	V_EventDispatcher_addEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)FlxGame_onEnterFrame), false, 0, false);
	self->_elapsed = 0;
	self->_total = 0;
	self->_fpsUpdate = true;
	self->_logoComplete = false;
	AS3_STORE_FIELD(FlxArray *, self, self->_f, NULL);
	self->_quakeTimer = 0;
	self->_quakeIntensity = 0;
	self->_quakeLength = 0;
	if (param8 == NULL) {
		AS3_STORE_FIELD(const void *, self, self->_fSound, self->SndFlixel);
	} else {
		AS3_STORE_FIELD(const void *, self, self->_fSound, param8);
	}
	AS3_STORE_FIELD(FlxState *, self, self->_curState, NULL);
	AS3_STORE_FIELD(const void *, self, self->_frame, param9);
	AS3_STORE_FIELD(const void *, self, self->_iState, param3);
	_t1 = self, AS3_STORE_FIELD(As3List *, AS3_NN(FlxGame *, _t1), AS3_NN(FlxGame *, _t1)->_FPS, List_newLength(8));
	self->_curFPS = 0;
	self->_paused = false;
	_t2 = self, AS3_STORE_FIELD(As3List *, AS3_NN(FlxGame *, _t2), AS3_NN(FlxGame *, _t2)->_help, List_new());
	List_push(AS3_NN(As3List *, self->_help), any_str("A Button"));
	List_push(AS3_NN(As3List *, self->_help), any_str("B Button"));
	List_push(AS3_NN(As3List *, self->_help), any_str("Mouse"));
	List_push(AS3_NN(As3List *, self->_help), any_str("Move"));
	self->_showLogo = param6;
}

void FlxGame_onFocus(FlxGame *self, Event *param1)
{
	AS3_SELF(self);
	as3_shown_bool(&AS3_NN(Sprite *, self->_focusPopup)->visible, offsetof(Sprite, visible), false);
	FlxG_resetKeys();
	self->_paused = false;
	FlxG_playMusic();
}

void FlxGame_log(FlxGame *self, const char *param1)
{
	const char *_loc2_ = NULL;
	uint32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc3_ = 0;
	if (param1 == NULL) {
		param1 = "ERROR: NULL GAME LOG MESSAGE";
	}
	if (self->_console == NULL) {
		return;
	}
	List_push(AS3_NN(As3List *, self->_consoleLines), any_str(param1));
	if (List_length(AS3_NN(As3List *, self->_consoleLines)) > self->MAX_CONSOLE_LINES) {
		List_shift(AS3_NN(As3List *, self->_consoleLines));
		_loc2_ = "";
		_loc3_ = 0;
		while (_loc3_ < List_length(AS3_NN(As3List *, self->_consoleLines))) {
			_loc2_ = AS3_CAT(_loc2_, AS3_CAT(any_to_str(List_getU(self->_consoleLines, _loc3_)), "\n"));
			_loc3_++;
		}
		TextField_set_text(self->_consoleText, _loc2_);
	} else {
		TextField_appendText((TextField *)self->_consoleText, AS3_CAT(param1, "\n"));
	}
	TextField_set_scrollV(self->_consoleText, AS3_INT(V_DisplayObject_get_height(self->_consoleText)));
}

void FlxGame_setCursor(FlxGame *self, const void *param1)
{
	FlxGame *_t1;
	AS3_SELF(self);
	if (self->_cursor != NULL) {
		DisplayObjectContainer_removeChild((DisplayObjectContainer *)self->_buffer, (DisplayObject *)self->_cursor);
	}
	_t1 = self, AS3_STORE_FIELD(Bitmap *, AS3_NN(FlxGame *, _t1), AS3_NN(FlxGame *, _t1)->_cursor, AS3_AS((void *)DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_buffer, AS3_ANY_TO(DisplayObject *, as3_newv(param1, 0, NULL), &DisplayObject_class)), Bitmap));
}

void FlxGame_help(FlxGame *self, const char *param1, const char *param2, const char *param3, const char *param4)
{
	AS3_SELF(self);
	if (param1 != NULL) {
		List_set(self->_help, 0, any_str(param1));
	}
	if (param2 != NULL) {
		List_set(self->_help, 1, any_str(param2));
	}
	if (param3 != NULL) {
		List_set(self->_help, 2, any_str(param3));
	}
	if (param4 != NULL) {
		List_set(self->_help, 3, any_str(param4));
	}
}

void FlxGame_toggleConsole(FlxGame *self)
{
	AS3_SELF(self);
	if (self->_consoleYT == ((Number)self->_gy * self->_z)) {
		self->_consoleYT = (((Number)self->_gy * self->_z) - ((Number)FlxG_height * self->_z));
	} else {
		self->_consoleYT = ((Number)self->_gy * self->_z);
		as3_shown_bool(&AS3_NN(Sprite *, self->_console)->visible, offsetof(Sprite, visible), true);
	}
}

void FlxGame_showSoundTray(FlxGame *self)
{
	uint32_t _loc1_ = 0;
	uint32_t _loc2_ = 0;
	AS3_SELF(self);
	FlxG_play(self->SndBeep, 1);
	self->_soundTrayTimer = 1;
	as3_shown_num(&AS3_NN(Sprite *, self->_soundTray)->y, offsetof(Sprite, y), ((Number)self->_gy * self->_z));
	as3_shown_bool(&AS3_NN(Sprite *, self->_soundTray)->visible, offsetof(Sprite, visible), true);
	_loc1_ = AS3_UINT(Math_round((FlxG_getMasterVolume() * 10)));
	if (FlxG_getMute()) {
		_loc1_ = 0;
	}
	_loc2_ = 0;
	while (_loc2_ < List_length(AS3_NN(As3List *, self->_soundTrayBars))) {
		if (_loc2_ < _loc1_) {
			dyn_set_site(&_dx1, &FlxGame_class, List_getU(self->_soundTrayBars, _loc2_), "alpha", any_num(1));
		} else {
			dyn_set_site(&_dx2, &FlxGame_class, List_getU(self->_soundTrayBars, _loc2_), "alpha", any_num(0.5));
		}
		_loc2_++;
	}
}

void FlxGame_fade(FlxGame *self, uint32_t param1, Number param2, Any param3, bool param4)
{
	Rectangle _t1;
	AS3_SELF(self);
	if ((int64_t)param1 == (int64_t)0) {
		as3_shown_bool(&AS3_NN(Bitmap *, self->_fade)->visible, offsetof(Bitmap, visible), false);
		return;
	}
	if (!param4 && AS3_NN(Bitmap *, self->_fade)->visible) {
		return;
	}
	_t1 = Rectangle_new(0, 0, V_DisplayObject_get_width(self->_fade), V_DisplayObject_get_height(self->_fade)), BitmapData_fillRect((BitmapData *)(Bitmap_get_bitmapData(self->_fade)), _t1, param1);
	self->_fadeDelay = param2;
	AS3_STORE_WB_ANY(self->_fadeComplete, param3);
	self->_fadeHelper = 0;
	DisplayObject_set_alpha((DisplayObject *)self->_fade, 0);
	as3_shown_bool(&AS3_NN(Bitmap *, self->_fade)->visible, offsetof(Bitmap, visible), true);
}

void FlxGame_onMouseUp(FlxGame *self, MouseEvent *param1)
{
	AS3_SELF(self);
	FlxG_kMouse = false;
	FlxG_releaseKey(6);
}

void FlxGame_onKeyUp(FlxGame *self, KeyboardEvent *param1)
{
	const char *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = as3_fromCharCode((int32_t)(AS3_NN(KeyboardEvent *, param1)->charCode));
	if ((int64_t)(AS3_NN(KeyboardEvent *, param1)->keyCode) == (int64_t)37) {
		FlxG_kLeft = false;
		FlxG_releaseKey(0);
	} else if ((int64_t)(AS3_NN(KeyboardEvent *, param1)->keyCode) == (int64_t)39) {
		FlxG_kRight = false;
		FlxG_releaseKey(1);
	} else if ((int64_t)(AS3_NN(KeyboardEvent *, param1)->keyCode) == (int64_t)38) {
		FlxG_kUp = false;
		FlxG_releaseKey(2);
	} else if ((int64_t)(AS3_NN(KeyboardEvent *, param1)->keyCode) == (int64_t)40) {
		FlxG_kDown = false;
		FlxG_releaseKey(3);
	} else if ((as3_streq(_loc2_, "x") || as3_streq(_loc2_, "X")) || (AS3_NN(KeyboardEvent *, param1)->keyCode == Keyboard_SPACE)) {
		FlxG_kA = false;
		FlxG_releaseKey(4);
	} else if ((as3_streq(_loc2_, "c") || as3_streq(_loc2_, "C")) || (AS3_NN(KeyboardEvent *, param1)->keyCode == Keyboard_TAB)) {
		FlxG_kB = false;
		FlxG_releaseKey(5);
	} else if ((as3_streq(_loc2_, "0") || as3_streq(_loc2_, ")"))) {
		FlxG_setMute(!(FlxG_getMute()));
		FlxGame_showSoundTray((FlxGame *)self);
	} else if (as3_streq(_loc2_, "-") || as3_streq(_loc2_, "_")) {
		FlxG_setMute(false);
		FlxG_setMasterVolume((FlxG_getMasterVolume() - 0.1));
		FlxGame_showSoundTray((FlxGame *)self);
	} else if (as3_streq(_loc2_, "+") || as3_streq(_loc2_, "=")) {
		FlxG_setMute(false);
		FlxG_setMasterVolume((FlxG_getMasterVolume() + 0.1));
		FlxGame_showSoundTray((FlxGame *)self);
	} else if (as3_streq(_loc2_, "~") || as3_streq(_loc2_, "`")) {
		FlxGame_toggleConsole((FlxGame *)self);
	} else if (AS3_NN(KeyboardEvent *, param1)->keyCode == Keyboard_ESCAPE) {
		FlxG_kB = false;
		FlxG_releaseKey(5);
	}
}

void FlxGame_onEnterFrame(FlxGame *self, Event *param1)
{
	uint32_t _loc2_ = 0;
	uint32_t _loc4_ = 0;
	Bitmap *_loc5_ = NULL;
	uint32_t _loc6_ = 0;
	uint32_t _loc7_ = 0;
	int32_t _loc8_ = 0;
	int32_t _loc9_ = 0;
	ColorTransform *_loc10_ = NULL;
	TextField *_loc11_ = NULL;
	Bitmap *_loc12_ = NULL;
	uint32_t _loc13_ = 0;
	uint32_t _loc14_ = 0;
	Bitmap *_loc15_ = NULL;
	uint32_t _loc3_ = 0;
	TextField *_t1;
	const char *_t2;
	Sprite *_t3;
	Sprite *_t4;
	Sprite *_t5;
	Rectangle _t6;
	Rectangle _t7;
	Bitmap *_t8;
	FlxGame *_t9;
	FlxGame *_t10;
	Rectangle _t11;
	FlxGame *_t12;
	FlxGame *_t13;
	FlxGame *_t14;
	FlxGame *_t15;
	FlxGame *_t16;
	FlxGame *_t17;
	FlxGame *_t18;
	FlxGame *_t19;
	FlxGame *_t20;
	TextField *_t21;
	TextFormat *_t22;
	FlxGame *_t23;
	TextField *_t24;
	TextFormat *_t25;
	FlxGame *_t26;
	FlxGame *_t27;
	TextField *_t28;
	TextFormat *_t29;
	TextField *_t30;
	TextFormat *_t31;
	TextField *_t32;
	TextFormat *_t33;
	FlxGame *_t34;
	TextField *_t35;
	TextFormat *_t36;
	FlxGame *_t37;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc4_ = 0;
	_loc5_ = NULL;
	_loc6_ = 0;
	_loc7_ = 0;
	_loc8_ = 0;
	_loc9_ = 0;
	_loc10_ = NULL;
	_loc11_ = NULL;
	_loc12_ = NULL;
	_loc13_ = 0;
	_loc14_ = 0;
	_loc15_ = NULL;
	_loc3_ = AS3_UINT(as3_getTimer());
	self->_elapsed = ((Number)(((int64_t)_loc3_ - self->_total)) / 1000);
	self->_total = _loc3_;
	FlxG_elapsed = self->_elapsed;
	if (FlxG_elapsed > self->MAX_ELAPSED) {
		FlxG_elapsed = self->MAX_ELAPSED;
	}
	if (self->_logoComplete) {
		if (self->_soundTrayTimer > 0) {
			self->_soundTrayTimer -= self->_elapsed;
		} else if (AS3_NN(Sprite *, self->_soundTray)->y > (-(V_DisplayObject_get_height(self->_soundTray)))) {
			as3_shown_num(&AS3_NN(Sprite *, self->_soundTray)->y, offsetof(Sprite, y), (AS3_NN(Sprite *, self->_soundTray)->y - ((self->_elapsed * FlxG_height) * 2)));
			if (AS3_NN(Sprite *, self->_soundTray)->y < (-(V_DisplayObject_get_height(self->_soundTray)))) {
				as3_shown_bool(&AS3_NN(Sprite *, self->_soundTray)->visible, offsetof(Sprite, visible), false);
			}
		}
		if (AS3_NN(Sprite *, self->_console)->visible) {
			List_setU(self->_FPS, self->_curFPS, any_num(((Number)1 / self->_elapsed)));
			if (++self->_curFPS >= List_length(AS3_NN(As3List *, self->_FPS))) {
				self->_curFPS = 0;
			}
			self->_fpsUpdate = !self->_fpsUpdate;
			if (self->_fpsUpdate) {
				_loc4_ = 0;
				_loc2_ = 0;
				while (_loc2_ < List_length(AS3_NN(As3List *, self->_FPS))) {
					_loc4_ = AS3_UINT(any_to_num(any_add(any_num(_loc4_), List_getU(self->_FPS, _loc2_))));
					_loc2_++;
				}
				_t1 = self->_consoleFPS, TextField_set_text(_t1, (_t2 = AS3_CAT(as3_num_str(as3_floor(((Number)_loc4_ / (List_length(AS3_NN(As3List *, self->_FPS)))))), " fps")));
			}
		}
		if (self->_consoleY < self->_consoleYT) {
			self->_consoleY += (((Number)FlxG_height * 10) * self->_elapsed);
		} else if (self->_consoleY > self->_consoleYT) {
			self->_consoleY -= (((Number)FlxG_height * 10) * self->_elapsed);
		}
		if (self->_consoleY > ((Number)self->_gy * self->_z)) {
			self->_consoleY = ((Number)self->_gy * self->_z);
		} else if (self->_consoleY < (((Number)self->_gy * self->_z) - ((Number)FlxG_height * self->_z))) {
			self->_consoleY = (((Number)self->_gy * self->_z) - ((Number)FlxG_height * self->_z));
			as3_shown_bool(&AS3_NN(Sprite *, self->_console)->visible, offsetof(Sprite, visible), false);
		}
		_t3 = self->_console, as3_shown_num(&AS3_NN(Sprite *, _t3)->y, offsetof(Sprite, y), as3_floor(self->_consoleY));
		if (!self->_paused) {
			FlxG_updateKeys();
			if (self->_cursor != NULL) {
				as3_shown_num(&AS3_NN(Bitmap *, self->_cursor)->x, offsetof(Bitmap, x), (FlxG_mouse->x + FlxG_scroll->x));
				as3_shown_num(&AS3_NN(Bitmap *, self->_cursor)->y, offsetof(Bitmap, y), (FlxG_mouse->y + FlxG_scroll->y));
			}
			FlxG_doFollow();
			V_FlxState_update(self->_curState);
			if (self->_quakeTimer > 0) {
				self->_quakeTimer += self->_elapsed;
				if (self->_quakeTimer > self->_quakeLength) {
					self->_quakeTimer = 0;
					as3_shown_num(&AS3_NN(Sprite *, self->_buffer)->x, offsetof(Sprite, x), 0);
					as3_shown_num(&AS3_NN(Sprite *, self->_buffer)->y, offsetof(Sprite, y), 0);
				} else {
					_t4 = self->_buffer, as3_shown_num(&AS3_NN(Sprite *, _t4)->x, offsetof(Sprite, x), ((((((Math_random() * self->_quakeIntensity) * FlxG_width) * 2) - (self->_quakeIntensity * FlxG_width))) * self->_z));
					_t5 = self->_buffer, as3_shown_num(&AS3_NN(Sprite *, _t5)->y, offsetof(Sprite, y), ((((((Math_random() * self->_quakeIntensity) * FlxG_height) * 2) - (self->_quakeIntensity * FlxG_height))) * self->_z));
				}
			}
			if (AS3_NN(Bitmap *, self->_flash)->visible) {
				self->_flashHelper -= ((Number)self->_elapsed / self->_flashDelay);
				DisplayObject_set_alpha((DisplayObject *)self->_flash, self->_flashHelper);
				if (DisplayObject_get_alpha((DisplayObject *)self->_flash) <= 0) {
					as3_shown_bool(&AS3_NN(Bitmap *, self->_flash)->visible, offsetof(Bitmap, visible), false);
					if (!any_is_null(self->_flashComplete)) {
						any_callv(self->_flashComplete, 0, NULL);
					}
				}
			}
			if (AS3_NN(Bitmap *, self->_fade)->visible && (DisplayObject_get_alpha((DisplayObject *)self->_fade) != 1)) {
				self->_fadeHelper += ((Number)self->_elapsed / self->_fadeDelay);
				DisplayObject_set_alpha((DisplayObject *)self->_fade, self->_fadeHelper);
				if (DisplayObject_get_alpha((DisplayObject *)self->_fade) >= 1) {
					DisplayObject_set_alpha((DisplayObject *)self->_fade, 1);
					if (!any_is_null(self->_fadeComplete)) {
						any_callv(self->_fadeComplete, 0, NULL);
					}
				}
			}
			if (self->_flipped) {
				_t6 = Rectangle_new(0, 0, V_DisplayObject_get_width(self->_bmpFront), V_DisplayObject_get_height(self->_bmpFront)), BitmapData_fillRect((BitmapData *)(Bitmap_get_bitmapData(self->_bmpFront)), _t6, AS3_UINT(self->_bgc));
				FlxG_buffer = Bitmap_get_bitmapData(self->_bmpFront);
			} else {
				_t7 = Rectangle_new(0, 0, V_DisplayObject_get_width(self->_bmpBack), V_DisplayObject_get_height(self->_bmpBack)), BitmapData_fillRect((BitmapData *)(Bitmap_get_bitmapData(self->_bmpBack)), _t7, AS3_UINT(self->_bgc));
				FlxG_buffer = Bitmap_get_bitmapData(self->_bmpBack);
			}
			FlxState_render((FlxState *)self->_curState);
			_t8 = self->_bmpBack, as3_shown_bool(&AS3_NN(Bitmap *, _t8)->visible, offsetof(Bitmap, visible), !((as3_shown_bool(&AS3_NN(Bitmap *, self->_bmpFront)->visible, offsetof(Bitmap, visible), self->_flipped))));
			self->_flipped = !self->_flipped;
		}
	} else if (self->_created) {
		if (!self->_showLogo) {
			self->_logoComplete = true;
			FlxGame_switchState((FlxGame *)self, self->_iState);
		} else {
			if (self->_f == NULL) {
				_t9 = self, AS3_STORE_FIELD(FlxArray *, AS3_NN(FlxGame *, _t9), AS3_NN(FlxGame *, _t9)->_f, FlxArray_new());
				_loc6_ = 1;
				if ((int64_t)FlxG_height > (int64_t)200) {
					_loc6_ = 2;
				}
				_loc7_ = AS3_UINT(((Number)32 * _loc6_));
				_loc8_ = AS3_INT((((Number)((Number)FlxG_height * self->_z) / 2) - ((Number)_loc7_ * 2)));
				_loc9_ = AS3_INT((((Number)((Number)FlxG_width * self->_z) / 2) - _loc7_));
				List_push(AS3_NN(As3List *, ((As3List *)self->_f)), any_obj(AS3_AS((void *)DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)FlxLogoPixel_new((int32_t)(uint32_t)(((int64_t)_loc9_ + _loc7_)), _loc8_, _loc7_, 0, self->_fc)), FlxLogoPixel)));
				List_push(AS3_NN(As3List *, ((As3List *)self->_f)), any_obj(AS3_AS((void *)DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)FlxLogoPixel_new(_loc9_, (int32_t)(uint32_t)(((int64_t)_loc8_ + _loc7_)), _loc7_, 1, self->_fc)), FlxLogoPixel)));
				List_push(AS3_NN(As3List *, ((As3List *)self->_f)), any_obj(AS3_AS((void *)DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)FlxLogoPixel_new(_loc9_, AS3_INT((_loc8_ + ((Number)_loc7_ * 2))), _loc7_, 2, self->_fc)), FlxLogoPixel)));
				List_push(AS3_NN(As3List *, ((As3List *)self->_f)), any_obj(AS3_AS((void *)DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)FlxLogoPixel_new((int32_t)(uint32_t)(((int64_t)_loc9_ + _loc7_)), AS3_INT((_loc8_ + ((Number)_loc7_ * 2))), _loc7_, 3, self->_fc)), FlxLogoPixel)));
				List_push(AS3_NN(As3List *, ((As3List *)self->_f)), any_obj(AS3_AS((void *)DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)FlxLogoPixel_new(_loc9_, AS3_INT((_loc8_ + ((Number)_loc7_ * 3))), _loc7_, 4, self->_fc)), FlxLogoPixel)));
				_t10 = self, AS3_STORE_FIELD(Bitmap *, AS3_NN(FlxGame *, _t10), AS3_NN(FlxGame *, _t10)->_poweredBy, AS3_ANY_TO(Bitmap *, as3_newv(self->ImgPoweredBy, 0, NULL), &Bitmap_class));
				as3_shown_num(&AS3_NN(Bitmap *, self->_poweredBy)->scaleX, offsetof(Bitmap, scaleX), (Number)(_loc6_));
				as3_shown_num(&AS3_NN(Bitmap *, self->_poweredBy)->scaleY, offsetof(Bitmap, scaleY), (Number)(_loc6_));
				as3_shown_num(&AS3_NN(Bitmap *, self->_poweredBy)->x, offsetof(Bitmap, x), (((Number)((Number)FlxG_width * self->_z) / 2) - ((Number)(V_DisplayObject_get_width(self->_poweredBy)) / 2)));
				as3_shown_num(&AS3_NN(Bitmap *, self->_poweredBy)->y, offsetof(Bitmap, y), ((_loc8_ + ((Number)_loc7_ * 4)) + 16));
				_loc10_ = as3_copy((ColorTransform[]){{1, 1, 1, 1, 0, 0, 0, 0}}, sizeof(ColorTransform));
				ColorTransform_set_color(_loc10_, self->_fc);
				_t11 = Rectangle_new(0, 0, V_DisplayObject_get_width(self->_poweredBy), V_DisplayObject_get_height(self->_poweredBy)), BitmapData_colorTransform((BitmapData *)(Bitmap_get_bitmapData(self->_poweredBy)), _t11, (const ColorTransform *)_loc10_);
				DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_poweredBy);
				_t12 = self, AS3_STORE_FIELD(Bitmap *, AS3_NN(FlxGame *, _t12), AS3_NN(FlxGame *, _t12)->_logoFade, AS3_AS((void *)DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)Bitmap_new(BitmapData_new(AS3_INT(((Number)FlxG_width * self->_z)), AS3_INT(((Number)FlxG_height * self->_z)), true, 4278190080u), "auto", false)), Bitmap));
				as3_shown_num(&AS3_NN(Bitmap *, self->_logoFade)->x, offsetof(Bitmap, x), ((Number)self->_gx * self->_z));
				as3_shown_num(&AS3_NN(Bitmap *, self->_logoFade)->y, offsetof(Bitmap, y), ((Number)self->_gy * self->_z));
				if (self->_fSound != NULL) {
					dyn_callv_site(&_dx3, &FlxGame_class, as3_newv(self->_fSound, 0, NULL), "play", 3, (Any[]){any_num(0), any_num(0), any_obj(SoundTransform_new(0.35, 0))});
				}
			}
			self->_logoTimer += self->_elapsed;
			_loc2_ = 0;
			while (_loc2_ < List_length(AS3_NN(As3List *, ((As3List *)self->_f)))) {
				dyn_callv_site(&_dx4, &FlxGame_class, List_getU(((As3List *)self->_f), _loc2_), "update", 0, NULL);
				_loc2_++;
			}
			if (DisplayObject_get_alpha((DisplayObject *)self->_logoFade) > 0) {
				DisplayObject_set_alpha((DisplayObject *)self->_logoFade, (DisplayObject_get_alpha((DisplayObject *)self->_logoFade) - (self->_elapsed * 0.5)));
			}
			if (self->_logoTimer > 2) {
				DisplayObjectContainer_removeChild((DisplayObjectContainer *)self, (DisplayObject *)self->_poweredBy);
				_loc2_ = 0;
				while (_loc2_ < List_length(AS3_NN(As3List *, ((As3List *)self->_f)))) {
					DisplayObjectContainer_removeChild((DisplayObjectContainer *)self, AS3_ANY_TO(DisplayObject *, List_getU(((As3List *)self->_f), _loc2_), &DisplayObject_class));
					_loc2_++;
				}
				FlxArray_clear((FlxArray *)self->_f);
				DisplayObjectContainer_removeChild((DisplayObjectContainer *)self, (DisplayObject *)self->_logoFade);
				FlxGame_switchState((FlxGame *)self, self->_iState);
				self->_logoComplete = true;
			}
		}
	} else if (DisplayObject_get_root((DisplayObject *)self) != NULL) {
		AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->showDefaultContextMenu = false;
		AS3_STORE_WB(const char *, AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->scaleMode, StageScaleMode_NO_SCALE);
		AS3_STORE_WB(const char *, AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->align, StageAlign_TOP_LEFT);
		AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->frameRate = 60;
		_t13 = self, AS3_STORE_FIELD(Sprite *, AS3_NN(FlxGame *, _t13), AS3_NN(FlxGame *, _t13)->_buffer, Sprite_new());
		as3_shown_num(&AS3_NN(Sprite *, self->_buffer)->scaleX, offsetof(Sprite, scaleX), (Number)(self->_z));
		as3_shown_num(&AS3_NN(Sprite *, self->_buffer)->scaleY, offsetof(Sprite, scaleY), (Number)(self->_z));
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_buffer);
		_t14 = self, AS3_STORE_FIELD(Bitmap *, AS3_NN(FlxGame *, _t14), AS3_NN(FlxGame *, _t14)->_bmpBack, Bitmap_new(BitmapData_new((int32_t)(FlxG_width), (int32_t)(FlxG_height), true, AS3_UINT(self->_bgc)), "auto", false));
		as3_shown_num(&AS3_NN(Bitmap *, self->_bmpBack)->x, offsetof(Bitmap, x), self->_gx);
		as3_shown_num(&AS3_NN(Bitmap *, self->_bmpBack)->y, offsetof(Bitmap, y), self->_gy);
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_buffer, (DisplayObject *)self->_bmpBack);
		_t15 = self, AS3_STORE_FIELD(Bitmap *, AS3_NN(FlxGame *, _t15), AS3_NN(FlxGame *, _t15)->_bmpFront, Bitmap_new(BitmapData_new(AS3_INT(V_DisplayObject_get_width(self->_bmpBack)), AS3_INT(V_DisplayObject_get_height(self->_bmpBack)), true, AS3_UINT(self->_bgc)), "auto", false));
		as3_shown_num(&AS3_NN(Bitmap *, self->_bmpFront)->x, offsetof(Bitmap, x), AS3_NN(Bitmap *, self->_bmpBack)->x);
		as3_shown_num(&AS3_NN(Bitmap *, self->_bmpFront)->y, offsetof(Bitmap, y), AS3_NN(Bitmap *, self->_bmpBack)->y);
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_buffer, (DisplayObject *)self->_bmpFront);
		self->_flipped = false;
		_t16 = self, AS3_STORE_FIELD(Bitmap *, AS3_NN(FlxGame *, _t16), AS3_NN(FlxGame *, _t16)->_flash, Bitmap_new(BitmapData_new(AS3_INT(((Number)FlxG_width * self->_z)), AS3_INT(((Number)FlxG_height * self->_z)), true, 4294967295), "auto", false));
		as3_shown_num(&AS3_NN(Bitmap *, self->_flash)->x, offsetof(Bitmap, x), ((Number)self->_gx * self->_z));
		as3_shown_num(&AS3_NN(Bitmap *, self->_flash)->y, offsetof(Bitmap, y), ((Number)self->_gy * self->_z));
		as3_shown_bool(&AS3_NN(Bitmap *, self->_flash)->visible, offsetof(Bitmap, visible), false);
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_flash);
		_t17 = self, AS3_STORE_FIELD(Bitmap *, AS3_NN(FlxGame *, _t17), AS3_NN(FlxGame *, _t17)->_fade, Bitmap_new(BitmapData_new(AS3_INT(((Number)FlxG_width * self->_z)), AS3_INT(((Number)FlxG_height * self->_z)), true, 4294967295), "auto", false));
		as3_shown_num(&AS3_NN(Bitmap *, self->_fade)->x, offsetof(Bitmap, x), ((Number)self->_gx * self->_z));
		as3_shown_num(&AS3_NN(Bitmap *, self->_fade)->y, offsetof(Bitmap, y), ((Number)self->_gy * self->_z));
		as3_shown_bool(&AS3_NN(Bitmap *, self->_fade)->visible, offsetof(Bitmap, visible), false);
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_fade);
		_t18 = self, AS3_STORE_FIELD(Sprite *, AS3_NN(FlxGame *, _t18), AS3_NN(FlxGame *, _t18)->_console, Sprite_new());
		as3_shown_bool(&AS3_NN(Sprite *, self->_console)->visible, offsetof(Sprite, visible), false);
		as3_shown_num(&AS3_NN(Sprite *, self->_console)->x, offsetof(Sprite, x), ((Number)self->_gx * self->_z));
		as3_shown_num(&AS3_NN(Sprite *, self->_console)->y, offsetof(Sprite, y), (((Number)self->_gy * self->_z) - ((Number)FlxG_height * self->_z)));
		_t19 = self, AS3_NN(FlxGame *, _t19)->_consoleYT = (self->_consoleY = AS3_NN(Sprite *, self->_console)->y);
		_loc5_ = Bitmap_new(BitmapData_new(AS3_INT(((Number)FlxG_width * self->_z)), AS3_INT(((Number)FlxG_height * self->_z)), true, 2130706432), "auto", false);
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_console, (DisplayObject *)_loc5_);
		_t20 = self, AS3_STORE_FIELD(TextField *, AS3_NN(FlxGame *, _t20), AS3_NN(FlxGame *, _t20)->_consoleText, TextField_new());
		V_DisplayObject_set_width(self->_consoleText, V_DisplayObject_get_width(_loc5_));
		V_DisplayObject_set_height(self->_consoleText, V_DisplayObject_get_height(_loc5_));
		TextField_set_multiline(self->_consoleText, true);
		TextField_set_wordWrap(self->_consoleText, true);
		AS3_NN(TextField *, self->_consoleText)->embedFonts = true;
		AS3_STORE_WB(const char *, AS3_NN(TextField *, self->_consoleText)->antiAliasType, AntiAliasType_NORMAL);
		AS3_STORE_WB(const char *, AS3_NN(TextField *, self->_consoleText)->gridFitType, GridFitType_PIXEL);
		_t21 = self->_consoleText, TextField_set_defaultTextFormat(_t21, (_t22 = TextFormat_new("system", any_num(8), any_num(16777215), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL))));
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_console, (DisplayObject *)self->_consoleText);
		_t23 = self, AS3_STORE_FIELD(TextField *, AS3_NN(FlxGame *, _t23), AS3_NN(FlxGame *, _t23)->_consoleFPS, TextField_new());
		V_DisplayObject_set_width(self->_consoleFPS, V_DisplayObject_get_width(_loc5_));
		V_DisplayObject_set_height(self->_consoleFPS, 20);
		TextField_set_multiline(self->_consoleFPS, true);
		TextField_set_wordWrap(self->_consoleFPS, true);
		AS3_NN(TextField *, self->_consoleFPS)->embedFonts = true;
		AS3_STORE_WB(const char *, AS3_NN(TextField *, self->_consoleFPS)->antiAliasType, AntiAliasType_NORMAL);
		AS3_STORE_WB(const char *, AS3_NN(TextField *, self->_consoleFPS)->gridFitType, GridFitType_PIXEL);
		_t24 = self->_consoleFPS, TextField_set_defaultTextFormat(_t24, (_t25 = TextFormat_new("system", any_num(16), any_num(16777215), any_bool(true), any_obj(NULL), any_obj(NULL), NULL, NULL, "right", any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL))));
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_console, (DisplayObject *)self->_consoleFPS);
		_t26 = self, AS3_STORE_FIELD(As3List *, AS3_NN(FlxGame *, _t26), AS3_NN(FlxGame *, _t26)->_consoleLines, List_new());
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_console);
		FlxGame_log((FlxGame *)self, "flixel v1.25");
		FlxGame_log((FlxGame *)self, "---------------------------------------");
		V_EventDispatcher_addEventListener(DisplayObject_get_stage((DisplayObject *)self), KeyboardEvent_KEY_DOWN, any_fn(self, (void *)FlxGame_onKeyDown), false, 0, false);
		V_EventDispatcher_addEventListener(DisplayObject_get_stage((DisplayObject *)self), KeyboardEvent_KEY_UP, any_fn(self, (void *)FlxGame_onKeyUp), false, 0, false);
		V_EventDispatcher_addEventListener(DisplayObject_get_stage((DisplayObject *)self), MouseEvent_MOUSE_DOWN, any_fn(self, (void *)FlxGame_onMouseDown), false, 0, false);
		V_EventDispatcher_addEventListener(DisplayObject_get_stage((DisplayObject *)self), MouseEvent_MOUSE_UP, any_fn(self, (void *)FlxGame_onMouseUp), false, 0, false);
		_t27 = self, AS3_STORE_FIELD(Sprite *, AS3_NN(FlxGame *, _t27), AS3_NN(FlxGame *, _t27)->_focusPopup, Sprite_new());
		as3_shown_bool(&AS3_NN(Sprite *, self->_focusPopup)->visible, offsetof(Sprite, visible), false);
		if ((int64_t)FlxG_width > (int64_t)160) {
			as3_shown_num(&AS3_NN(Sprite *, self->_focusPopup)->scaleX, offsetof(Sprite, scaleX), 2);
			as3_shown_num(&AS3_NN(Sprite *, self->_focusPopup)->scaleY, offsetof(Sprite, scaleY), 2);
		}
		as3_shown_num(&AS3_NN(Sprite *, self->_focusPopup)->x, offsetof(Sprite, x), (((Number)self->_gx * self->_z) + ((Number)8 * self->_z)));
		as3_shown_num(&AS3_NN(Sprite *, self->_focusPopup)->y, offsetof(Sprite, y), (((Number)self->_gy * self->_z) + ((Number)((Number)FlxG_height * self->_z) / 4)));
		_loc5_ = Bitmap_new(BitmapData_new(160, 100, true, 3204448256u), "auto", false);
		as3_shown_num(&AS3_NN(Sprite *, self->_focusPopup)->x, offsetof(Sprite, x), ((((self->_gx + ((Number)FlxG_width / 2))) * self->_z) - (((Number)(V_DisplayObject_get_width(_loc5_)) / 2) * AS3_NN(Sprite *, self->_focusPopup)->scaleX)));
		as3_shown_num(&AS3_NN(Sprite *, self->_focusPopup)->y, offsetof(Sprite, y), ((((self->_gy + ((Number)FlxG_height / 2))) * self->_z) - (((Number)(V_DisplayObject_get_height(_loc5_)) / 2) * AS3_NN(Sprite *, self->_focusPopup)->scaleY)));
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_focusPopup, (DisplayObject *)_loc5_);
		_loc11_ = TextField_new();
		V_DisplayObject_set_width(_loc11_, V_DisplayObject_get_width(_loc5_));
		V_DisplayObject_set_height(_loc11_, 20);
		TextField_set_multiline(_loc11_, true);
		TextField_set_wordWrap(_loc11_, true);
		AS3_NN(TextField *, _loc11_)->selectable = false;
		AS3_NN(TextField *, _loc11_)->embedFonts = true;
		AS3_STORE_FIELD(const char *, AS3_NN(TextField *, _loc11_), AS3_NN(TextField *, _loc11_)->antiAliasType, AntiAliasType_NORMAL);
		AS3_STORE_FIELD(const char *, AS3_NN(TextField *, _loc11_), AS3_NN(TextField *, _loc11_)->gridFitType, GridFitType_PIXEL);
		_t28 = _loc11_, TextField_set_defaultTextFormat(_t28, (_t29 = TextFormat_new("system", any_num(16), any_num(16777215), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, "center", any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL))));
		TextField_set_text(_loc11_, "GAME PAUSED");
		as3_shown_num(&AS3_NN(TextField *, _loc11_)->y, offsetof(TextField, y), 7);
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_focusPopup, (DisplayObject *)_loc11_);
		_loc12_ = AS3_AS((void *)DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_focusPopup, AS3_ANY_TO(DisplayObject *, as3_newv(self->ImgKeyX, 0, NULL), &DisplayObject_class)), Bitmap);
		as3_shown_num(&AS3_NN(Bitmap *, _loc12_)->x, offsetof(Bitmap, x), 4);
		as3_shown_num(&AS3_NN(Bitmap *, _loc12_)->y, offsetof(Bitmap, y), 36);
		_loc12_ = AS3_AS((void *)DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_focusPopup, AS3_ANY_TO(DisplayObject *, as3_newv(self->ImgKeyC, 0, NULL), &DisplayObject_class)), Bitmap);
		as3_shown_num(&AS3_NN(Bitmap *, _loc12_)->x, offsetof(Bitmap, x), 4);
		as3_shown_num(&AS3_NN(Bitmap *, _loc12_)->y, offsetof(Bitmap, y), (Number)(((int64_t)36 + 14)));
		_loc12_ = AS3_AS((void *)DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_focusPopup, AS3_ANY_TO(DisplayObject *, as3_newv(self->ImgKeyMouse, 0, NULL), &DisplayObject_class)), Bitmap);
		as3_shown_num(&AS3_NN(Bitmap *, _loc12_)->x, offsetof(Bitmap, x), 4);
		as3_shown_num(&AS3_NN(Bitmap *, _loc12_)->y, offsetof(Bitmap, y), (Number)(((int64_t)((int64_t)36 + 14) + 14)));
		_loc12_ = AS3_AS((void *)DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_focusPopup, AS3_ANY_TO(DisplayObject *, as3_newv(self->ImgKeysArrows, 0, NULL), &DisplayObject_class)), Bitmap);
		as3_shown_num(&AS3_NN(Bitmap *, _loc12_)->x, offsetof(Bitmap, x), 4);
		as3_shown_num(&AS3_NN(Bitmap *, _loc12_)->y, offsetof(Bitmap, y), (Number)(((int64_t)((int64_t)((int64_t)36 + 14) + 14) + 14)));
		_loc12_ = AS3_AS((void *)DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_focusPopup, AS3_ANY_TO(DisplayObject *, as3_newv(self->ImgKeyMinus, 0, NULL), &DisplayObject_class)), Bitmap);
		as3_shown_num(&AS3_NN(Bitmap *, _loc12_)->x, offsetof(Bitmap, x), 84);
		as3_shown_num(&AS3_NN(Bitmap *, _loc12_)->y, offsetof(Bitmap, y), 36);
		_loc12_ = AS3_AS((void *)DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_focusPopup, AS3_ANY_TO(DisplayObject *, as3_newv(self->ImgKeyPlus, 0, NULL), &DisplayObject_class)), Bitmap);
		as3_shown_num(&AS3_NN(Bitmap *, _loc12_)->x, offsetof(Bitmap, x), 84);
		as3_shown_num(&AS3_NN(Bitmap *, _loc12_)->y, offsetof(Bitmap, y), (Number)(((int64_t)36 + 14)));
		_loc12_ = AS3_AS((void *)DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_focusPopup, AS3_ANY_TO(DisplayObject *, as3_newv(self->ImgKey0, 0, NULL), &DisplayObject_class)), Bitmap);
		as3_shown_num(&AS3_NN(Bitmap *, _loc12_)->x, offsetof(Bitmap, x), 84);
		as3_shown_num(&AS3_NN(Bitmap *, _loc12_)->y, offsetof(Bitmap, y), (Number)(((int64_t)((int64_t)36 + 14) + 14)));
		_loc12_ = AS3_AS((void *)DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_focusPopup, AS3_ANY_TO(DisplayObject *, as3_newv(self->ImgKey1, 0, NULL), &DisplayObject_class)), Bitmap);
		as3_shown_num(&AS3_NN(Bitmap *, _loc12_)->x, offsetof(Bitmap, x), 84);
		as3_shown_num(&AS3_NN(Bitmap *, _loc12_)->y, offsetof(Bitmap, y), (Number)(((int64_t)((int64_t)((int64_t)36 + 14) + 14) + 14)));
		_loc11_ = TextField_new();
		V_DisplayObject_set_width(_loc11_, ((Number)(V_DisplayObject_get_width(_loc5_)) / 2));
		V_DisplayObject_set_height(_loc11_, (V_DisplayObject_get_height(_loc5_) - 20));
		TextField_set_multiline(_loc11_, true);
		TextField_set_wordWrap(_loc11_, true);
		AS3_NN(TextField *, _loc11_)->selectable = false;
		AS3_NN(TextField *, _loc11_)->embedFonts = true;
		AS3_STORE_FIELD(const char *, AS3_NN(TextField *, _loc11_), AS3_NN(TextField *, _loc11_)->antiAliasType, AntiAliasType_NORMAL);
		AS3_STORE_FIELD(const char *, AS3_NN(TextField *, _loc11_), AS3_NN(TextField *, _loc11_)->gridFitType, GridFitType_PIXEL);
		_t30 = _loc11_, TextField_set_defaultTextFormat(_t30, (_t31 = TextFormat_new("system", any_num(8), any_num(16777215), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, "left", any_obj(NULL), any_obj(NULL), any_obj(NULL), any_num(4))));
		TextField_set_text(_loc11_, "");
		_loc2_ = 0;
		while (_loc2_ < List_length(AS3_NN(As3List *, self->_help))) {
			if ((int64_t)_loc2_ == (int64_t)((int64_t)(List_length(AS3_NN(As3List *, self->_help))) - 1)) {
				TextField_appendText((TextField *)_loc11_, "          ");
			}
			if (!any_is_null(List_getU(self->_help, _loc2_))) {
				TextField_appendText((TextField *)_loc11_, any_coerce_str(List_getU(self->_help, _loc2_)));
			}
			TextField_appendText((TextField *)_loc11_, "\n");
			_loc2_++;
		}
		as3_shown_num(&AS3_NN(TextField *, _loc11_)->x, offsetof(TextField, x), 15);
		as3_shown_num(&AS3_NN(TextField *, _loc11_)->y, offsetof(TextField, y), 35);
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_focusPopup, (DisplayObject *)_loc11_);
		_loc11_ = TextField_new();
		V_DisplayObject_set_width(_loc11_, ((Number)(V_DisplayObject_get_width(_loc5_)) / 2));
		V_DisplayObject_set_height(_loc11_, (V_DisplayObject_get_height(_loc5_) - 20));
		TextField_set_multiline(_loc11_, true);
		TextField_set_wordWrap(_loc11_, true);
		AS3_NN(TextField *, _loc11_)->selectable = false;
		AS3_NN(TextField *, _loc11_)->embedFonts = true;
		AS3_STORE_FIELD(const char *, AS3_NN(TextField *, _loc11_), AS3_NN(TextField *, _loc11_)->antiAliasType, AntiAliasType_NORMAL);
		AS3_STORE_FIELD(const char *, AS3_NN(TextField *, _loc11_), AS3_NN(TextField *, _loc11_)->gridFitType, GridFitType_PIXEL);
		_t32 = _loc11_, TextField_set_defaultTextFormat(_t32, (_t33 = TextFormat_new("system", any_num(8), any_num(16777215), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, "left", any_obj(NULL), any_obj(NULL), any_obj(NULL), any_num(4))));
		TextField_set_text(_loc11_, "Sound Down\nSound Up\nMute\nConsole");
		as3_shown_num(&AS3_NN(TextField *, _loc11_)->x, offsetof(TextField, x), 95);
		as3_shown_num(&AS3_NN(TextField *, _loc11_)->y, offsetof(TextField, y), 35);
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_focusPopup, (DisplayObject *)_loc11_);
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_focusPopup);
		_t34 = self, AS3_STORE_FIELD(Sprite *, AS3_NN(FlxGame *, _t34), AS3_NN(FlxGame *, _t34)->_soundTray, Sprite_new());
		as3_shown_bool(&AS3_NN(Sprite *, self->_soundTray)->visible, offsetof(Sprite, visible), false);
		as3_shown_num(&AS3_NN(Sprite *, self->_soundTray)->scaleX, offsetof(Sprite, scaleX), 2);
		as3_shown_num(&AS3_NN(Sprite *, self->_soundTray)->scaleY, offsetof(Sprite, scaleY), 2);
		_loc5_ = Bitmap_new(BitmapData_new(80, 30, true, 2130706432), "auto", false);
		as3_shown_num(&AS3_NN(Sprite *, self->_soundTray)->x, offsetof(Sprite, x), ((((self->_gx + ((Number)FlxG_width / 2))) * self->_z) - (((Number)(V_DisplayObject_get_width(_loc5_)) / 2) * AS3_NN(Sprite *, self->_soundTray)->scaleX)));
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_soundTray, (DisplayObject *)_loc5_);
		_loc11_ = TextField_new();
		V_DisplayObject_set_width(_loc11_, V_DisplayObject_get_width(_loc5_));
		V_DisplayObject_set_height(_loc11_, V_DisplayObject_get_height(_loc5_));
		TextField_set_multiline(_loc11_, true);
		TextField_set_wordWrap(_loc11_, true);
		AS3_NN(TextField *, _loc11_)->selectable = false;
		AS3_NN(TextField *, _loc11_)->embedFonts = true;
		AS3_STORE_FIELD(const char *, AS3_NN(TextField *, _loc11_), AS3_NN(TextField *, _loc11_)->antiAliasType, AntiAliasType_NORMAL);
		AS3_STORE_FIELD(const char *, AS3_NN(TextField *, _loc11_), AS3_NN(TextField *, _loc11_)->gridFitType, GridFitType_PIXEL);
		_t35 = _loc11_, TextField_set_defaultTextFormat(_t35, (_t36 = TextFormat_new("system", any_num(8), any_num(16777215), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, "center", any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL))));
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_soundTray, (DisplayObject *)_loc11_);
		TextField_set_text(_loc11_, "VOLUME");
		as3_shown_num(&AS3_NN(TextField *, _loc11_)->y, offsetof(TextField, y), 16);
		_loc13_ = 10;
		_loc14_ = 14;
		_t37 = self, AS3_STORE_FIELD(As3List *, AS3_NN(FlxGame *, _t37), AS3_NN(FlxGame *, _t37)->_soundTrayBars, List_new());
		_loc2_ = 0;
		while ((int64_t)_loc2_ < (int64_t)10) {
			_loc5_ = Bitmap_new(BitmapData_new(4, (int32_t)(uint32_t)(((int64_t)_loc2_ + 1)), false, 16777215), "auto", false);
			as3_shown_num(&AS3_NN(Bitmap *, _loc5_)->x, offsetof(Bitmap, x), (Number)(_loc13_));
			as3_shown_num(&AS3_NN(Bitmap *, _loc5_)->y, offsetof(Bitmap, y), (Number)(_loc14_));
			List_push(AS3_NN(As3List *, self->_soundTrayBars), any_obj(DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_soundTray, (DisplayObject *)_loc5_)));
			_loc13_ = (uint32_t)(((int64_t)_loc13_ + 6));
			_loc14_--;
			_loc2_++;
		}
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_soundTray);
		V_EventDispatcher_addEventListener(DisplayObject_get_stage((DisplayObject *)self), Event_DEACTIVATE, any_fn(self, (void *)FlxGame_onFocusLost), false, 0, false);
		V_EventDispatcher_addEventListener(DisplayObject_get_stage((DisplayObject *)self), Event_ACTIVATE, any_fn(self, (void *)FlxGame_onFocus), false, 0, false);
		if (self->_frame != NULL) {
			_loc15_ = AS3_ANY_TO(Bitmap *, as3_newv(self->_frame, 0, NULL), &Bitmap_class);
			as3_shown_num(&AS3_NN(Bitmap *, _loc15_)->scaleX, offsetof(Bitmap, scaleX), (Number)(self->_z));
			as3_shown_num(&AS3_NN(Bitmap *, _loc15_)->scaleY, offsetof(Bitmap, scaleY), (Number)(self->_z));
			DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)_loc15_);
		}
		self->_created = true;
		self->_logoTimer = 0;
	}
}

void FlxGame_switchState(FlxGame *self, const void *param1)
{
	FlxState *_loc2_ = NULL;
	AS3_SELF(self);
	FlxG_unfollow();
	FlxG_resetKeys();
	self->_quakeTimer = 0;
	as3_shown_num(&AS3_NN(Sprite *, self->_buffer)->x, offsetof(Sprite, x), 0);
	as3_shown_num(&AS3_NN(Sprite *, self->_buffer)->y, offsetof(Sprite, y), 0);
	if (self->_cursor != NULL) {
		DisplayObjectContainer_removeChild((DisplayObjectContainer *)self->_buffer, (DisplayObject *)self->_cursor);
		AS3_STORE_FIELD(Bitmap *, self, self->_cursor, NULL);
	}
	_loc2_ = AS3_ANY_TO(FlxState *, as3_newv(param1, 0, NULL), &FlxState_class);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_buffer, (DisplayObject *)_loc2_);
	if (self->_curState != NULL) {
		DisplayObjectContainer_swapChildren((DisplayObjectContainer *)self->_buffer, (DisplayObject *)_loc2_, (DisplayObject *)self->_curState);
		DisplayObjectContainer_removeChild((DisplayObjectContainer *)self->_buffer, (DisplayObject *)self->_curState);
		FlxState_destroy((FlxState *)self->_curState);
	}
	as3_shown_bool(&AS3_NN(Bitmap *, self->_fade)->visible, offsetof(Bitmap, visible), false);
	AS3_STORE_FIELD(FlxState *, self, self->_curState, _loc2_);
}

void FlxGame_onMouseDown(FlxGame *self, MouseEvent *param1)
{
	AS3_SELF(self);
	FlxG_kMouse = true;
	FlxG_pressKey(6);
}

void FlxGame_onKeyDown(FlxGame *self, KeyboardEvent *param1)
{
	const char *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = as3_fromCharCode((int32_t)(AS3_NN(KeyboardEvent *, param1)->charCode));
	if ((int64_t)(AS3_NN(KeyboardEvent *, param1)->keyCode) == (int64_t)37) {
		FlxG_kLeft = true;
		FlxG_pressKey(0);
	} else if ((int64_t)(AS3_NN(KeyboardEvent *, param1)->keyCode) == (int64_t)39) {
		FlxG_kRight = true;
		FlxG_pressKey(1);
	} else if ((int64_t)(AS3_NN(KeyboardEvent *, param1)->keyCode) == (int64_t)38) {
		FlxG_kUp = true;
		FlxG_pressKey(2);
	} else if ((int64_t)(AS3_NN(KeyboardEvent *, param1)->keyCode) == (int64_t)40) {
		FlxG_kDown = true;
		FlxG_pressKey(3);
	} else if ((as3_streq(_loc2_, "x") || as3_streq(_loc2_, "X")) || (AS3_NN(KeyboardEvent *, param1)->keyCode == Keyboard_TAB)) {
		FlxG_kA = true;
		FlxG_pressKey(4);
	} else if ((as3_streq(_loc2_, "c") || as3_streq(_loc2_, "C")) || (AS3_NN(KeyboardEvent *, param1)->keyCode == Keyboard_SPACE)) {
		FlxG_kB = true;
		FlxG_pressKey(5);
	}
}

void FlxGame_quake(FlxGame *self, Number param1, Number param2)
{
	AS3_SELF(self);
	self->_quakeIntensity = param1;
	self->_quakeLength = param2;
	self->_quakeTimer = 0.01;
}

void FlxGame_flash(FlxGame *self, uint32_t param1, Number param2, Any param3, bool param4)
{
	Rectangle _t1;
	AS3_SELF(self);
	if ((int64_t)param1 == (int64_t)0) {
		as3_shown_bool(&AS3_NN(Bitmap *, self->_flash)->visible, offsetof(Bitmap, visible), false);
		return;
	}
	if (!param4 && AS3_NN(Bitmap *, self->_flash)->visible) {
		return;
	}
	_t1 = Rectangle_new(0, 0, V_DisplayObject_get_width(self->_flash), V_DisplayObject_get_height(self->_flash)), BitmapData_fillRect((BitmapData *)(Bitmap_get_bitmapData(self->_flash)), _t1, param1);
	self->_flashDelay = param2;
	AS3_STORE_WB_ANY(self->_flashComplete, param3);
	self->_flashHelper = 1;
	DisplayObject_set_alpha((DisplayObject *)self->_flash, 1);
	as3_shown_bool(&AS3_NN(Bitmap *, self->_flash)->visible, offsetof(Bitmap, visible), true);
}

void FlxGame_onFocusLost(FlxGame *self, Event *param1)
{
	AS3_SELF(self);
	if ((self->x != 0) || (self->y != 0)) {
		as3_shown_num(&self->x, offsetof(FlxGame, x), 0);
		as3_shown_num(&self->y, offsetof(FlxGame, y), 0);
	}
	Mouse_show();
	as3_shown_bool(&AS3_NN(Sprite *, self->_focusPopup)->visible, offsetof(Sprite, visible), true);
	self->_paused = true;
	FlxG_pauseMusic();
}

bool FlxGame_inited;
void FlxGame_static_init(void)
{
	if (FlxGame_inited)
		return;
	FlxGame_inited = true;
	Sprite_static_init();
}
