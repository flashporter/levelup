/* com/titch/LevelUp/LevGameState.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */

LevMusic *LevGameState_m_music;
SharedObject *LevGameState_m_saved;
SavData *LevGameState_m_save_data;
bool LevGameState_m_boss_mode = false;
SoundTransform *LevGameState_volumeTranform;
bool LevGameState_allow_cheats = false;
bool LevGameState_cheats_enabled = false;
const char *LevGameState_m_version = "1.0.3";
bool LevGameState_m_time_running = false;

static const GameVT LevGameState_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)Sprite_contentBox,
	.DisplayObject_solidRect = (void *)Sprite_solidRect,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)Sprite_sigOf,
	.FlxState_update = (void *)LevGameState_update,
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
static const As3GcRef LevGameState_gcRefs[] = {
	{(uint16_t)offsetof(LevGameState, _listeners), 1},
	{(uint16_t)offsetof(LevGameState, _dispatchTarget), 1},
	{(uint16_t)offsetof(LevGameState, name), 0},
	{(uint16_t)offsetof(LevGameState, _mask), 0},
	{(uint16_t)offsetof(LevGameState, _maskOwner), 0},
	{(uint16_t)offsetof(LevGameState, _parent), 0},
	{(uint16_t)offsetof(LevGameState, loadedBy), 0},
	{(uint16_t)offsetof(LevGameState, blendMode), 0},
	{(uint16_t)offsetof(LevGameState, ownFilters), 0},
	{(uint16_t)offsetof(LevGameState, scrollRect), 0},
	{(uint16_t)offsetof(LevGameState, opaqueBackground), 1},
	{(uint16_t)offsetof(LevGameState, accessibilityProperties), 1},
	{(uint16_t)offsetof(LevGameState, scale9Grid), 0},
	{(uint16_t)offsetof(LevGameState, _clipBd), 0},
	{(uint16_t)offsetof(LevGameState, _filterBd), 0},
	{(uint16_t)offsetof(LevGameState, _filterSrcBd), 0},
	{(uint16_t)offsetof(LevGameState, _filterLocBd), 0},
	{(uint16_t)offsetof(LevGameState, _cacheBd), 0},
	{(uint16_t)offsetof(LevGameState, _ct), 0},
	{(uint16_t)offsetof(LevGameState, nativeProjection), 1},
	{(uint16_t)offsetof(LevGameState, _hitBox), 0},
	{(uint16_t)offsetof(LevGameState, holder), 0},
	{(uint16_t)offsetof(LevGameState, focusRect), 1},
	{(uint16_t)offsetof(LevGameState, contextMenu), 1},
	{(uint16_t)offsetof(LevGameState, accessibilityImplementation), 0},
	{(uint16_t)offsetof(LevGameState, _children), 0},
	{(uint16_t)offsetof(LevGameState, _outline), 0},
	{(uint16_t)offsetof(LevGameState, _still), 0},
	{(uint16_t)offsetof(LevGameState, hitArea), 0},
	{(uint16_t)offsetof(LevGameState, _soundTransform), 0},
	{(uint16_t)offsetof(LevGameState, _graphics), 0},
	{(uint16_t)offsetof(LevGameState, _dropTarget), 0},
	{(uint16_t)offsetof(LevGameState, _layer), 0},
	{(uint16_t)offsetof(LevGameState, bg_effects), 0},
	{(uint16_t)offsetof(LevGameState, m_over_tilemap), 0},
	{(uint16_t)offsetof(LevGameState, m_checkpoints), 0},
	{(uint16_t)offsetof(LevGameState, m_tilemap), 0},
	{(uint16_t)offsetof(LevGameState, m_boyfriend), 0},
	{(uint16_t)offsetof(LevGameState, m_boss_array), 0},
	{(uint16_t)offsetof(LevGameState, camera), 0},
	{(uint16_t)offsetof(LevGameState, m_layer_game), 0},
	{(uint16_t)offsetof(LevGameState, time_left), 0},
	{(uint16_t)offsetof(LevGameState, m_door), 0},
	{(uint16_t)offsetof(LevGameState, m_npcs), 0},
	{(uint16_t)offsetof(LevGameState, m_enemies), 0},
	{(uint16_t)offsetof(LevGameState, m_race), 0},
	{(uint16_t)offsetof(LevGameState, m_bg1_tilemap), 0},
	{(uint16_t)offsetof(LevGameState, m_bg2_tilemap), 0},
	{(uint16_t)offsetof(LevGameState, m_hints), 0},
	{(uint16_t)offsetof(LevGameState, m_par_tilemap), 0},
	{(uint16_t)offsetof(LevGameState, m_layer_bg), 0},
	{(uint16_t)offsetof(LevGameState, m_race_start), 0},
	{(uint16_t)offsetof(LevGameState, m_img_title), 0},
	{(uint16_t)offsetof(LevGameState, m_layer_chip), 0},
	{(uint16_t)offsetof(LevGameState, m_gems), 0},
	{(uint16_t)offsetof(LevGameState, m_layer_hud), 0},
	{(uint16_t)offsetof(LevGameState, m_boulders), 0},
	{(uint16_t)offsetof(LevGameState, m_pumps), 0},
	{(uint16_t)offsetof(LevGameState, m_layer_effects), 0},
	{(uint16_t)offsetof(LevGameState, m_event_manager), 0},
	{(uint16_t)offsetof(LevGameState, m_race_finish), 0},
	{(uint16_t)offsetof(LevGameState, m_player), 0},
	{(uint16_t)offsetof(LevGameState, m_boss), 0},
};
const As3Class LevGameState_class = {
	"LevGameState", &FlxState_class, (void *(*)(void))LevGameState_new,
	.gvt = &LevGameState_gvt,
	.gcRefs = LevGameState_gcRefs,
	.gcRefCount = 63,
	.qualified = "com.titch.LevelUp::LevGameState",
};

LevGameState *LevGameState_new(void)
{
	if (!LevGameState_inited)
		LevGameState_static_init();
	LevGameState *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LevGameState_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	self->m_boss_max_hp = 35;
	self->AREA_EARTH = 9;
	self->m_boss_time = NAN;
	self->AREA_TREE = 6;
	self->m_water_is_on = false;
	self->m_race_time = (-1);
	self->AREA_OVER = 2;
	self->AREA_SKY = 8;
	self->AREA_HOME = 1;
	self->AREA_TUNNEL = 3;
	self->m_region_old = 0;
	self->m_intro_done = false;
	self->AREA_SACRED = 11;
	self->AREA_CHURCH = 10;
	self->m_timeout = 1;
	self->boy_state_change = 0;
	self->m_time_temp = 0;
	self->AREA_TOWER = 7;
	self->AREA_MINE = 4;
	self->m_allow_warp = true;
	self->NG_init = false;
	self->start_x = 0;
	self->start_y = 0;
	self->AREA_MAGMA = 5;
	self->m_time_left = NAN;
	self->m_region_new = 0;
	self->m_radar_update_timer = 15;
	LevGameState_ctor(self);
	return self;
}

void LevGameState_ctor(LevGameState *self)
{
	LevGameState *_t1;
	LevGameState *_t2;
	LevGameState *_t3;
	LevGameState *_t4;
	LevGameState *_t5;
	LevGameState *_t6;
	LevGameState *_t7;
	LevGameState *_t8;
	LevGameState *_t9;
	LevGameState *_t10;
	LevGameState *_t11;
	const char *_t12;
	LevGameState *_t13;
	const char *_t14;
	LevGameState *_t15;
	const char *_t16;
	LevGameState *_t17;
	const char *_t18;
	LevGameState *_t19;
	LevGameState *_t20;
	LevGameState *_t21;
	AS3_STORE_FIELD(FlxLayer *, self, self->m_layer_game, FlxLayer_new());
	AS3_STORE_FIELD(FlxLayer *, self, self->m_layer_bg, FlxLayer_new());
	AS3_STORE_FIELD(FlxLayer *, self, self->m_layer_chip, FlxLayer_new());
	AS3_STORE_FIELD(FlxLayer *, self, self->m_layer_hud, FlxLayer_new());
	AS3_STORE_FIELD(FlxLayer *, self, self->m_layer_effects, FlxLayer_new());
	AS3_STORE_FIELD(LevEventManager *, self, self->m_event_manager, LevEventManager_new(XmlList_child(Xml_child(((Library_inited ? (void)0 : Library_static_init()), Library_get_event_data()), "scenes"), "*"), any_fn(self, (void *)LevGameState_post_event)));
	SUPER(FlxState_ctor((FlxState *)self));
	_t1 = self, AS3_STORE_FIELD(FlxArray *, AS3_NN(LevGameState *, _t1), AS3_NN(LevGameState *, _t1)->m_gems, FlxArray_new());
	_t2 = self, AS3_STORE_FIELD(FlxArray *, AS3_NN(LevGameState *, _t2), AS3_NN(LevGameState *, _t2)->m_npcs, FlxArray_new());
	_t3 = self, AS3_STORE_FIELD(FlxArray *, AS3_NN(LevGameState *, _t3), AS3_NN(LevGameState *, _t3)->m_boulders, FlxArray_new());
	_t4 = self, AS3_STORE_FIELD(FlxArray *, AS3_NN(LevGameState *, _t4), AS3_NN(LevGameState *, _t4)->m_boss_array, FlxArray_new());
	_t5 = self, AS3_STORE_FIELD(FlxArray *, AS3_NN(LevGameState *, _t5), AS3_NN(LevGameState *, _t5)->m_checkpoints, FlxArray_new());
	_t6 = self, AS3_STORE_FIELD(FlxArray *, AS3_NN(LevGameState *, _t6), AS3_NN(LevGameState *, _t6)->m_enemies, FlxArray_new());
	_t7 = self, AS3_STORE_FIELD(FlxArray *, AS3_NN(LevGameState *, _t7), AS3_NN(LevGameState *, _t7)->m_pumps, FlxArray_new());
	_t8 = self, AS3_STORE_FIELD(FlxArray *, AS3_NN(LevGameState *, _t8), AS3_NN(LevGameState *, _t8)->m_hints, FlxArray_new());
	_t9 = self, AS3_STORE_FIELD(LevBossBG *, AS3_NN(LevGameState *, _t9), AS3_NN(LevGameState *, _t9)->bg_effects, LevBossBG_new());
	_t10 = self, AS3_STORE_FIELD(FlxArray *, AS3_NN(LevGameState *, _t10), AS3_NN(LevGameState *, _t10)->m_race, FlxArray_new());
	_t11 = self, AS3_STORE_FIELD(FlxTilemap *, AS3_NN(LevGameState *, _t11), AS3_NN(LevGameState *, _t11)->m_over_tilemap, (_t12 = any_String(any_obj(Xml_childAt(((Library_inited ? (void)0 : Library_static_init()), Library_get_level_data()), "layer", 4))), FlxTilemap_new(_t12, (*((Library_inited ? (void)0 : Library_static_init()), &Library_chp_grass_)), 1, 1)));
	_t13 = self, AS3_STORE_FIELD(FlxTilemap *, AS3_NN(LevGameState *, _t13), AS3_NN(LevGameState *, _t13)->m_bg1_tilemap, (_t14 = any_String(any_obj(Xml_childAt(((Library_inited ? (void)0 : Library_static_init()), Library_get_level_data()), "layer", 1))), FlxTilemap_new(_t14, (*((Library_inited ? (void)0 : Library_static_init()), &Library_chp_grass_)), 1, 1)));
	_t15 = self, AS3_STORE_FIELD(FlxTilemap *, AS3_NN(LevGameState *, _t15), AS3_NN(LevGameState *, _t15)->m_bg2_tilemap, (_t16 = any_String(any_obj(Xml_childAt(((Library_inited ? (void)0 : Library_static_init()), Library_get_level_data()), "layer", 2))), FlxTilemap_new(_t16, (*((Library_inited ? (void)0 : Library_static_init()), &Library_chp_grass_)), 1, 1)));
	_t17 = self, AS3_STORE_FIELD(FlxTilemap *, AS3_NN(LevGameState *, _t17), AS3_NN(LevGameState *, _t17)->m_par_tilemap, (_t18 = any_String(any_obj(Xml_childAt(((Library_inited ? (void)0 : Library_static_init()), Library_get_level_data()), "layer", 0))), FlxTilemap_new(_t18, (*((Library_inited ? (void)0 : Library_static_init()), &Library_chp_grass_)), 1, 1)));
	(AS3_NN(FlxTilemap *, self->m_par_tilemap)->scrollFactor)->x = 0.5;
	FlxLayer_add((FlxLayer *)self->m_layer_bg, (FlxCore *)self->m_par_tilemap);
	FlxLayer_add((FlxLayer *)self->m_layer_bg, (FlxCore *)self->bg_effects);
	FlxLayer_add((FlxLayer *)self->m_layer_bg, (FlxCore *)self->m_bg1_tilemap);
	FlxLayer_add((FlxLayer *)self->m_layer_bg, (FlxCore *)self->m_bg2_tilemap);
	LevGameState_spawnNPCS((LevGameState *)self);
	LevGameState_spawnCheckpoints((LevGameState *)self);
	_t19 = self, AS3_STORE_FIELD(LevPlayer *, AS3_NN(LevGameState *, _t19), AS3_NN(LevGameState *, _t19)->m_player, LevPlayer_new());
	FlxLayer_add((FlxLayer *)self->m_layer_chip, (FlxCore *)self->m_player);
	LevEventManager_registerEntity(((LevEntity *)(void *)self->m_player));
	LevPlayer_init((LevPlayer *)self->m_player);
	LevGameState_loadLevel((LevGameState *)self);
	LevGameState_spawnObject((LevGameState *)self);
	FlxLayer_add((FlxLayer *)self->m_layer_game, (FlxCore *)self->m_over_tilemap);
	FlxLayer_add((FlxLayer *)self->m_layer_hud, (FlxCore *)AS3_NN(LevPlayer *, LevGameState_get_player(self))->hud);
	_t20 = self, AS3_STORE_FIELD(LevCam *, AS3_NN(LevGameState *, _t20), AS3_NN(LevGameState *, _t20)->camera, LevCam_new());
	FlxState_add((FlxState *)self, (FlxCore *)self->camera);
	FlxState_add((FlxState *)self, (FlxCore *)self->m_layer_bg);
	FlxState_add((FlxState *)self, (FlxCore *)self->m_layer_chip);
	FlxState_add((FlxState *)self, (FlxCore *)self->m_layer_game);
	FlxState_add((FlxState *)self, (FlxCore *)self->m_layer_effects);
	_t21 = self, AS3_STORE_FIELD(LevTitle *, AS3_NN(LevGameState *, _t21), AS3_NN(LevGameState *, _t21)->m_img_title, LevTitle_new());
	FlxLayer_add((FlxLayer *)self->m_layer_game, (FlxCore *)self->m_img_title);
	AS3_NN(LevPlayer *, self->m_player)->canLevel = true;
	LevCodex_add((LevCodex *)(AS3_NN(LevPlayer *, LevGameState_get_player(self))->codex), "HOUSE", true);
	LevCodex_add((LevCodex *)(AS3_NN(LevPlayer *, LevGameState_get_player(self))->codex), "Girl", true);
	AS3_NN(LevPlayer *, LevGameState_get_player(self))->canLevel = false;
	pkgfn_registerClassAlias_call("LevData", &SavData_class);
	pkgfn_registerClassAlias_call("Achieve", &LevAchievements_class);
	pkgfn_registerClassAlias_call("Point", as3_builtin_class("Point"));
	pkgfn_registerClassAlias_call("BitmapData", &BitmapData_class);
	LevGameState_m_music = LevMusic_new();
	LevPlayer_enableControl((LevPlayer *)self->m_player);
	LevAchievements_initSO((LevAchievements *)(AS3_NN(LevPlayer *, LevGameState_get_player(self))->m_achivements));
	FlxG_setMusic((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_intro_birds_)), 1, true);
	FlxG_log("init");
}

void LevGameState_startTime(void)
{
	if (!LevGameState_m_boss_mode) {
		LevGameState_m_time_running = true;
	}
}

void LevGameState_stopTime(void)
{
	LevGameState_m_time_running = false;
}

void LevGameState_playMusic(const void *param1)
{
	LevMusic_play((LevMusic *)LevGameState_m_music, param1);
}

void LevGameState_stopMusic(void)
{
	LevMusic_stop((LevMusic *)LevGameState_m_music);
}

void LevGameState_cheats(LevGameState *self)
{
	LevCheckpoint *_loc1_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	_loc1_ = NULL;
	if (!LevGameState_allow_cheats) {
		return;
	}
	for (_l1 = any_values(any_obj(self->m_checkpoints)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc1_ = AS3_ITEM_TO(LevCheckpoint *, List_get(_l1, _i1), List_getObj(_l1, _i1), &LevCheckpoint_class);
		LevCheckpoint_activate((LevCheckpoint *)_loc1_);
	}
	AS3_NN(LevAchievements *, AS3_NN(LevPlayer *, LevGameState_get_player(self))->m_achivements)->MaxLevel = true;
	LevGameState_cheats_enabled = true;
	LevPlayer_cheats((LevPlayer *)(LevGameState_get_player(self)));
}

void LevGameState_getRadarTarget(LevGameState *self)
{
	LevSprite *_loc2_ = NULL;
	Number _loc3_ = NAN;
	LevGem *_loc4_ = NULL;
	Number _loc1_ = NAN;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc3_ = NAN;
	_loc4_ = NULL;
	_loc1_ = 10000000000000000000.0;
	for (_l1 = any_values(any_obj(self->m_gems)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc4_ = AS3_ITEM_TO(LevGem *, List_get(_l1, _i1), List_getObj(_l1, _i1), &LevGem_class);
		if (LevAchievements_get_stat_gems(AS3_NN(LevPlayer *, LevGameState_get_player(self))->m_achivements) < 660) {
			if ((!(AS3_NN(LevGem *, _loc4_)->dead) && !(V_LevGem_get_isDragged(_loc4_))) && !(AS3_NN(LevGem *, _loc4_)->collected)) {
				_loc3_ = ((((LevSprite_get_x_center((LevSprite *)self->m_player) - AS3_NN(LevGem *, _loc4_)->x)) * ((LevSprite_get_x_center((LevSprite *)self->m_player) - AS3_NN(LevGem *, _loc4_)->x))) + (((LevSprite_get_y_center((LevSprite *)self->m_player) - AS3_NN(LevGem *, _loc4_)->y)) * ((LevSprite_get_y_center((LevSprite *)self->m_player) - AS3_NN(LevGem *, _loc4_)->y))));
				if ((_loc3_ < 99999999999999.0) && (_loc1_ > _loc3_)) {
					_loc1_ = _loc3_;
					_loc2_ = AS3_AS((void *)_loc4_, LevSprite);
				}
			}
		} else if (!(AS3_NN(LevGem *, _loc4_)->dead) && !(V_LevGem_get_isDragged(_loc4_))) {
			_loc3_ = ((((LevSprite_get_x_center((LevSprite *)self->m_player) - AS3_NN(LevGem *, _loc4_)->x)) * ((LevSprite_get_x_center((LevSprite *)self->m_player) - AS3_NN(LevGem *, _loc4_)->x))) + (((LevSprite_get_y_center((LevSprite *)self->m_player) - AS3_NN(LevGem *, _loc4_)->y)) * ((LevSprite_get_y_center((LevSprite *)self->m_player) - AS3_NN(LevGem *, _loc4_)->y))));
			if ((_loc3_ < 99999999999999.0) && (_loc1_ > _loc3_)) {
				_loc1_ = _loc3_;
				if ((AS3_NN(LevAchievements *, AS3_NN(LevPlayer *, LevGameState_get_player(self))->m_achivements)->m_tallied_gems != 660) && !(AS3_NN(LevGem *, _loc4_)->collected)) {
					_loc2_ = AS3_AS((void *)_loc4_, LevSprite);
				} else {
					_loc2_ = AS3_AS((void *)_loc4_, LevSprite);
				}
			}
		}
	}
	LevRadar_setTarget((LevRadar *)(AS3_NN(LevPlayer *, LevGameState_get_player(self))->radar_object), _loc2_);
}

void LevGameState_activatePumps(LevGameState *self)
{
	LevPump *_loc1_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	_loc1_ = NULL;
	self->m_water_is_on = true;
	for (_l1 = any_values(any_obj(self->m_pumps)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc1_ = AS3_ITEM_TO(LevPump *, List_get(_l1, _i1), List_getObj(_l1, _i1), &LevPump_class);
		LevPump_activate((LevPump *)_loc1_);
	}
}

void LevGameState_warpToCheckpoint(LevGameState *self, LevCheckpoint *param1)
{
	AS3_SELF(self);
	FlxG_flash(4294967295u, 1, any_obj(NULL), true);
	FlxG_play((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_respawn_)), 1);
	AS3_NN(LevPlayer *, LevGameState_get_player(self))->x = AS3_NN(LevCheckpoint *, param1)->x;
	AS3_NN(LevPlayer *, LevGameState_get_player(self))->y = (AS3_NN(LevCheckpoint *, param1)->y + 2);
}

void LevGameState_raceStart(LevGameState *self)
{
	AS3_SELF(self);
	V_LevSprite_trigger(self->m_race_start);
	self->m_race_time = 0;
	LevRaceFinish_reset((LevRaceFinish *)self->m_race_finish);
}

void LevGameState_saveGame(LevGameState *self)
{
	int32_t _loc1_ = 0;
	Number _loc2_ = NAN;
	SavData *_t1;
	SavData *_t2;
	SavData *_t3;
	SavData *_t4;
	SavData *_t5;
	SavData *_t6;
	SavData *_t7;
	SavData *_t8;
	As3List *_t9;
	Number _t10;
	int32_t _t11;
	As3List *_t12;
	Number _t13;
	const char *_t14;
	SavData *_t15;
	As3List *_t16;
	Number _t17;
	bool _t18;
	SavData *_t19;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc2_ = 0;
	LevGameState_m_saved = ((SharedObject_inited ? (void)0 : SharedObject_static_init()), SharedObject_getLocal("LevUpData", NULL, false));
	if (LevGameState_m_saved == NULL) {
		return;
	}
	LevGameState_m_save_data = SavData_new();
	AS3_NN(SavData *, LevGameState_m_save_data)->gems = LevPlayer_get_gems(LevGameState_get_player(self));
	_t1 = LevGameState_m_save_data, AS3_STORE_FIELD(As3List *, AS3_NN(SavData *, _t1), AS3_NN(SavData *, _t1)->levels, List_slice(AS3_NN(As3List *, LevPlayer_get_levels(LevGameState_get_player(self))), 0, 16777215));
	_t2 = LevGameState_m_save_data, AS3_STORE_FIELD(As3List *, AS3_NN(SavData *, _t2), AS3_NN(SavData *, _t2)->exp_, List_slice(AS3_NN(As3List *, LevPlayer_get_exp(LevGameState_get_player(self))), 0, 16777215));
	AS3_NN(SavData *, LevGameState_m_save_data)->age = LevPlayer_get_age(LevGameState_get_player(self));
	_t3 = LevGameState_m_save_data, AS3_STORE_FIELD(As3List *, AS3_NN(SavData *, _t3), AS3_NN(SavData *, _t3)->stats, List_slice(AS3_NN(As3List *, LevAchievements_get_allStats(AS3_NN(LevPlayer *, LevGameState_get_player(self))->m_achivements)), 0, 16777215));
	_t4 = LevGameState_m_save_data, AS3_STORE_FIELD(As3List *, AS3_NN(SavData *, _t4), AS3_NN(SavData *, _t4)->codex, List_slice(AS3_NN(As3List *, LevCodex_get_index(AS3_NN(LevPlayer *, LevGameState_get_player(self))->codex)), 0, 16777215));
	AS3_NN(SavData *, LevGameState_m_save_data)->codex_count = LevCodex_get_count(AS3_NN(LevPlayer *, LevGameState_get_player(self))->codex);
	AS3_NN(SavData *, LevGameState_m_save_data)->intro_complete = self->m_intro_done;
	AS3_NN(SavData *, LevGameState_m_save_data)->time_ = AS3_INT(self->m_time_left);
	AS3_NN(SavData *, LevGameState_m_save_data)->can_level = AS3_NN(LevPlayer *, LevGameState_get_player(self))->canLevel;
	AS3_STORE_FIELD(const char *, AS3_NN(SavData *, LevGameState_m_save_data), AS3_NN(SavData *, LevGameState_m_save_data)->version, LevGameState_m_version);
	AS3_NN(SavData *, LevGameState_m_save_data)->good_day = self->m_boss_victory;
	AS3_NN(SavData *, LevGameState_m_save_data)->story_complete = self->story_complete;
	_loc1_ = (int32_t)(uint32_t)(((int64_t)(List_length(AS3_NN(As3List *, ((As3List *)self->m_gems)))) - 1));
	_t5 = LevGameState_m_save_data, AS3_STORE_FIELD(As3List *, AS3_NN(SavData *, _t5), AS3_NN(SavData *, _t5)->lev_gems_c, List_newLength(_loc1_));
	_t6 = LevGameState_m_save_data, AS3_STORE_FIELD(As3List *, AS3_NN(SavData *, _t6), AS3_NN(SavData *, _t6)->lev_gems_d, List_newLength(_loc1_));
	_loc2_ = _loc1_;
	while (_loc2_ >= 0) {
		List_setN(AS3_NN(SavData *, LevGameState_m_save_data)->lev_gems_c, _loc2_, dyn_get_site(&_dx1, &LevGameState_class, List_getN(((As3List *)self->m_gems), _loc2_), "collected"));
		List_setN(AS3_NN(SavData *, LevGameState_m_save_data)->lev_gems_d, _loc2_, dyn_get_site(&_dx2, &LevGameState_class, List_getN(((As3List *)self->m_gems), _loc2_), "dead"));
		_loc2_--;
	}
	_loc1_ = (int32_t)(uint32_t)(((int64_t)(List_length(AS3_NN(As3List *, ((As3List *)self->m_npcs)))) - 1));
	_t7 = LevGameState_m_save_data, AS3_STORE_FIELD(As3List *, AS3_NN(SavData *, _t7), AS3_NN(SavData *, _t7)->npc_events, List_newLength(_loc1_));
	_t8 = LevGameState_m_save_data, AS3_STORE_FIELD(As3List *, AS3_NN(SavData *, _t8), AS3_NN(SavData *, _t8)->npc_scenes, List_newLength(_loc1_));
	_loc2_ = _loc1_;
	while (_loc2_ >= 0) {
		_t9 = AS3_NN(SavData *, LevGameState_m_save_data)->npc_events, _t10 = _loc2_, _t11 = LevEntity_get_event_id((LevEntity *)((LevNPC *)any_cast(List_getN(((As3List *)self->m_npcs), _loc2_), &LevNPC_class))), List_setN(_t9, _t10, any_num(_t11));
		_t12 = AS3_NN(SavData *, LevGameState_m_save_data)->npc_scenes, _t13 = _loc2_, _t14 = LevEntity_get_scene_id((LevEntity *)((LevNPC *)any_cast(List_getN(((As3List *)self->m_npcs), _loc2_), &LevNPC_class))), List_setN(_t12, _t13, any_str(_t14));
		_loc2_--;
	}
	_loc1_ = (int32_t)(uint32_t)(((int64_t)(List_length(AS3_NN(As3List *, ((As3List *)self->m_checkpoints)))) - 1));
	_t15 = LevGameState_m_save_data, AS3_STORE_FIELD(As3List *, AS3_NN(SavData *, _t15), AS3_NN(SavData *, _t15)->postboxes, List_newLength(_loc1_));
	_loc2_ = _loc1_;
	while (_loc2_ >= 0) {
		_t16 = AS3_NN(SavData *, LevGameState_m_save_data)->postboxes, _t17 = _loc2_, _t18 = LevCheckpoint_get_enabled(((LevCheckpoint *)any_cast(List_getN(((As3List *)self->m_checkpoints), _loc2_), &LevCheckpoint_class))), List_setN(_t16, _t17, any_bool(_t18));
		_loc2_--;
	}
	AS3_NN(SavData *, LevGameState_m_save_data)->water = self->m_water_is_on;
	AS3_NN(SavData *, LevGameState_m_save_data)->time_ = AS3_INT(self->m_time_left);
	_t19 = LevGameState_m_save_data, AS3_STORE_FIELD(As3List *, AS3_NN(SavData *, _t19), AS3_NN(SavData *, _t19)->hints, List_slice(AS3_NN(As3List *, LevHUD_get_hint_status(AS3_NN(LevPlayer *, LevGameState_get_player(self))->hud)), 0, 16777215));
	AS3_NN(SavData *, LevGameState_m_save_data)->player_x = AS3_INT(AS3_NN(LevPlayer *, LevGameState_get_player(self))->x);
	AS3_NN(SavData *, LevGameState_m_save_data)->player_y = AS3_INT(AS3_NN(LevPlayer *, LevGameState_get_player(self))->y);
	dyn_set_site(&_dx3, &LevGameState_class, AS3_NN(SharedObject *, LevGameState_m_saved)->data, "main", any_obj(NULL));
	dyn_set_site(&_dx4, &LevGameState_class, AS3_NN(SharedObject *, LevGameState_m_saved)->data, "main", any_obj(LevGameState_m_save_data));
	SharedObject_close((SharedObject *)LevGameState_m_saved);
	LevGameState_m_save_data = NULL;
}

void LevGameState_spawnShot(LevGameState *self, Number param1, Number param2, int32_t param3)
{
	LevBossShot *_loc4_ = NULL;
	int32_t _loc5_ = 0;
	AS3_SELF(self);
	_loc4_ = NULL;
	_loc5_ = 90;
	switch (param3) {
	case 1:
	case 0:
		_loc4_ = LevBossShot_new(AS3_INT(param1), AS3_INT(param2), (Number)(((int64_t)_loc5_ - 25)));
		FlxLayer_add((FlxLayer *)self->m_layer_game, (FlxCore *)_loc4_);
		FlxArray_add((FlxArray *)self->m_enemies, any_obj(_loc4_));
		_loc4_ = LevBossShot_new(AS3_INT(param1), AS3_INT(param2), (Number)(((int64_t)_loc5_ + 25)));
		FlxLayer_add((FlxLayer *)self->m_layer_game, (FlxCore *)_loc4_);
		FlxArray_add((FlxArray *)self->m_enemies, any_obj(_loc4_));
	case 2:
		_loc4_ = LevBossShot_new(AS3_INT(param1), AS3_INT(param2), (Number)(((int64_t)_loc5_ - 45)));
		FlxLayer_add((FlxLayer *)self->m_layer_game, (FlxCore *)_loc4_);
		FlxArray_add((FlxArray *)self->m_enemies, any_obj(_loc4_));
		_loc4_ = LevBossShot_new(AS3_INT(param1), AS3_INT(param2), (Number)(((int64_t)_loc5_ + 45)));
		FlxLayer_add((FlxLayer *)self->m_layer_game, (FlxCore *)_loc4_);
		FlxArray_add((FlxArray *)self->m_enemies, any_obj(_loc4_));
	case 3:
		_loc4_ = LevBossShot_new(AS3_INT(param1), AS3_INT(param2), (Number)(((int64_t)_loc5_ - 65)));
		FlxLayer_add((FlxLayer *)self->m_layer_game, (FlxCore *)_loc4_);
		FlxArray_add((FlxArray *)self->m_enemies, any_obj(_loc4_));
		_loc4_ = LevBossShot_new(AS3_INT(param1), AS3_INT(param2), (Number)(((int64_t)_loc5_ + 65)));
		FlxLayer_add((FlxLayer *)self->m_layer_game, (FlxCore *)_loc4_);
		FlxArray_add((FlxArray *)self->m_enemies, any_obj(_loc4_));
	case 4:
		_loc4_ = LevBossShot_new(AS3_INT(param1), AS3_INT(param2), (Number)(((int64_t)_loc5_ - 90)));
		FlxLayer_add((FlxLayer *)self->m_layer_game, (FlxCore *)_loc4_);
		FlxArray_add((FlxArray *)self->m_enemies, any_obj(_loc4_));
		_loc4_ = LevBossShot_new(AS3_INT(param1), AS3_INT(param2), (Number)(((int64_t)_loc5_ + 90)));
		FlxLayer_add((FlxLayer *)self->m_layer_game, (FlxCore *)_loc4_);
		FlxArray_add((FlxArray *)self->m_enemies, any_obj(_loc4_));
		;
	}
}

void LevGameState_spawnGems(LevGameState *self, int32_t param1, int32_t param2)
{
	LevGem *_loc3_ = NULL;
	int32_t _loc4_ = 0;
	Any _loc5_ = ANY_UNDEF;
	Point *_t1;
	Point *_t2;
	Number _t3;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc5_ = any_num((_loc4_ = LevBoss_get_fort(self->m_boss)));
	while (any_to_num(_loc5_) > 0) {
		_loc3_ = (LevGem *)LevGemDark_new(AS3_INT(((Number)param1 / 16)), AS3_INT(((Number)param2 / 16)));
		FlxArray_add((FlxArray *)self->m_gems, any_obj(_loc3_));
		_t1 = AS3_NN(LevGem *, _loc3_)->velocity, _t1->x = ((Math_random() * 200) - 100);
		_t2 = AS3_NN(LevGem *, _loc3_)->velocity, _t2->y = ((Math_random() * 50) - 25);
		(AS3_NN(LevGem *, _loc3_)->drag)->x = 50;
		(AS3_NN(LevGem *, _loc3_)->drag)->y = 50;
		(AS3_NN(LevGem *, _loc3_)->acceleration)->y = 180;
		FlxLayer_add((FlxLayer *)self->m_layer_game, (FlxCore *)_loc3_);
		_t3 = any_to_num(_loc5_), _loc5_ = any_num(((+(any_to_num(_loc5_))) - 1)), _t3;
	}
}

void LevGameState_raceReset(LevGameState *self)
{
	AS3_SELF(self);
	self->m_race_time = (-1);
	LevRaceStart_reset((LevRaceStart *)self->m_race_start);
}

void LevGameState_updateTime(LevGameState *self)
{
	int32_t _loc1_ = 0;
	int32_t _t1;
	int32_t _t2;
	AS3_SELF(self);
	_loc1_ = (int32_t)(uint32_t)((_t1 = self->m_time_max, ((int64_t)_t1 - (AS3_INT(self->m_time_left)))));
	if (self->m_time_left < 60) {
		LevHUD_setTimeColour((LevHUD *)(AS3_NN(LevPlayer *, self->m_player)->hud), (int32_t)(4294901760u));
	} else {
		LevHUD_setTimeColour((LevHUD *)(AS3_NN(LevPlayer *, self->m_player)->hud), (int32_t)(4294967295u));
	}
	_t2 = AS3_INT(as3_mod(_loc1_, 60)), LevHUD_updateTime((LevHUD *)(AS3_NN(LevPlayer *, self->m_player)->hud), _t2, AS3_INT(((Number)_loc1_ / 60)));
	if (self->m_time_left < 60) {
		FlxG_play((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_tick_)), 0.7);
	}
}

void LevGameState_post_event(LevGameState *self, const char *param1)
{
	AS3_SELF(self);
}

void LevGameState_playerHitCheckpoint(LevGameState *self, LevCheckpoint *param1, LevPlayer *param2)
{
	LevCheckpoint *_loc3_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	_loc3_ = NULL;
	if (!(LevCheckpoint_get_enabled(param1))) {
		LevAchievements_set_stat_postboxes(AS3_NN(LevPlayer *, param2)->m_achivements, (int32_t)(uint32_t)(((int64_t)(+(LevAchievements_get_stat_postboxes(AS3_NN(LevPlayer *, param2)->m_achivements))) + 1)));
		LevPlayer_updatePercentage((LevPlayer *)param2);
	}
	if (LevAchievements_get_stat_postboxes(AS3_NN(LevPlayer *, param2)->m_achivements) > 1) {
		LevHUD_hintMessage((LevHUD *)(AS3_NN(LevPlayer *, param2)->hud), 10);
	}
	if (!(LevCheckpoint_get_last_touched(param1))) {
		for (_l1 = any_values(any_obj(self->m_checkpoints)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (!list_has_item(_l1, _i1))
				continue;
			_loc3_ = AS3_ITEM_TO(LevCheckpoint *, List_get(_l1, _i1), List_getObj(_l1, _i1), &LevCheckpoint_class);
			if (_loc3_ != NULL) {
				LevCheckpoint_cancle((LevCheckpoint *)_loc3_);
			}
		}
		LevCheckpoint_player_touch((LevCheckpoint *)param1);
		LevGameState_saveGame((LevGameState *)self);
		LevCodex_add((LevCodex *)(AS3_NN(LevPlayer *, LevGameState_get_player(self))->codex), "LevPostbox", false);
	}
	if ((FlxG_justPressed(FlxG_DOWN) && self->m_allow_warp) && LevPlayer_get_hasControl(LevGameState_get_player(self))) {
		LevGameState_warpToCheckpoint((LevGameState *)self, LevGameState_getNextCheckpoint((LevGameState *)self, List_indexOf(AS3_NN(As3List *, ((As3List *)self->m_checkpoints)), any_obj(param1))));
		LevPlayer_gainExp((LevPlayer *)self->m_player, 6, 1);
		self->m_allow_warp = false;
		LevRadar_resetPosition((LevRadar *)(AS3_NN(LevPlayer *, self->m_player)->radar_object));
		FlxG_follow((FlxCore *)self->m_player, 1);
	}
	if (!self->m_allow_warp && !FlxG_kDown) {
		self->m_allow_warp = true;
	}
}

void LevGameState_loadLevel(LevGameState *self)
{
	LevGameState *_t1;
	const char *_t2;
	LevGameState *_t3;
	const char *_t4;
	AS3_SELF(self);
	if (self->m_tilemap != NULL) {
		V_FlxCore_kill(self->m_tilemap);
	}
	if (!LevGameState_m_boss_mode) {
		_t1 = self, AS3_STORE_FIELD(FlxTilemap *, AS3_NN(LevGameState *, _t1), AS3_NN(LevGameState *, _t1)->m_tilemap, (_t2 = any_String(any_obj(Xml_childAt(((Library_inited ? (void)0 : Library_static_init()), Library_get_level_data()), "layer", 3))), FlxTilemap_new(_t2, (*((Library_inited ? (void)0 : Library_static_init()), &Library_chp_grass_)), 279, 1)));
		self->m_time_max = LevPlayer_get_wakeTime(LevGameState_get_player(self));
		self->m_time_left = self->m_time_max;
		if (LevPlayer_get_age(LevGameState_get_player(self)) > 0) {
			if (self->m_boss_victory) {
				LevGameState_launchEvent((LevGameState *)self, "nightmare_win", 1);
				V_LevEntity_setEvent(self->m_boyfriend, "Boy Mem", 0);
			} else {
				LevGameState_launchEvent((LevGameState *)self, "nightmare_loose", 1);
				V_LevEntity_setEvent(self->m_boyfriend, "Boy NoMem", 0);
				LevPlayer_amnesia((LevPlayer *)self->m_player);
			}
			LevGameState_startTime();
		}
		AS3_NN(LevPlayer *, LevGameState_get_player(self))->menu = true;
		AS3_NN(FlxTilemap *, self->m_over_tilemap)->visible = true;
		AS3_NN(FlxTilemap *, self->m_bg1_tilemap)->visible = true;
		AS3_NN(FlxTilemap *, self->m_bg2_tilemap)->visible = true;
		AS3_NN(FlxTilemap *, self->m_par_tilemap)->visible = true;
		AS3_NN(LevBossBG *, self->bg_effects)->visible = false;
	} else {
		AS3_NN(LevPlayer *, LevGameState_get_player(self))->menu = false;
		_t3 = self, AS3_STORE_FIELD(FlxTilemap *, AS3_NN(LevGameState *, _t3), AS3_NN(LevGameState *, _t3)->m_tilemap, (_t4 = any_String(any_obj(Xml_childAt(((Library_inited ? (void)0 : Library_static_init()), Library_get_boss_data()), "layer", 0))), FlxTilemap_new(_t4, (*((Library_inited ? (void)0 : Library_static_init()), &Library_chp_boss_)), 1, 1)));
		LevGameState_spawnBoss((LevGameState *)self);
		AS3_NN(LevPlayer *, self->m_player)->canLevel = false;
		AS3_NN(FlxTilemap *, self->m_over_tilemap)->visible = false;
		AS3_NN(FlxTilemap *, self->m_bg1_tilemap)->visible = false;
		AS3_NN(FlxTilemap *, self->m_bg2_tilemap)->visible = false;
		AS3_NN(FlxTilemap *, self->m_par_tilemap)->visible = false;
		LevGameState_playMusic((*((Library_inited ? (void)0 : Library_static_init()), &Library_mus_night_)));
		AS3_NN(LevBossBG *, self->bg_effects)->visible = true;
	}
	if (self->m_player != NULL) {
		LevPlayer_init((LevPlayer *)self->m_player);
		LevGameState_setPlayerPos((LevGameState *)self);
	}
	self->m_first_input = false;
	FlxG_follow((FlxCore *)self->m_player, 1);
	FlxG_followAdjust(1.3, 0.5);
	FlxG_followBounds(0, 0, (int32_t)(AS3_NN(FlxTilemap *, self->m_tilemap)->width), (int32_t)(AS3_NN(FlxTilemap *, self->m_tilemap)->height));
	FlxLayer_add((FlxLayer *)self->m_layer_chip, (FlxCore *)self->m_tilemap);
	LevPlayer_enableControl((LevPlayer *)self->m_player);
}

void LevGameState_bossDamage(LevGameState *self, FlxSprite *param1, LevBoss *param2)
{
	AS3_SELF(self);
	if (LevBoss_get_canTakeDamage(param2)) {
		LevBossBG_scramble((LevBossBG *)self->bg_effects);
		LevGameState_spawnGems((LevGameState *)self, AS3_INT(AS3_NN(LevBoss *, self->m_boss)->x), AS3_INT(AS3_NN(LevBoss *, self->m_boss)->y));
		V_FlxSprite_hurt(param2, 0);
	}
}

LevEventManager *LevGameState_get_event_queue(LevGameState *self)
{
	AS3_SELF(self);
	return self->m_event_manager;
	return NULL;
}

const char *LevGameState_getCodexID(LevGameState *self, Any param1)
{
	AS3_SELF(self);
	return any_coerce_str(List_get(as3_str_split(AS3_NN(const char *, any_qualifiedClassName(param1)), "::", 0x7fffffff), 1));
	return NULL;
}

void LevGameState_spawnSmallGems(LevGameState *self)
{
	As3Xml *_loc2_ = NULL;
	As3Xml *_loc1_ = NULL;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc1_ = Xml_childAt(((Library_inited ? (void)0 : Library_static_init()), Library_get_level_data()), "objects", 0);
}

void LevGameState_setPlayerPos(LevGameState *self)
{
	As3Xml *_loc1_ = NULL;
	LevGameState *_t1;
	Number _t2;
	LevGameState *_t3;
	Number _t4;
	LevGameState *_t5;
	Number _t6;
	LevGameState *_t7;
	Number _t8;
	AS3_SELF(self);
	_loc1_ = Xml_childAt(((Library_inited ? (void)0 : Library_static_init()), Library_get_level_data()), "objects", 0);
	if (LevGameState_m_boss_mode) {
		_t1 = self, (_t2 = AS3_NN(LevPlayer *, self->m_player)->x = 16, AS3_NN(LevGameState *, _t1)->start_x = AS3_INT(_t2), _t2);
		_t3 = self, (_t4 = AS3_NN(LevPlayer *, self->m_player)->y = 320, AS3_NN(LevGameState *, _t3)->start_y = AS3_INT(_t4), _t4);
		return;
	}
	_t5 = self, (_t6 = AS3_NN(LevPlayer *, self->m_player)->x = (as3_str_num(Xml_attr(Xml_childAt(_loc1_, "OBJ10", 0), "x")) * 16), AS3_NN(LevGameState *, _t5)->start_x = AS3_INT(_t6), _t6);
	_t7 = self, (_t8 = AS3_NN(LevPlayer *, self->m_player)->y = ((((as3_str_num(Xml_attr(Xml_childAt(_loc1_, "OBJ10", 0), "y")) - 1)) * 16) + 5), AS3_NN(LevGameState *, _t7)->start_y = AS3_INT(_t8), _t8);
}

void LevGameState_spawnCheckpoints(LevGameState *self)
{
	Any _loc2_ = ANY_UNDEF;
	As3Xml *_loc3_ = NULL;
	As3Xml *_loc1_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	uint32_t _i2;
	As3List *_l2;
	uint32_t _i3;
	As3List *_l3;
	LevGameState *_t4;
	LevGameState *_t5;
	uint32_t _i6;
	As3List *_l6;
	uint32_t _i7;
	As3List *_l7;
	uint32_t _i8;
	As3List *_l8;
	AS3_SELF(self);
	_loc2_ = ANY_UNDEF;
	_loc3_ = NULL;
	_loc1_ = Xml_childAt(((Library_inited ? (void)0 : Library_static_init()), Library_get_level_data()), "objects", 0);
	for (_l1 = Xml_child(_loc1_, "OBJ2"), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc3_ = any_to_xml(List_get(_l1, _i1));
		List_push(AS3_NN(As3List *, ((As3List *)self->m_checkpoints)), any_obj(LevCheckpoint_new(AS3_INT(as3_str_num(Xml_attr(_loc3_, "x"))), AS3_INT(as3_str_num(Xml_attr(_loc3_, "y"))))));
	}
	for (_l2 = Xml_child(_loc1_, "OBJ3"), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
		if (!list_has_item(_l2, _i2))
			continue;
		_loc3_ = any_to_xml(List_get(_l2, _i2));
		List_push(AS3_NN(As3List *, ((As3List *)self->m_pumps)), any_obj(LevPump_new(AS3_INT(as3_str_num(Xml_attr(_loc3_, "x"))), AS3_INT(as3_str_num(Xml_attr(_loc3_, "y"))))));
	}
	for (_l3 = Xml_child(_loc1_, "OBJ35"), _i3 = 0; _l3 != NULL && _i3 < _l3->length; _i3++) {
		if (!list_has_item(_l3, _i3))
			continue;
		_loc3_ = any_to_xml(List_get(_l3, _i3));
		List_push(AS3_NN(As3List *, ((As3List *)self->m_hints)), any_obj(LevHint_new(AS3_INT(as3_str_num(Xml_attr(_loc3_, "x"))), AS3_INT(as3_str_num(Xml_attr(_loc3_, "y"))), (int32_t)(uint32_t)(((int64_t)(List_length(AS3_NN(As3List *, ((As3List *)self->m_hints)))) - 1)))));
	}
	_t4 = self, AS3_STORE_FIELD(LevRaceFinish *, AS3_NN(LevGameState *, _t4), AS3_NN(LevGameState *, _t4)->m_race_finish, LevRaceFinish_new(AS3_INT(as3_str_num(XmlList_toString(XmlList_attrList(Xml_child(_loc1_, "OBJ41"), "x")))), AS3_INT((as3_str_num(XmlList_toString(XmlList_attrList(Xml_child(_loc1_, "OBJ41"), "y"))) - 1))));
	_t5 = self, AS3_STORE_FIELD(LevRaceStart *, AS3_NN(LevGameState *, _t5), AS3_NN(LevGameState *, _t5)->m_race_start, LevRaceStart_new(AS3_INT((as3_str_num(XmlList_toString(XmlList_attrList(Xml_child(_loc1_, "OBJ40"), "x"))) - 1)), AS3_INT((as3_str_num(XmlList_toString(XmlList_attrList(Xml_child(_loc1_, "OBJ40"), "y"))) - 1))));
	FlxArray_add((FlxArray *)self->m_race, any_obj(self->m_race_finish));
	FlxArray_add((FlxArray *)self->m_race, any_obj(self->m_race_start));
	LevRaceStart_reset((LevRaceStart *)self->m_race_start);
	for (_l6 = any_values(any_obj(self->m_checkpoints)), _i6 = 0; _l6 != NULL && _i6 < _l6->length; _i6++) {
		if (!list_has_item(_l6, _i6))
			continue;
		_loc2_ = List_get(_l6, _i6);
		FlxLayer_add((FlxLayer *)self->m_layer_bg, AS3_ANY_TO(FlxCore *, _loc2_, &FlxCore_class));
	}
	for (_l7 = any_values(any_obj(self->m_hints)), _i7 = 0; _l7 != NULL && _i7 < _l7->length; _i7++) {
		if (!list_has_item(_l7, _i7))
			continue;
		_loc2_ = List_get(_l7, _i7);
		FlxLayer_add((FlxLayer *)self->m_layer_game, AS3_ANY_TO(FlxCore *, _loc2_, &FlxCore_class));
	}
	for (_l8 = any_values(any_obj(self->m_race)), _i8 = 0; _l8 != NULL && _i8 < _l8->length; _i8++) {
		if (!list_has_item(_l8, _i8))
			continue;
		_loc2_ = List_get(_l8, _i8);
		FlxLayer_add((FlxLayer *)self->m_layer_game, AS3_ANY_TO(FlxCore *, _loc2_, &FlxCore_class));
	}
}

void LevGameState_playerHitPump(LevGameState *self, LevPump *param1, LevPlayer *param2)
{
	AS3_SELF(self);
	LevCodex_add((LevCodex *)(AS3_NN(LevPlayer *, param2)->codex), "LevPump", false);
	if (LevPump_get_usable(param1)) {
		LevHUD_hintMessage((LevHUD *)(AS3_NN(LevPlayer *, param2)->hud), 9);
		if (FlxG_justPressed(FlxG_DOWN)) {
			LevPlayer_gainExp((LevPlayer *)self->m_player, 6, 1);
			LevPump_press((LevPump *)param1);
		}
	}
	if (LevPump_get_firing(param1)) {
		LevPlayer_spring((LevPlayer *)param2);
	}
}

void LevGameState_raceEnd(LevGameState *self)
{
	AS3_SELF(self);
	V_LevSprite_trigger(self->m_race_finish);
	LevAchievements_set_stat_race_time(AS3_NN(LevPlayer *, LevGameState_get_player(self))->m_achivements, self->m_race_time);
	self->m_race_time = (-1);
	LevRaceStart_reset((LevRaceStart *)self->m_race_start);
}

void LevGameState_spawnBoss(LevGameState *self)
{
	LevGameState *_t1;
	AS3_SELF(self);
	LevGameState_stopTime();
	self->m_boss_time = 0;
	_t1 = self, AS3_STORE_FIELD(LevBoss *, AS3_NN(LevGameState *, _t1), AS3_NN(LevGameState *, _t1)->m_boss, LevBoss_new(self->m_player));
	FlxLayer_add((FlxLayer *)self->m_layer_game, (FlxCore *)self->m_boss);
	FlxArray_add((FlxArray *)self->m_boss_array, any_obj(self->m_boss));
	LevEventManager_event_end((LevEventManager *)self->m_event_manager);
}

void LevGameState_spawnMine(LevGameState *self, int32_t param1, int32_t param2)
{
	LevBossMine *_loc5_ = NULL;
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	Number _loc6_ = NAN;
	AS3_SELF(self);
	_loc5_ = NULL;
	_loc3_ = AS3_INT((90 + (Math_random() * 40)));
	_loc4_ = 240;
	_loc6_ = param1;
	while (_loc6_ >= 0) {
		if (param1 < 2) {
			_loc3_ = AS3_INT((30 + (Math_random() * 30)));
		}
		_loc5_ = LevBossMine_new((int32_t)(uint32_t)(((int64_t)240 + _loc3_)), param2);
		FlxArray_add((FlxArray *)self->m_enemies, any_obj(_loc5_));
		FlxLayer_add((FlxLayer *)self->m_layer_game, (FlxCore *)_loc5_);
		_loc5_ = LevBossMine_new((int32_t)(uint32_t)(((int64_t)240 - _loc3_)), param2);
		FlxArray_add((FlxArray *)self->m_enemies, any_obj(_loc5_));
		FlxLayer_add((FlxLayer *)self->m_layer_game, (FlxCore *)_loc5_);
		_loc6_--;
	}
}

void LevGameState_playerHitBoss(LevGameState *self, LevBoss *param1, FlxSprite *param2)
{
	AS3_SELF(self);
	if (LevPlayer_get_hp(self->m_player) == 0) {
		V_FlxCore_kill(self->m_boss);
		LevGameState_looseToBoss((LevGameState *)self);
	} else {
		V_FlxSprite_hurt(self->m_player, LevBoss_get_power(param1));
	}
}

void LevGameState_spawnObject(LevGameState *self)
{
	As3Xml *_loc2_ = NULL;
	FlxCore *_loc3_ = NULL;
	As3Xml *_loc1_ = NULL;
	LevGameState *_t1;
	uint32_t _i2;
	As3List *_l2;
	uint32_t _i3;
	As3List *_l3;
	uint32_t _i4;
	As3List *_l4;
	uint32_t _i5;
	As3List *_l5;
	uint32_t _i6;
	As3List *_l6;
	uint32_t _i7;
	As3List *_l7;
	uint32_t _i8;
	As3List *_l8;
	uint32_t _i9;
	As3List *_l9;
	uint32_t _i10;
	As3List *_l10;
	uint32_t _i11;
	As3List *_l11;
	uint32_t _i12;
	As3List *_l12;
	LevGameState *_t13;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc3_ = NULL;
	_t1 = self, AS3_STORE_FIELD(FlxArray *, AS3_NN(LevGameState *, _t1), AS3_NN(LevGameState *, _t1)->m_enemies, FlxArray_new());
	_loc1_ = Xml_childAt(((Library_inited ? (void)0 : Library_static_init()), Library_get_level_data()), "objects", 0);
	for (_l2 = Xml_child(_loc1_, "OBJ1"), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
		if (!list_has_item(_l2, _i2))
			continue;
		_loc2_ = any_to_xml(List_get(_l2, _i2));
		List_push(AS3_NN(As3List *, ((As3List *)self->m_gems)), any_obj(LevGem_new((*((Library_inited ? (void)0 : Library_static_init()), &Library_img_gem_)), AS3_INT(as3_str_num(Xml_attr(_loc2_, "x"))), AS3_INT(as3_str_num(Xml_attr(_loc2_, "y"))))));
	}
	for (_l3 = Xml_child(_loc1_, "OBJ4"), _i3 = 0; _l3 != NULL && _i3 < _l3->length; _i3++) {
		if (!list_has_item(_l3, _i3))
			continue;
		_loc2_ = any_to_xml(List_get(_l3, _i3));
		List_push(AS3_NN(As3List *, ((As3List *)self->m_gems)), any_obj(LevGemGiant_new(AS3_INT(as3_str_num(Xml_attr(_loc2_, "x"))), AS3_INT(as3_str_num(Xml_attr(_loc2_, "y"))))));
	}
	for (_l4 = Xml_child(_loc1_, "OBJ5"), _i4 = 0; _l4 != NULL && _i4 < _l4->length; _i4++) {
		if (!list_has_item(_l4, _i4))
			continue;
		_loc2_ = any_to_xml(List_get(_l4, _i4));
		List_push(AS3_NN(As3List *, ((As3List *)self->m_enemies)), any_obj(LevTyrant_new(AS3_INT(as3_str_num(Xml_attr(_loc2_, "x"))), AS3_INT(as3_str_num(Xml_attr(_loc2_, "y"))))));
	}
	for (_l5 = Xml_child(_loc1_, "OBJ6"), _i5 = 0; _l5 != NULL && _i5 < _l5->length; _i5++) {
		if (!list_has_item(_l5, _i5))
			continue;
		_loc2_ = any_to_xml(List_get(_l5, _i5));
		List_push(AS3_NN(As3List *, ((As3List *)self->m_enemies)), any_obj(LevSpiker_new(AS3_INT(as3_str_num(Xml_attr(_loc2_, "x"))), AS3_INT(as3_str_num(Xml_attr(_loc2_, "y"))))));
	}
	for (_l6 = Xml_child(_loc1_, "OBJ7"), _i6 = 0; _l6 != NULL && _i6 < _l6->length; _i6++) {
		if (!list_has_item(_l6, _i6))
			continue;
		_loc2_ = any_to_xml(List_get(_l6, _i6));
		List_push(AS3_NN(As3List *, ((As3List *)self->m_enemies)), any_obj(LevOiler_new(AS3_INT(as3_str_num(Xml_attr(_loc2_, "x"))), AS3_INT(as3_str_num(Xml_attr(_loc2_, "y"))))));
	}
	for (_l7 = Xml_child(_loc1_, "OBJ8"), _i7 = 0; _l7 != NULL && _i7 < _l7->length; _i7++) {
		if (!list_has_item(_l7, _i7))
			continue;
		_loc2_ = any_to_xml(List_get(_l7, _i7));
		List_push(AS3_NN(As3List *, ((As3List *)self->m_enemies)), any_obj(LevWorm_new(AS3_INT(as3_str_num(Xml_attr(_loc2_, "x"))), AS3_INT(as3_str_num(Xml_attr(_loc2_, "y"))))));
	}
	for (_l8 = Xml_child(_loc1_, "OBJ9"), _i8 = 0; _l8 != NULL && _i8 < _l8->length; _i8++) {
		if (!list_has_item(_l8, _i8))
			continue;
		_loc2_ = any_to_xml(List_get(_l8, _i8));
		List_push(AS3_NN(As3List *, ((As3List *)self->m_enemies)), any_obj(LevWasp_new(AS3_INT(as3_str_num(Xml_attr(_loc2_, "x"))), AS3_INT(as3_str_num(Xml_attr(_loc2_, "y"))))));
	}
	for (_l9 = Xml_child(_loc1_, "OBJ23"), _i9 = 0; _l9 != NULL && _i9 < _l9->length; _i9++) {
		if (!list_has_item(_l9, _i9))
			continue;
		_loc2_ = any_to_xml(List_get(_l9, _i9));
		List_push(AS3_NN(As3List *, ((As3List *)self->m_enemies)), any_obj(LevLava_new(AS3_INT(as3_str_num(Xml_attr(_loc2_, "x"))), AS3_INT(as3_str_num(Xml_attr(_loc2_, "y"))))));
	}
	for (_l10 = any_values(any_obj(self->m_gems)), _i10 = 0; _l10 != NULL && _i10 < _l10->length; _i10++) {
		if (!list_has_item(_l10, _i10))
			continue;
		_loc3_ = AS3_ITEM_TO(FlxCore *, List_get(_l10, _i10), List_getObj(_l10, _i10), &FlxCore_class);
		FlxLayer_add((FlxLayer *)self->m_layer_game, _loc3_);
	}
	for (_l11 = any_values(any_obj(self->m_enemies)), _i11 = 0; _l11 != NULL && _i11 < _l11->length; _i11++) {
		if (!list_has_item(_l11, _i11))
			continue;
		_loc3_ = AS3_ITEM_TO(FlxCore *, List_get(_l11, _i11), List_getObj(_l11, _i11), &FlxCore_class);
		FlxLayer_add((FlxLayer *)self->m_layer_game, _loc3_);
	}
	for (_l12 = any_values(any_obj(self->m_pumps)), _i12 = 0; _l12 != NULL && _i12 < _l12->length; _i12++) {
		if (!list_has_item(_l12, _i12))
			continue;
		_loc3_ = AS3_ITEM_TO(FlxCore *, List_get(_l12, _i12), List_getObj(_l12, _i12), &FlxCore_class);
		FlxLayer_add((FlxLayer *)self->m_layer_bg, _loc3_);
	}
	FlxLayer_add((FlxLayer *)self->m_layer_game, (FlxCore *)LevPipe_new(AS3_INT(as3_str_num(XmlList_toString(XmlList_attrList(Xml_child(_loc1_, "OBJ25"), "x")))), AS3_INT(as3_str_num(XmlList_toString(XmlList_attrList(Xml_child(_loc1_, "OBJ25"), "y"))))));
	_t13 = self, AS3_STORE_FIELD(LevDoor *, AS3_NN(LevGameState *, _t13), AS3_NN(LevGameState *, _t13)->m_door, LevDoor_new(AS3_INT(as3_str_num(XmlList_toString(XmlList_attrList(Xml_child(_loc1_, "OBJ25"), "x")))), AS3_INT((as3_str_num(XmlList_toString(XmlList_attrList(Xml_child(_loc1_, "OBJ25"), "y"))) - 1))));
	FlxLayer_add((FlxLayer *)self->m_layer_game, (FlxCore *)self->m_door);
}

void LevGameState_winToBoss(LevGameState *self)
{
	AS3_SELF(self);
	++AS3_NN(LevAchievements *, AS3_NN(LevPlayer *, self->m_player)->m_achivements)->stat_won;
	self->m_boss_victory = true;
	LevBoyfriend_dayChange((LevBoyfriend *)self->m_boyfriend, 0);
	FlxG_play((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_boss_death_)), 1);
	LevGameState_launchEvent((LevGameState *)self, "nightmare_win", 0);
	LevPlayer_set_hp(self->m_player, LevPlayer_get_max_hp(self->m_player));
	LevCodex_add((LevCodex *)(AS3_NN(LevPlayer *, LevGameState_get_player(self))->codex), "DarkGem", false);
	if (any_eq(List_get(LevPlayer_get_levels(self->m_player), 5), any_num(1))) {
		LevAchievements_logPortalAchive((LevAchievements *)(AS3_NN(LevPlayer *, LevGameState_get_player(self))->m_achivements), "NO_LOVE");
	}
	LevAchievements_logBossTime((LevAchievements *)(AS3_NN(LevPlayer *, self->m_player)->m_achivements), AS3_INT(self->m_boss_time));
}

void LevGameState_changeTime(LevGameState *self)
{
	AS3_SELF(self);
	self->m_race_time = (-1);
	LevGameState_m_boss_mode = !LevGameState_m_boss_mode;
	LevHUD_set_boss_mode(AS3_NN(LevPlayer *, LevGameState_get_player(self))->hud, LevGameState_m_boss_mode);
	AS3_NN(LevPlayer *, LevGameState_get_player(self))->sleep = false;
	AS3_NN(LevPlayer *, LevGameState_get_player(self))->visible = true;
	LevPlayer_clearDamage((LevPlayer *)(LevGameState_get_player(self)));
	FlxSprite_set_alpha((FlxSprite *)LevGameState_get_player(self), 1);
	if (self->m_boss != NULL) {
		LevPlayer_addDay((LevPlayer *)(LevGameState_get_player(self)));
		V_FlxCore_kill(self->m_boss);
		LevCodex_add((LevCodex *)(AS3_NN(LevPlayer *, LevGameState_get_player(self))->codex), "LevBoss", false);
	}
	LevGameState_loadLevel((LevGameState *)self);
	FlxG_fade(0, 1, any_obj(NULL), false);
	if (!LevGameState_m_boss_mode) {
		LevGameState_saveGame((LevGameState *)self);
	}
}

void LevGameState_spawnFireballs(LevGameState *self, Number param1, Number param2)
{
	LevTyrantShot *_loc3_ = NULL;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc3_ = LevTyrantShot_new(AS3_INT((param1 + 6)), AS3_INT((param2 + 20)), 0);
	FlxLayer_add((FlxLayer *)self->m_layer_game, (FlxCore *)_loc3_);
	FlxArray_add((FlxArray *)self->m_enemies, any_obj(_loc3_));
	_loc3_ = LevTyrantShot_new(AS3_INT((param1 + 6)), AS3_INT((param2 + 22)), 358);
	FlxLayer_add((FlxLayer *)self->m_layer_game, (FlxCore *)_loc3_);
	FlxArray_add((FlxArray *)self->m_enemies, any_obj(_loc3_));
	_loc3_ = LevTyrantShot_new(AS3_INT((param1 + 6)), AS3_INT((param2 + 18)), 2);
	FlxLayer_add((FlxLayer *)self->m_layer_game, (FlxCore *)_loc3_);
	FlxArray_add((FlxArray *)self->m_enemies, any_obj(_loc3_));
}

void LevGameState_spawnNPCS(LevGameState *self)
{
	Any _loc2_ = ANY_UNDEF;
	As3Xml *_loc3_ = NULL;
	FlxSprite *_loc4_ = NULL;
	As3Xml *_loc1_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	uint32_t _i2;
	As3List *_l2;
	AS3_SELF(self);
	_loc2_ = ANY_UNDEF;
	_loc3_ = NULL;
	_loc4_ = NULL;
	_loc1_ = Xml_childAt(((Library_inited ? (void)0 : Library_static_init()), Library_get_level_data()), "objects", 0);
	List_push(AS3_NN(As3List *, ((As3List *)self->m_npcs)), any_obj(LevBoyfriend_new(AS3_INT(as3_str_num(XmlList_toString(XmlList_attrList(Xml_child(_loc1_, "OBJ11"), "x")))), AS3_INT(as3_str_num(XmlList_toString(XmlList_attrList(Xml_child(_loc1_, "OBJ11"), "y")))))));
	AS3_STORE_FIELD(LevBoyfriend *, self, self->m_boyfriend, AS3_ITEM_TO(LevBoyfriend *, List_get(((As3List *)self->m_npcs), 0), List_getObj(((As3List *)self->m_npcs), 0), &LevBoyfriend_class));
	List_push(AS3_NN(As3List *, ((As3List *)self->m_npcs)), any_obj(LevNPC_new("Fleet", (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_roundite_skinny_)), AS3_INT(as3_str_num(XmlList_toString(XmlList_attrList(Xml_child(_loc1_, "OBJ12"), "x")))), AS3_INT(as3_str_num(XmlList_toString(XmlList_attrList(Xml_child(_loc1_, "OBJ12"), "y")))), 24, 32, 0, NULL, true)));
	List_push(AS3_NN(As3List *, ((As3List *)self->m_npcs)), any_obj(LevNPC_new("Joy", (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_roundite_)), AS3_INT(as3_str_num(XmlList_toString(XmlList_attrList(Xml_child(_loc1_, "OBJ13"), "x")))), AS3_INT(as3_str_num(XmlList_toString(XmlList_attrList(Xml_child(_loc1_, "OBJ13"), "y")))), 24, 32, 0, NULL, true)));
	List_push(AS3_NN(As3List *, ((As3List *)self->m_npcs)), any_obj(LevNPC_new("Mama", (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_roundite_mama_)), AS3_INT(as3_str_num(XmlList_toString(XmlList_attrList(Xml_child(_loc1_, "OBJ14"), "x")))), AS3_INT(as3_str_num(XmlList_toString(XmlList_attrList(Xml_child(_loc1_, "OBJ14"), "y")))), 24, 32, 0, LIST_NUMS(0, 1, 1, 2, 2, 3, 3, 2, 2, 1, 1, 0), true)));
	List_push(AS3_NN(As3List *, ((As3List *)self->m_npcs)), any_obj(LevNPC_new("Hulker", (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_roundite_wrestler_)), AS3_INT(as3_str_num(XmlList_toString(XmlList_attrList(Xml_child(_loc1_, "OBJ15"), "x")))), AS3_INT(as3_str_num(XmlList_toString(XmlList_attrList(Xml_child(_loc1_, "OBJ15"), "y")))), 24, 32, 0, NULL, true)));
	List_push(AS3_NN(As3List *, ((As3List *)self->m_npcs)), any_obj(LevNPC_new("Nails", (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_roundite_punk_)), AS3_INT(as3_str_num(XmlList_toString(XmlList_attrList(Xml_child(_loc1_, "OBJ16"), "x")))), AS3_INT(as3_str_num(XmlList_toString(XmlList_attrList(Xml_child(_loc1_, "OBJ16"), "y")))), 24, 32, 0, LIST_NUMS(0, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 3, 0, 0, 0, 2, 0, 0, 1, 0, 0), true)));
	List_push(AS3_NN(As3List *, ((As3List *)self->m_npcs)), any_obj(LevNPC_new("Joe", (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_squarian_)), AS3_INT(as3_str_num(XmlList_toString(XmlList_attrList(Xml_child(_loc1_, "OBJ17"), "x")))), AS3_INT(as3_str_num(XmlList_toString(XmlList_attrList(Xml_child(_loc1_, "OBJ17"), "y")))), 16, 42, 5, NULL, true)));
	List_push(AS3_NN(As3List *, ((As3List *)self->m_npcs)), any_obj(LevNPC_new("Gordon", (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_squarian_ghost_)), AS3_INT(as3_str_num(XmlList_toString(XmlList_attrList(Xml_child(_loc1_, "OBJ18"), "x")))), AS3_INT(as3_str_num(XmlList_toString(XmlList_attrList(Xml_child(_loc1_, "OBJ18"), "y")))), 16, 42, 5, NULL, true)));
	List_push(AS3_NN(As3List *, ((As3List *)self->m_npcs)), any_obj(LevNPC_new("Fingers", (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_squarian_striped_)), AS3_INT(as3_str_num(XmlList_toString(XmlList_attrList(Xml_child(_loc1_, "OBJ19"), "x")))), AS3_INT(as3_str_num(XmlList_toString(XmlList_attrList(Xml_child(_loc1_, "OBJ19"), "y")))), 16, 42, 4, NULL, true)));
	List_push(AS3_NN(As3List *, ((As3List *)self->m_npcs)), any_obj(LevNPC_new("Brains", (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_squarian_wide_)), AS3_INT(as3_str_num(XmlList_toString(XmlList_attrList(Xml_child(_loc1_, "OBJ20"), "x")))), AS3_INT(as3_str_num(XmlList_toString(XmlList_attrList(Xml_child(_loc1_, "OBJ20"), "y")))), 18, 42, 6, NULL, true)));
	List_push(AS3_NN(As3List *, ((As3List *)self->m_npcs)), any_obj(LevNPC_new("Junior", (*((Library_inited ? (void)0 : Library_static_init()), &Library_img_squarian_baby_)), AS3_INT(as3_str_num(XmlList_toString(XmlList_attrList(Xml_child(_loc1_, "OBJ21"), "x")))), AS3_INT(as3_str_num(XmlList_toString(XmlList_attrList(Xml_child(_loc1_, "OBJ21"), "y")))), 16, 42, 2, NULL, true)));
	List_push(AS3_NN(As3List *, ((As3List *)self->m_npcs)), any_obj(LevComp_new(AS3_INT(as3_str_num(XmlList_toString(XmlList_attrList(Xml_child(_loc1_, "OBJ22"), "x")))), AS3_INT(as3_str_num(XmlList_toString(XmlList_attrList(Xml_child(_loc1_, "OBJ22"), "y")))))));
	List_push(AS3_NN(As3List *, ((As3List *)self->m_npcs)), any_obj(LevLever_new(AS3_INT((as3_str_num(XmlList_toString(XmlList_attrList(Xml_child(_loc1_, "OBJ43"), "x"))) - 2)), AS3_INT(as3_str_num(XmlList_toString(XmlList_attrList(Xml_child(_loc1_, "OBJ43"), "y")))))));
	List_push(AS3_NN(As3List *, ((As3List *)self->m_npcs)), any_obj(LevLock_new(AS3_INT(as3_str_num(XmlList_toString(XmlList_attrList(Xml_child(_loc1_, "OBJ25"), "x")))), AS3_INT(as3_str_num(XmlList_toString(XmlList_attrList(Xml_child(_loc1_, "OBJ25"), "y")))))));
	for (_l1 = any_values(any_obj(self->m_npcs)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc2_ = List_get(_l1, _i1);
		LevEventManager_registerEntity(((LevEntity *)any_cast(_loc2_, &LevEntity_class)));
		FlxLayer_add((FlxLayer *)self->m_layer_bg, AS3_ANY_TO(FlxCore *, _loc2_, &FlxCore_class));
		if (as3_is(any_to_inst(_loc2_), &LevComp_class)) {
			for (_l2 = any_values(dyn_get_site(&_dx5, &LevGameState_class, _loc2_, "mini_screens")), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
				if (!list_has_item(_l2, _i2))
					continue;
				_loc4_ = AS3_ITEM_TO(FlxSprite *, List_get(_l2, _i2), List_getObj(_l2, _i2), &FlxSprite_class);
				FlxLayer_add((FlxLayer *)self->m_layer_bg, (FlxCore *)_loc4_);
			}
			FlxLayer_add((FlxLayer *)self->m_layer_bg, AS3_ANY_TO(FlxCore *, dyn_get_site(&_dx6, &LevGameState_class, _loc2_, "screen_text"), &FlxCore_class));
		}
	}
}

void LevGameState_launchEvent(LevGameState *self, const char *param1, int32_t param2)
{
	AS3_SELF(self);
	LevEventManager_loadScript((LevEventManager *)self->m_event_manager, param1, param2);
}

void LevGameState_playerHitNPC(LevGameState *self, LevNPC *param1, LevPlayer *param2)
{
	AS3_SELF(self);
	LevHUD_hintMessage((LevHUD *)(AS3_NN(LevPlayer *, param2)->hud), 8);
	if (((FlxG_justPressed(FlxG_DOWN) && (self->m_time_left > 1)) && LevPlayer_get_hasControl(self->m_player)) && (LevPlayer_get_event_timer(LevGameState_get_player(self)) <= 0)) {
		LevGameState_stopTime();
		LevCodex_add((LevCodex *)(AS3_NN(LevPlayer *, self->m_player)->codex), LevEntity_get_id((LevEntity *)param1), false);
		if ((((as3_streq(LevEntity_get_id((LevEntity *)param1), "Fleet") || as3_streq(LevEntity_get_id((LevEntity *)param1), "Joy")) || as3_streq(LevEntity_get_id((LevEntity *)param1), "Mama")) || as3_streq(LevEntity_get_id((LevEntity *)param1), "Hulker")) || as3_streq(LevEntity_get_id((LevEntity *)param1), "Nails")) {
			LevPlayer_set_alignment(LevGameState_get_player(self), (int32_t)(uint32_t)(((int64_t)(LevPlayer_get_alignment(LevGameState_get_player(self))) + 5)));
			if (LevPlayer_get_alignment(LevGameState_get_player(self)) > 50) {
				LevPlayer_set_alignment(LevGameState_get_player(self), (int32_t)(uint32_t)(((int64_t)(LevPlayer_get_alignment(LevGameState_get_player(self))) + 5)));
			}
		} else if ((((as3_streq(LevEntity_get_id((LevEntity *)param1), "Joe") || as3_streq(LevEntity_get_id((LevEntity *)param1), "Gordon")) || as3_streq(LevEntity_get_id((LevEntity *)param1), "Fingers")) || as3_streq(LevEntity_get_id((LevEntity *)param1), "Brains")) || as3_streq(LevEntity_get_id((LevEntity *)param1), "Junior")) {
			LevPlayer_set_alignment(LevGameState_get_player(self), (int32_t)(uint32_t)(((int64_t)(LevPlayer_get_alignment(LevGameState_get_player(self))) - 5)));
			if (LevPlayer_get_alignment(LevGameState_get_player(self)) < 50) {
				LevPlayer_set_alignment(LevGameState_get_player(self), (int32_t)(uint32_t)(((int64_t)(LevPlayer_get_alignment(LevGameState_get_player(self))) - 5)));
			}
		}
		V_LevEntity_preDialogEvent(param1);
		LevGameState_launchEvent((LevGameState *)self, LevEntity_get_scene_id((LevEntity *)param1), LevEntity_get_event_id((LevEntity *)param1));
		LevPlayer_gainExp((LevPlayer *)self->m_player, 6, 1);
	}
}

void LevGameState_playerHitEnemy(LevGameState *self, LevEnemy *param1, LevPlayer *param2)
{
	LevCheckpoint *_loc3_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	_loc3_ = NULL;
	if (LevEnemy_get_isPassive(param1)) {
		return;
	}
	V_FlxSprite_hurt(self->m_player, LevEnemy_get_damage(param1));
	LevCodex_add((LevCodex *)(AS3_NN(LevPlayer *, self->m_player)->codex), LevGameState_getCodexID((LevGameState *)self, any_obj(param1)), false);
	LevHUD_hintMessage((LevHUD *)(AS3_NN(LevPlayer *, param2)->hud), 5);
	if (LevPlayer_get_hp(self->m_player) == 0) {
		if (!LevGameState_m_boss_mode) {
			LevHUD_hintMessage((LevHUD *)(AS3_NN(LevPlayer *, param2)->hud), 11);
			if ((self->m_time_left - 60) > 0) {
				self->m_time_left -= 60;
			} else {
				self->m_time_left = 15;
			}
			for (_l1 = any_values(any_obj(self->m_checkpoints)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
				if (!list_has_item(_l1, _i1))
					continue;
				_loc3_ = AS3_ITEM_TO(LevCheckpoint *, List_get(_l1, _i1), List_getObj(_l1, _i1), &LevCheckpoint_class);
				if (LevCheckpoint_get_last_touched(_loc3_)) {
					FlxG_follow(NULL, 1);
					AS3_NN(LevPlayer *, self->m_player)->x = AS3_NN(LevCheckpoint *, _loc3_)->x;
					AS3_NN(LevPlayer *, self->m_player)->y = AS3_NN(LevCheckpoint *, _loc3_)->y;
					LevPlayer_respawn((LevPlayer *)(LevGameState_get_player(self)));
					LevGameState_startTime();
					return;
				}
			}
			FlxG_follow(NULL, 1);
			AS3_NN(LevPlayer *, self->m_player)->x = self->start_x;
			AS3_NN(LevPlayer *, self->m_player)->y = self->start_y;
			LevGameState_startTime();
			LevPlayer_respawn((LevPlayer *)(LevGameState_get_player(self)));
		} else if (!(AS3_NN(LevBoss *, self->m_boss)->dead) && !(AS3_NN(LevPlayer *, LevGameState_get_player(self))->in_event)) {
			V_FlxCore_kill(self->m_boss);
			LevGameState_looseToBoss((LevGameState *)self);
		}
	}
	V_LevEnemy_hit(param1);
}

void LevGameState_firstInputEvent(LevGameState *self)
{
	AS3_SELF(self);
	if (self->m_first_input) {
		return;
	}
	if (!LevGameState_m_boss_mode && (LevPlayer_get_age(LevGameState_get_player(self)) == 0)) {
		LevTitle_fade((LevTitle *)self->m_img_title);
		LevGameState_startTime();
		FlxState_add((FlxState *)self, (FlxCore *)self->m_layer_hud);
	}
	self->m_first_input = true;
	DisplayObjectContainer_addChild((DisplayObjectContainer *)(DisplayObject_get_stage((DisplayObject *)self)), (DisplayObject *)LevGameState_m_music);
}

void LevGameState_update(LevGameState *self)
{
	Any _loc1_ = ANY_UNDEF;
	int32_t _loc2_ = 0;
	FlxSprite *_loc3_ = NULL;
	LevGem *_loc4_ = NULL;
	Number _loc5_ = NAN;
	LevBoulder *_loc6_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	uint32_t _i2;
	As3List *_l2;
	AS3_SELF(self);
	_loc1_ = ANY_UNDEF;
	_loc2_ = 0;
	_loc3_ = NULL;
	_loc4_ = NULL;
	_loc5_ = NAN;
	_loc6_ = NULL;
	if (!(AS3_NN(LevAchievements *, AS3_NN(LevPlayer *, LevGameState_get_player(self))->m_achivements)->restore)) {
		LevAchievements_restoreMedals((LevAchievements *)(AS3_NN(LevPlayer *, LevGameState_get_player(self))->m_achivements));
	}
	V_FlxCore_update(self->m_event_manager);
	if (self->m_timeout > 0) {
		self->m_timeout -= FlxG_elapsed;
	}
	if (LevGameState_m_time_running && !(AS3_NN(LevPlayer *, LevGameState_get_player(self))->sleep)) {
		if (LevGameState_m_boss_mode) {
			return;
		}
		_loc5_ = FlxG_elapsed;
		self->m_time_left -= _loc5_;
		self->m_time_temp += _loc5_;
		if (self->m_time_temp > 1) {
			LevGameState_updateTime((LevGameState *)self);
			self->m_time_temp = 0;
		}
		if (self->m_time_left <= 0) {
			self->m_time_left = 1;
			LevGameState_stopTime();
			LevGameState_launchEvent((LevGameState *)self, "sleep", 0);
		}
		if (self->m_race_time >= 0) {
			self->m_race_time += _loc5_;
		}
	}
	if ((AS3_NN(LevPlayer *, self->m_player)->x >= ((Number)65 * 16)) && !self->m_intro_done) {
		LevGameState_launchEvent((LevGameState *)self, "intro", 0);
		self->m_intro_done = true;
		AS3_NN(LevPlayer *, LevGameState_get_player(self))->menu = true;
	}
	if ((((AS3_NN(LevPlayer *, self->m_player)->x >= ((Number)94 * 16)) && (LevEntity_get_event_id((LevEntity *)self->m_boyfriend) == 0)) && as3_streq(LevEntity_get_scene_id((LevEntity *)self->m_boyfriend), "Boy Init")) && LevPlayer_get_hasControl(LevGameState_get_player(self))) {
		LevGameState_launchEvent((LevGameState *)self, "Pass Boy", 0);
	}
	SUPER(FlxState_update((FlxState *)self));
	V_FlxCore_collide(self->m_tilemap, (FlxSprite *)self->m_player);
	FlxG_overlapArray(self->m_enemies, (FlxCore *)self->m_player, any_fn(self, (void *)LevGameState_playerHitEnemy));
	FlxG_overlapArray(self->m_npcs, (FlxCore *)self->m_player, any_fn(self, (void *)LevGameState_playerHitNPC));
	FlxG_overlapArray(self->m_checkpoints, (FlxCore *)self->m_player, any_fn(self, (void *)LevGameState_playerHitCheckpoint));
	FlxG_overlapArray(self->m_gems, (FlxCore *)self->m_player, any_fn(self, (void *)LevGameState_playerHitGem));
	FlxG_overlapArray(self->m_pumps, (FlxCore *)self->m_player, any_fn(self, (void *)LevGameState_playerHitPump));
	FlxG_overlapArray(self->m_hints, (FlxCore *)self->m_player, any_fn(self, (void *)LevGameState_playerHitHint));
	FlxG_overlapArray(self->m_race, (FlxCore *)self->m_player, any_fn(self, (void *)LevGameState_playerHitRace));
	if (AS3_NN(LevDoor *, self->m_door)->exists) {
		V_FlxCore_collide(self->m_door, (FlxSprite *)LevGameState_get_player(self));
	}
	if ((self->m_gems != NULL) && ((int64_t)(List_length(AS3_NN(As3List *, ((As3List *)self->m_gems)))) != (int64_t)0)) {
		for (_l1 = any_values(any_obj(self->m_gems)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (!list_has_item(_l1, _i1))
				continue;
			_loc4_ = AS3_ITEM_TO(LevGem *, List_get(_l1, _i1), List_getObj(_l1, _i1), &LevGem_class);
			if ((FlxCore_onScreen((FlxCore *)_loc4_) && !(AS3_NN(LevGem *, _loc4_)->dead)) && AS3_NN(LevGem *, _loc4_)->exists) {
				if (!(V_LevGem_get_isDragged(_loc4_))) {
					V_FlxCore_collide(self->m_tilemap, (FlxSprite *)_loc4_);
				}
				_loc2_ = AS3_INT(((((LevSprite_get_x_center((LevSprite *)self->m_player) - AS3_NN(LevGem *, _loc4_)->x)) * ((LevSprite_get_x_center((LevSprite *)self->m_player) - AS3_NN(LevGem *, _loc4_)->x))) + (((LevSprite_get_y_center((LevSprite *)self->m_player) - AS3_NN(LevGem *, _loc4_)->y)) * ((LevSprite_get_y_center((LevSprite *)self->m_player) - AS3_NN(LevGem *, _loc4_)->y)))));
				if (_loc2_ < LevPlayer_get_drag_dist(self->m_player)) {
					AS3_STORE_FIELD(LevPlayer *, AS3_NN(LevGem *, _loc4_), AS3_NN(LevGem *, _loc4_)->drag_targ, self->m_player);
				}
			}
		}
	}
	if (LevGameState_m_boss_mode) {
		self->m_boss_time += FlxG_elapsed;
		V_FlxCore_collide(self->m_tilemap, (FlxSprite *)self->m_boss);
		for (_l2 = any_values(any_obj(self->m_boulders)), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
			if (!list_has_item(_l2, _i2))
				continue;
			_loc6_ = AS3_ITEM_TO(LevBoulder *, List_get(_l2, _i2), List_getObj(_l2, _i2), &LevBoulder_class);
			V_FlxCore_collide(self->m_tilemap, (FlxSprite *)_loc6_);
		}
		FlxG_overlapArray(self->m_boss_array, (FlxCore *)self->m_player, any_fn(self, (void *)LevGameState_playerHitBoss));
		FlxG_overlapArray(self->m_boulders, (FlxCore *)self->m_player, any_fn(self, (void *)LevGameState_playerHitEnemy));
		FlxG_overlapArray(self->m_boulders, (FlxCore *)self->m_boss, any_fn(self, (void *)LevGameState_bossDamage));
	}
	if ((((!self->m_first_input && FlxG_kA) || FlxG_kB) || FlxG_kLeft) || FlxG_kRight) {
		LevGameState_firstInputEvent((LevGameState *)self);
	}
	if ((((AS3_NN(LevPlayer *, self->m_player)->x > ((Number)36 * 16)) && (AS3_NN(LevPlayer *, self->m_player)->y > ((Number)111 * 16))) && (AS3_NN(LevPlayer *, self->m_player)->x < ((Number)120 * 16))) && (AS3_NN(LevPlayer *, self->m_player)->y < ((Number)158 * 16))) {
		self->m_region_new = self->AREA_HOME;
	}
	if (((AS3_NN(LevPlayer *, self->m_player)->y > ((Number)118 * 16)) && (AS3_NN(LevPlayer *, self->m_player)->x < ((Number)35 * 16))) && (AS3_NN(LevPlayer *, self->m_player)->y < ((Number)134 * 16))) {
		self->m_region_new = self->AREA_SACRED;
	}
	if ((((AS3_NN(LevPlayer *, self->m_player)->x > 0) && (AS3_NN(LevPlayer *, self->m_player)->y > 0)) && (AS3_NN(LevPlayer *, self->m_player)->x < ((Number)20 * 16))) && (AS3_NN(LevPlayer *, self->m_player)->y < ((Number)111 * 16))) {
		self->m_region_new = self->AREA_TREE;
	}
	if ((((AS3_NN(LevPlayer *, self->m_player)->x > ((Number)147 * 16)) && (AS3_NN(LevPlayer *, self->m_player)->y > 0)) && (AS3_NN(LevPlayer *, self->m_player)->x < ((Number)164 * 16))) && (AS3_NN(LevPlayer *, self->m_player)->y < ((Number)98 * 16))) {
		self->m_region_new = self->AREA_TOWER;
	}
	if (((AS3_NN(LevPlayer *, self->m_player)->x > ((Number)152 * 16)) && (AS3_NN(LevPlayer *, self->m_player)->y > ((Number)124 * 16))) && (AS3_NN(LevPlayer *, self->m_player)->y < ((Number)194 * 16))) {
		self->m_region_new = self->AREA_MINE;
	}
	if ((AS3_NN(LevPlayer *, self->m_player)->x > ((Number)47 * 16)) && (AS3_NN(LevPlayer *, self->m_player)->y > ((Number)194 * 16))) {
		self->m_region_new = self->AREA_MAGMA;
	}
	if ((AS3_NN(LevPlayer *, self->m_player)->y > ((Number)194 * 16)) && (AS3_NN(LevPlayer *, self->m_player)->x < ((Number)47 * 16))) {
		self->m_region_new = self->AREA_EARTH;
	}
	if ((((AS3_NN(LevPlayer *, self->m_player)->x > ((Number)106 * 16)) && (AS3_NN(LevPlayer *, self->m_player)->y > ((Number)53 * 16))) && (AS3_NN(LevPlayer *, self->m_player)->x < ((Number)146 * 16))) && (AS3_NN(LevPlayer *, self->m_player)->y < ((Number)75 * 16))) {
		self->m_region_new = self->AREA_SKY;
	}
	if ((((((AS3_NN(LevPlayer *, self->m_player)->x > ((Number)20 * 16)) && (AS3_NN(LevPlayer *, self->m_player)->x < ((Number)73 * 16))) && (AS3_NN(LevPlayer *, self->m_player)->y < ((Number)111 * 16))) || ((((AS3_NN(LevPlayer *, self->m_player)->x > ((Number)73 * 16)) && (AS3_NN(LevPlayer *, self->m_player)->y > ((Number)91 * 16))) && (AS3_NN(LevPlayer *, self->m_player)->x < ((Number)121 * 16))) && (AS3_NN(LevPlayer *, self->m_player)->y < ((Number)111 * 16)))) || ((((AS3_NN(LevPlayer *, self->m_player)->x > ((Number)121 * 16)) && (AS3_NN(LevPlayer *, self->m_player)->y > ((Number)121 * 16))) && (AS3_NN(LevPlayer *, self->m_player)->x < ((Number)146 * 16))) && (AS3_NN(LevPlayer *, self->m_player)->y < ((Number)146 * 16)))) || (((AS3_NN(LevPlayer *, self->m_player)->x > ((Number)164 * 16)) && (AS3_NN(LevPlayer *, self->m_player)->x < ((Number)73 * 16))) && (AS3_NN(LevPlayer *, self->m_player)->y < ((Number)124 * 16)))) {
		self->m_region_new = self->AREA_OVER;
	}
	if (((((AS3_NN(LevPlayer *, self->m_player)->y > ((Number)158 * 16)) && (AS3_NN(LevPlayer *, self->m_player)->x < ((Number)121 * 16))) && (AS3_NN(LevPlayer *, self->m_player)->y < ((Number)194 * 16))) || (((AS3_NN(LevPlayer *, self->m_player)->y > ((Number)158 * 16)) && (AS3_NN(LevPlayer *, self->m_player)->x < ((Number)35 * 16))) && (AS3_NN(LevPlayer *, self->m_player)->y < ((Number)135 * 16)))) || ((((AS3_NN(LevPlayer *, self->m_player)->x > ((Number)121 * 16)) && (AS3_NN(LevPlayer *, self->m_player)->y > ((Number)176 * 16))) && (AS3_NN(LevPlayer *, self->m_player)->x < ((Number)147 * 16))) && (AS3_NN(LevPlayer *, self->m_player)->y < ((Number)99 * 16)))) {
		self->m_region_new = self->AREA_TUNNEL;
	}
	if ((((AS3_NN(LevPlayer *, self->m_player)->x > ((Number)106 * 16)) && (AS3_NN(LevPlayer *, self->m_player)->y > 53)) && (AS3_NN(LevPlayer *, self->m_player)->x < ((Number)146 * 16))) && (AS3_NN(LevPlayer *, self->m_player)->y < ((Number)75 * 16))) {
		self->m_region_new = self->AREA_SKY;
	}
	if ((((AS3_NN(LevPlayer *, self->m_player)->x > ((Number)73 * 16)) && (AS3_NN(LevPlayer *, self->m_player)->y > ((Number)62 * 16))) && (AS3_NN(LevPlayer *, self->m_player)->x < ((Number)102 * 16))) && (AS3_NN(LevPlayer *, self->m_player)->y < ((Number)91 * 16))) {
		self->m_region_new = self->AREA_CHURCH;
	}
	if ((self->m_region_old != self->m_region_new) && !LevGameState_m_boss_mode) {
		self->m_region_old = self->m_region_new;
		LevCodex_addIndex((LevCodex *)(AS3_NN(LevPlayer *, self->m_player)->codex), (int32_t)(uint32_t)(((int64_t)self->m_region_old + 35)));
		if (((self->m_race_time != (-1)) && (self->m_region_old != self->AREA_TUNNEL)) && (self->m_region_old != self->AREA_MINE)) {
			LevGameState_raceReset((LevGameState *)self);
		}
	}
}

void LevGameState_spawnBeam(LevGameState *self, int32_t param1, int32_t param2)
{
	LevBossBeam *_loc4_ = NULL;
	int32_t _loc3_ = 0;
	Number _loc5_ = NAN;
	AS3_SELF(self);
	_loc4_ = NULL;
	_loc3_ = 0;
	_loc5_ = 0;
	while (_loc5_ >= 0) {
		_loc3_ = AS3_INT((14 + (Math_random() * 3)));
		_loc4_ = LevBossBeam_new(_loc3_, true, param2);
		FlxArray_add((FlxArray *)self->m_enemies, any_obj(_loc4_));
		FlxLayer_add((FlxLayer *)self->m_layer_game, (FlxCore *)_loc4_);
		_loc4_ = LevBossBeam_new((int32_t)(uint32_t)(((int64_t)_loc3_ - 1)), false, param2);
		FlxArray_add((FlxArray *)self->m_enemies, any_obj(_loc4_));
		FlxLayer_add((FlxLayer *)self->m_layer_game, (FlxCore *)_loc4_);
		_loc5_--;
	}
}

void LevGameState_looseToBoss(LevGameState *self)
{
	LevGem *_loc1_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	_loc1_ = NULL;
	++AS3_NN(LevAchievements *, AS3_NN(LevPlayer *, self->m_player)->m_achivements)->stat_lost;
	self->m_boss_victory = false;
	LevBoyfriend_dayChange((LevBoyfriend *)self->m_boyfriend, AS3_INT(List_getNum(LevPlayer_get_levels(LevGameState_get_player(self)), 5)));
	LevGameState_launchEvent((LevGameState *)self, "nightmare_loose", 0);
	LevPlayer_set_hp(self->m_player, LevPlayer_get_max_hp(self->m_player));
	for (_l1 = any_values(any_obj(self->m_gems)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc1_ = AS3_ITEM_TO(LevGem *, List_get(_l1, _i1), List_getObj(_l1, _i1), &LevGem_class);
		V_LevGem_respawn(_loc1_);
	}
}

LevCheckpoint *LevGameState_getNextCheckpoint(LevGameState *self, int32_t param1)
{
	LevCheckpoint *_loc2_ = NULL;
	LevCheckpoint *_loc3_ = NULL;
	int32_t _loc6_ = 0;
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc3_ = NULL;
	_loc6_ = 0;
	_loc4_ = (int32_t)(uint32_t)(((int64_t)(List_length(AS3_NN(As3List *, ((As3List *)self->m_checkpoints)))) - 1));
	_loc5_ = param1;
	if (((int64_t)param1 + 1) > _loc4_) {
		param1 = (-1);
	}
	while (_loc2_ == NULL) {
		_loc6_ = (int32_t)(uint32_t)(((int64_t)param1 + 1));
		while (_loc6_ <= _loc4_) {
			_loc3_ = AS3_ITEM_TO(LevCheckpoint *, List_get(((As3List *)self->m_checkpoints), _loc6_), List_getObj(((As3List *)self->m_checkpoints), _loc6_), &LevCheckpoint_class);
			if (LevCheckpoint_get_enabled(_loc3_)) {
				_loc2_ = _loc3_;
				break;
			}
			_loc6_++;
		}
		param1 = (-1);
	}
	return _loc2_;
	return NULL;
}

void LevGameState_sleep(LevGameState *self)
{
	AS3_SELF(self);
	(AS3_NN(LevPlayer *, self->m_player)->velocity)->x = 0;
	(AS3_NN(LevPlayer *, self->m_player)->acceleration)->x = 0;
	LevPlayer_disableControl((LevPlayer *)self->m_player);
	AS3_NN(LevPlayer *, self->m_player)->sleep = true;
	LevGameState_stopTime();
	FlxG_fade(4278190080u, 3, any_fn(self, (void *)LevGameState_changeTime), true);
}

void LevGameState_playerHitHint(LevGameState *self, LevHint *param1, LevPlayer *param2)
{
	AS3_SELF(self);
	LevHUD_hintMessage((LevHUD *)(AS3_NN(LevPlayer *, param2)->hud), LevHint_get_id(param1));
}

LevPlayer *LevGameState_get_player(LevGameState *self)
{
	AS3_SELF(self);
	return self->m_player;
	return NULL;
}

void LevGameState_playerHitRace(LevGameState *self, LevSprite *param1, LevPlayer *param2)
{
	AS3_SELF(self);
	if (as3_streq(LevSprite_get_name(param1), "start") && (self->m_race_time == (-1))) {
		LevGameState_raceStart((LevGameState *)self);
	}
	if (as3_streq(LevSprite_get_name(param1), "finish") && (self->m_race_time >= 0)) {
		LevGameState_raceEnd((LevGameState *)self);
	}
}

void LevGameState_spawnBoulder(LevGameState *self, int32_t param1, int32_t param2)
{
	LevBoulder *_loc4_ = NULL;
	int32_t _loc3_ = 0;
	Number _loc5_ = NAN;
	AS3_SELF(self);
	_loc4_ = NULL;
	_loc3_ = 0;
	_loc5_ = param1;
	while (_loc5_ >= 0) {
		_loc3_ = AS3_INT(((Number)(LevSprite_get_x_center((LevSprite *)LevGameState_get_player(self))) / 16));
		if (FlxSprite_get_facing((FlxSprite *)LevGameState_get_player(self)) == true) {
			_loc3_ = AS3_INT((_loc3_ + (_loc5_ * 2)));
		} else {
			_loc3_ = AS3_INT((_loc3_ - (_loc5_ * 2)));
		}
		if (_loc3_ <= 2) {
			_loc3_ = AS3_INT(((Number)(((int64_t)_loc3_ - 3)) * (-1)));
		}
		if (_loc3_ >= 26) {
			_loc3_ = (int32_t)(uint32_t)(((int64_t)_loc3_ - ((int64_t)_loc3_ - 26)));
		}
		_loc4_ = LevBoulder_new(_loc3_, param2);
		AS3_NN(LevBoulder *, _loc4_)->y -= (_loc5_ * 32);
		FlxArray_add((FlxArray *)self->m_boulders, any_obj(_loc4_));
		FlxLayer_add((FlxLayer *)self->m_layer_game, (FlxCore *)_loc4_);
		_loc5_--;
	}
}

void LevGameState_deactivatePumps(LevGameState *self)
{
	LevPump *_loc1_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	_loc1_ = NULL;
	for (_l1 = any_values(any_obj(self->m_pumps)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc1_ = AS3_ITEM_TO(LevPump *, List_get(_l1, _i1), List_getObj(_l1, _i1), &LevPump_class);
		LevPump_deactivate((LevPump *)_loc1_);
	}
}

void LevGameState_loadGame(LevGameState *self)
{
	Number _loc1_ = NAN;
	int32_t _loc2_ = 0;
	As3Xml *_loc3_ = NULL;
	As3List *_t1;
	As3List *_t2;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc2_ = 0;
	FlxG_flash(4278190080u, 2, any_obj(NULL), true);
	LevGameState_m_saved = NULL;
	LevGameState_m_saved = ((SharedObject_inited ? (void)0 : SharedObject_static_init()), SharedObject_getLocal("LevUpData", NULL, false));
	LevGameState_m_save_data = AS3_ANY_TO(SavData *, dyn_get_site(&_dx7, &LevGameState_class, AS3_NN(SharedObject *, LevGameState_m_saved)->data, "main"), &SavData_class);
	if (!as3_streq(AS3_NN(SavData *, LevGameState_m_save_data)->version, LevGameState_m_version)) {
		FlxG_log(AS3_CAT("V", AS3_NN(SavData *, LevGameState_m_save_data)->version, " save is not compatible with V", as3_String(LevGameState_m_version)));
		return;
	}
	if (LevGameState_m_save_data == NULL) {
		FlxG_log(AS3_CAT("ERROR: No save to load from. V", as3_String(LevGameState_m_version)));
		return;
	}
	LevAchievements_restoreMedals((LevAchievements *)(AS3_NN(LevPlayer *, LevGameState_get_player(self))->m_achivements));
	LevAchievements_load((LevAchievements *)(AS3_NN(LevPlayer *, LevGameState_get_player(self))->m_achivements), List_slice(AS3_NN(As3List *, AS3_NN(SavData *, LevGameState_m_save_data)->stats), 0, 16777215));
	_t1 = List_slice(AS3_NN(As3List *, AS3_NN(SavData *, LevGameState_m_save_data)->codex), 0, 16777215), LevCodex_load((LevCodex *)(AS3_NN(LevPlayer *, LevGameState_get_player(self))->codex), _t1, AS3_NN(SavData *, LevGameState_m_save_data)->codex_count);
	_t2 = List_slice(AS3_NN(As3List *, AS3_NN(SavData *, LevGameState_m_save_data)->levels), 0, 16777215), LevPlayer_loadData((LevPlayer *)(LevGameState_get_player(self)), _t2, AS3_NN(SavData *, LevGameState_m_save_data)->gems, AS3_NN(SavData *, LevGameState_m_save_data)->age, AS3_NN(SavData *, LevGameState_m_save_data)->exp_);
	LevPlayer_loadSkills((LevPlayer *)(LevGameState_get_player(self)), LevCodex_getSkills((LevCodex *)(AS3_NN(LevPlayer *, LevGameState_get_player(self))->codex)));
	AS3_NN(LevPlayer *, LevGameState_get_player(self))->canLevel = AS3_NN(SavData *, LevGameState_m_save_data)->can_level;
	self->story_complete = AS3_NN(SavData *, LevGameState_m_save_data)->story_complete;
	_loc2_ = (int32_t)(uint32_t)(((int64_t)(List_length(AS3_NN(As3List *, ((As3List *)self->m_npcs)))) - 1));
	_loc1_ = _loc2_;
	while (_loc1_ >= 0) {
		V_LevEntity_setEvent(((LevNPC *)any_cast(List_getN(((As3List *)self->m_npcs), _loc1_), &LevNPC_class)), any_coerce_str(List_getN(AS3_NN(SavData *, LevGameState_m_save_data)->npc_scenes, _loc1_)), AS3_INT(any_to_num(List_getN(AS3_NN(SavData *, LevGameState_m_save_data)->npc_events, _loc1_))));
		_loc1_--;
	}
	_loc2_ = (int32_t)(uint32_t)(((int64_t)(List_length(AS3_NN(As3List *, ((As3List *)self->m_checkpoints)))) - 1));
	_loc1_ = _loc2_;
	while (_loc1_ >= 0) {
		if (any_to_bool(List_getN(AS3_NN(SavData *, LevGameState_m_save_data)->postboxes, _loc1_))) {
			LevCheckpoint_activate((LevCheckpoint *)((LevCheckpoint *)any_cast(List_getN(((As3List *)self->m_checkpoints), _loc1_), &LevCheckpoint_class)));
		} else {
			LevCheckpoint_disable((LevCheckpoint *)((LevCheckpoint *)any_cast(List_getN(((As3List *)self->m_checkpoints), _loc1_), &LevCheckpoint_class)));
		}
		_loc1_--;
	}
	if (AS3_NN(SavData *, LevGameState_m_save_data)->water) {
		LevGameState_activatePumps((LevGameState *)self);
	} else {
		LevGameState_deactivatePumps((LevGameState *)self);
	}
	_loc2_ = (int32_t)(uint32_t)(((int64_t)(List_length(AS3_NN(As3List *, ((As3List *)self->m_gems)))) - 1));
	_loc1_ = _loc2_;
	while (_loc1_ >= 0) {
		AS3_NN(LevGem *, ((LevGem *)any_cast(List_getN(((As3List *)self->m_gems), _loc1_), &LevGem_class)))->dead = any_to_bool(List_getN(AS3_NN(SavData *, LevGameState_m_save_data)->lev_gems_d, _loc1_));
		AS3_NN(LevGem *, ((LevGem *)any_cast(List_getN(((As3List *)self->m_gems), _loc1_), &LevGem_class)))->exists = !(any_to_bool(List_getN(AS3_NN(SavData *, LevGameState_m_save_data)->lev_gems_d, _loc1_)));
		AS3_NN(LevGem *, ((LevGem *)any_cast(List_getN(((As3List *)self->m_gems), _loc1_), &LevGem_class)))->collected = any_to_bool(List_getN(AS3_NN(SavData *, LevGameState_m_save_data)->lev_gems_c, _loc1_));
		V_LevGem_load(((LevGem *)any_cast(List_getN(((As3List *)self->m_gems), _loc1_), &LevGem_class)));
		_loc1_--;
	}
	LevHUD_loadhints((LevHUD *)(AS3_NN(LevPlayer *, LevGameState_get_player(self))->hud), AS3_NN(SavData *, LevGameState_m_save_data)->hints);
	self->m_time_max = LevPlayer_get_wakeTime(LevGameState_get_player(self));
	AS3_NN(LevPlayer *, LevGameState_get_player(self))->x = AS3_NN(SavData *, LevGameState_m_save_data)->player_x;
	AS3_NN(LevPlayer *, LevGameState_get_player(self))->y = AS3_NN(SavData *, LevGameState_m_save_data)->player_y;
	self->m_intro_done = AS3_NN(SavData *, LevGameState_m_save_data)->intro_complete;
	LevGameState_stopMusic();
	if (!self->m_intro_done) {
		FlxG_setMusic((*((Library_inited ? (void)0 : Library_static_init()), &Library_snd_intro_birds_)), 1, true);
	} else if (AS3_NN(SavData *, LevGameState_m_save_data)->good_day || (LevPlayer_get_age(LevGameState_get_player(self)) == 0)) {
		LevGameState_playMusic((*((Library_inited ? (void)0 : Library_static_init()), &Library_mus_day_good_)));
	} else {
		LevGameState_playMusic((*((Library_inited ? (void)0 : Library_static_init()), &Library_mus_day_bad_)));
	}
	SharedObject_close((SharedObject *)LevGameState_m_saved);
	LevGameState_m_saved = NULL;
	_loc3_ = Xml_childAt(((Library_inited ? (void)0 : Library_static_init()), Library_get_level_data()), "objects", 0);
	self->start_x = AS3_INT((as3_str_num(Xml_attr(Xml_childAt(_loc3_, "OBJ10", 0), "x")) * 16));
	self->start_y = AS3_INT(((((as3_str_num(Xml_attr(Xml_childAt(_loc3_, "OBJ10", 0), "y")) - 1)) * 16) + 3));
	self->m_time_left = AS3_NN(SavData *, LevGameState_m_save_data)->time_;
	LevPlayer_reset((LevPlayer *)(LevGameState_get_player(self)));
	LevPlayer_startupText((LevPlayer *)(LevGameState_get_player(self)), 1);
	LevPlayer_updatePercentage((LevPlayer *)(LevGameState_get_player(self)));
	LevGameState_raceReset((LevGameState *)self);
	LevGameState_updateTime((LevGameState *)self);
	LevPlayer_enableControl((LevPlayer *)(LevGameState_get_player(self)));
}

void LevGameState_playerHitGem(LevGameState *self, LevGem *param1, FlxSprite *param2)
{
	AS3_SELF(self);
	LevCodex_add((LevCodex *)(AS3_NN(LevPlayer *, self->m_player)->codex), LevGameState_getCodexID((LevGameState *)self, any_obj(param1)), false);
	LevPlayer_getGem((LevPlayer *)self->m_player, param1);
	if (as3_is((void *)param1, &LevGemDark_class)) {
		--AS3_NN(LevBoss *, self->m_boss)->health;
		(void)self->m_boss_max_hp;
		LevHUD_updateBossHealth((LevHUD *)(AS3_NN(LevPlayer *, self->m_player)->hud), AS3_INT(AS3_NN(LevBoss *, self->m_boss)->health), self->m_boss_max_hp);
		if ((AS3_NN(LevBoss *, self->m_boss)->health <= 0) && !(AS3_NN(LevBoss *, self->m_boss)->dead)) {
			AS3_NN(LevBoss *, self->m_boss)->health = 0;
			V_FlxCore_kill(self->m_boss);
			LevGameState_winToBoss((LevGameState *)self);
		}
	}
	V_FlxCore_kill(param1);
}

bool LevGameState_inited;
void LevGameState_static_init(void)
{
	if (LevGameState_inited)
		return;
	LevGameState_inited = true;
	FlxState_static_init();
	LevGameState_volumeTranform = SoundTransform_new(0.3, 0);
}
