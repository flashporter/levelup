/* com/titch/GatherUpDemo/GathGameState.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

static const GameVT GathGameState_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.FlxState_update = (void *)GathGameState_update,
	.DisplayObject_sigOf = (void *)Sprite_sigOf,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)Sprite_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObjectContainer_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObjectContainer_hitTestPoint,
	.DisplayObject_renderTree = (void *)DisplayObjectContainer_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.DisplayObject_drawContent = (void *)Sprite_drawContent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef GathGameState_gcRefs[] = {
	{(uint16_t)offsetof(GathGameState, _listeners), 1},
	{(uint16_t)offsetof(GathGameState, _dispatchTarget), 1},
	{(uint16_t)offsetof(GathGameState, name), 0},
	{(uint16_t)offsetof(GathGameState, _mask), 0},
	{(uint16_t)offsetof(GathGameState, _maskOwner), 0},
	{(uint16_t)offsetof(GathGameState, _parent), 0},
	{(uint16_t)offsetof(GathGameState, loadedBy), 0},
	{(uint16_t)offsetof(GathGameState, blendMode), 0},
	{(uint16_t)offsetof(GathGameState, filters), 0},
	{(uint16_t)offsetof(GathGameState, scrollRect), 0},
	{(uint16_t)offsetof(GathGameState, opaqueBackground), 1},
	{(uint16_t)offsetof(GathGameState, accessibilityProperties), 1},
	{(uint16_t)offsetof(GathGameState, scale9Grid), 0},
	{(uint16_t)offsetof(GathGameState, _cacheBd), 0},
	{(uint16_t)offsetof(GathGameState, _ct), 0},
	{(uint16_t)offsetof(GathGameState, focusRect), 1},
	{(uint16_t)offsetof(GathGameState, contextMenu), 1},
	{(uint16_t)offsetof(GathGameState, _children), 0},
	{(uint16_t)offsetof(GathGameState, hitArea), 0},
	{(uint16_t)offsetof(GathGameState, soundTransform), 1},
	{(uint16_t)offsetof(GathGameState, _graphics), 0},
	{(uint16_t)offsetof(GathGameState, _layer), 0},
	{(uint16_t)offsetof(GathGameState, maplist), 0},
	{(uint16_t)offsetof(GathGameState, m_lst), 0},
	{(uint16_t)offsetof(GathGameState, m_layer_bg), 0},
	{(uint16_t)offsetof(GathGameState, m_layer_over), 0},
	{(uint16_t)offsetof(GathGameState, layer_effects), 0},
	{(uint16_t)offsetof(GathGameState, m_layer_npc), 0},
	{(uint16_t)offsetof(GathGameState, m_pickups), 0},
	{(uint16_t)offsetof(GathGameState, m_layer_hud), 0},
	{(uint16_t)offsetof(GathGameState, m_exits), 0},
	{(uint16_t)offsetof(GathGameState, m_npcs), 0},
	{(uint16_t)offsetof(GathGameState, Event_Manager), 0},
	{(uint16_t)offsetof(GathGameState, m_triggers), 0},
	{(uint16_t)offsetof(GathGameState, m_hazards), 0},
	{(uint16_t)offsetof(GathGameState, m_enemies), 0},
	{(uint16_t)offsetof(GathGameState, m_tilemaps), 0},
	{(uint16_t)offsetof(GathGameState, m_collision), 0},
	{(uint16_t)offsetof(GathGameState, m_layer_par), 0},
	{(uint16_t)offsetof(GathGameState, layer_main), 0},
	{(uint16_t)offsetof(GathGameState, m_player), 0},
};
const As3Class GathGameState_class = {
	"GathGameState", &FlxState_class, (void *(*)(void))GathGameState_new,
	.gvt = &GathGameState_gvt,
	.gcRefs = GathGameState_gcRefs,
	.gcRefCount = 41,
};

GathGameState *GathGameState_new(void)
{
	if (!GathGameState_inited)
		GathGameState_static_init();
	GathGameState *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GathGameState_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	GathGameState_ctor(self);
	return self;
}

void GathGameState_ctor(GathGameState *self)
{
	const void *_t1;
	const void *_t2;
	const void *_t3;
	const void *_t4;
	const char *_t5;
	Any _t6;
	AS3_STORE_FIELD(As3List *, self, self->maplist, (_t6 = any_obj((_t1 = (*((data_Library_inited ? (void)0 : data_Library_static_init()), &data_Library_chip_dark)), _t2 = (*((data_Library_inited ? (void)0 : data_Library_static_init()), &data_Library_map_2)), GathMap_new(_t1, _t2, NativeText_lang("GathGameState.maplist#1", "OVERLAND"), NULL))), LIST(_t6, any_obj((_t3 = (*((data_Library_inited ? (void)0 : data_Library_static_init()), &data_Library_chip_temple)), _t4 = (*((data_Library_inited ? (void)0 : data_Library_static_init()), &data_Library_map_1)), _t5 = NativeText_lang("GathGameState.maplist#2", "PORTAL TEMPLE"), GathMap_new(_t3, _t4, _t5, (*((data_Library_inited ? (void)0 : data_Library_static_init()), &data_Library_mus_temple))))))));
	SUPER(FlxState_ctor((FlxState *)self));
	AS3_STORE_FIELD(FlxArray *, self, self->m_npcs, FlxArray_new());
	AS3_STORE_FIELD(FlxArray *, self, self->m_enemies, FlxArray_new());
	AS3_STORE_FIELD(FlxArray *, self, self->m_triggers, FlxArray_new());
	AS3_STORE_FIELD(FlxArray *, self, self->m_tilemaps, FlxArray_new());
	AS3_STORE_FIELD(FlxArray *, self, self->m_pickups, FlxArray_new());
	AS3_STORE_FIELD(FlxArray *, self, self->m_hazards, FlxArray_new());
	AS3_STORE_FIELD(FlxArray *, self, self->m_exits, FlxArray_new());
	AS3_STORE_FIELD(FlxLayer *, self, self->m_layer_par, FlxLayer_new());
	AS3_STORE_FIELD(FlxLayer *, self, self->m_layer_bg, FlxLayer_new());
	AS3_STORE_FIELD(FlxLayer *, self, self->m_layer_npc, FlxLayer_new());
	AS3_STORE_FIELD(FlxLayer *, self, self->layer_main, FlxLayer_new());
	AS3_STORE_FIELD(FlxLayer *, self, self->m_layer_over, FlxLayer_new());
	AS3_STORE_FIELD(GathEffects *, self, self->layer_effects, GathEffects_new());
	AS3_STORE_FIELD(GathHUD *, self, self->m_layer_hud, GathHUD_new());
	AS3_STORE_FIELD(GathPlayer *, self, self->m_player, GathPlayer_new(self->m_layer_hud));
	GathGameState_loadArea((GathGameState *)self, 0);
}

void GathGameState_spawnPickups(GathGameState *self, FlxArray *param1)
{
	GathPickup *_loc2_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	_loc2_ = NULL;
	for (_l1 = any_values(any_obj(param1)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc2_ = AS3_ITEM_TO(GathPickup *, List_get(_l1, _i1), List_getObj(_l1, _i1), &GathPickup_class);
		FlxLayer_add((FlxLayer *)self->layer_main, (FlxCore *)_loc2_);
		FlxArray_add((FlxArray *)self->m_pickups, any_obj(_loc2_));
	}
	FlxArray_clear((FlxArray *)param1);
}

GathEnemy *GathGameState_getTarget(GathGameState *self)
{
	GathEnemy *_loc2_ = NULL;
	Number _loc3_ = NAN;
	GathSprite *_loc4_ = NULL;
	Number _loc1_ = NAN;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc3_ = NAN;
	_loc4_ = NULL;
	_loc1_ = 10000000000000000000.0;
	for (_l1 = any_values(any_obj(self->m_enemies)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc4_ = AS3_ITEM_TO(GathSprite *, List_get(_l1, _i1), List_getObj(_l1, _i1), &GathSprite_class);
		if (!(AS3_NN(GathSprite *, _loc4_)->dead)) {
			_loc3_ = (((Number)(((int64_t)(GathSprite_get_x_center((GathSprite *)self->m_player)) - (GathSprite_get_x_center(_loc4_)))) * (((int64_t)(GathSprite_get_x_center((GathSprite *)self->m_player)) - (GathSprite_get_x_center(_loc4_))))) + (((Number)(((int64_t)(GathSprite_get_y_center((GathSprite *)self->m_player)) - (GathSprite_get_y_center(_loc4_)))) * (((int64_t)(GathSprite_get_y_center((GathSprite *)self->m_player)) - (GathSprite_get_y_center(_loc4_))))) * 5));
			if ((_loc3_ < GathPlayer_get_max_distance(GathGameState_get_player(self))) && (_loc1_ > _loc3_)) {
				_loc1_ = _loc3_;
				_loc2_ = AS3_AS((void *)_loc4_, GathEnemy);
			}
		}
	}
	return _loc2_;
	return NULL;
}

void GathGameState_collideExit(GathGameState *self, GathExit *param1, GathPlayer *param2)
{
	AS3_SELF(self);
	V_GathTrigger_trigger(param1);
}

void GathGameState_decodeKey(GathGameState *self, const char *param1)
{
	int32_t _loc3_ = 0;
	int32_t _loc9_ = 0;
	int32_t _loc10_ = 0;
	int32_t _loc11_ = 0;
	As3List *_loc2_ = NULL;
	const char *_loc4_ = NULL;
	int32_t _loc5_ = 0;
	As3List *_loc6_ = NULL;
	As3List *_loc7_ = NULL;
	As3List *_loc8_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	_loc3_ = 0;
	_loc9_ = 0;
	_loc10_ = 0;
	_loc11_ = 0;
	_loc2_ = LIST(any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL));
	_loc4_ = param1;
	_loc5_ = 0;
	_loc4_ = ((RegExp_inited ? (void)0 : RegExp_static_init()), RegExp_stringReplace(_loc4_, RegExp_new(any_str("-"), "g"), any_str("")));
	FlxG_log(_loc4_);
	_loc6_ = as3_str_split(AS3_NN(const char *, _loc4_), "", 0x7fffffff);
	_loc7_ = LIST(List_get(_loc6_, 0), List_get(_loc6_, 1), List_get(_loc6_, 8), List_get(_loc6_, 9), List_get(_loc6_, 16), List_get(_loc6_, 17), List_get(_loc6_, 24), List_get(_loc6_, 25));
	_loc8_ = LIST(any_num(0), any_num(1), any_num(8), any_num(9), any_num(16), any_num(17), any_num(24), any_num(25));
	FlxG_log(any_String(any_obj(_loc7_)));
	_loc3_ = 0;
	while (_loc3_ <= 3) {
		_loc9_ = AS3_INT(any_to_num(any_add(List_get(_loc6_, AS3_INT(((Number)_loc3_ * 8))), List_get(_loc6_, AS3_INT((((Number)_loc3_ * 8) + 1))))));
		_loc10_ = (int32_t)(uint32_t)(((int64_t)_loc9_ + _loc5_));
		FlxG_log(as3_num_str(_loc10_));
		while (true) {
			for (_l1 = _loc8_, _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
				if (!list_has_item(_l1, _i1))
					continue;
				_loc11_ = AS3_INT(any_to_num(List_get(_l1, _i1)));
				if (_loc10_ == _loc11_) {
					_loc10_++;
				}
			}
			if (_loc10_ <= 25) {
				break;
			}
			_loc10_ = 0;
		}
		List_set(_loc2_, _loc3_, List_get(_loc6_, _loc10_));
		List_push(AS3_NN(As3List *, _loc8_), any_num(_loc10_));
		_loc5_ = _loc10_;
		_loc3_++;
	}
	FlxG_log(any_String(any_obj(_loc2_)));
}

void GathGameState_loadArea(GathGameState *self, int32_t param1)
{
	GathMap *_loc2_ = NULL;
	const void *_loc3_ = NULL;
	const void *_loc4_ = NULL;
	int32_t _loc5_ = 0;
	As3Bytes *_loc6_ = NULL;
	As3Xml *_loc7_ = NULL;
	GathTilemap *_loc8_ = NULL;
	const char *_t1;
	const char *_t2;
	const char *_t3;
	const char *_t4;
	const char *_t5;
	const char *_t6;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc2_ = ((GathMap *)any_cast(List_get(self->maplist, param1), &GathMap_class));
	_loc3_ = GathMap_get_tiles(_loc2_);
	_loc4_ = GathMap_get_chipset(_loc2_);
	_loc5_ = 0;
	AS3_STORE_FIELD(GathEventManager *, self, self->Event_Manager, GathEventManager_new((*((data_Library_inited ? (void)0 : data_Library_static_init()), &data_Library_events_data)), any_obj(NULL)));
	FlxState_add((FlxState *)self, (FlxCore *)self->Event_Manager);
	_loc6_ = ((As3Bytes *)any_to_obj(as3_newv(_loc3_, 0, NULL)));
	dyn_set_site(&_dx1, &GathGameState_class, any_class(as3_builtin_class("XML")), "prettyPrinting", any_bool(false));
	dyn_set_site(&_dx2, &GathGameState_class, any_class(as3_builtin_class("XML")), "ignoreWhitespace", any_bool(false));
	_loc7_ = Xml_parse(As3Bytes_readUTFBytes(_loc6_, AS3_NN(As3Bytes *, _loc6_)->length));
	AS3_STORE_FIELD(As3List *, self, self->m_lst, Xml_child(_loc7_, "objects"));
	AS3_STORE_FIELD(FlxLayer *, self, self->m_layer_par, FlxLayer_new());
	AS3_STORE_FIELD(FlxLayer *, self, self->m_layer_bg, FlxLayer_new());
	AS3_STORE_FIELD(FlxLayer *, self, self->m_layer_npc, FlxLayer_new());
	AS3_STORE_FIELD(FlxLayer *, self, self->layer_main, FlxLayer_new());
	AS3_STORE_FIELD(FlxLayer *, self, self->m_layer_over, FlxLayer_new());
	AS3_STORE_FIELD(GathEffects *, self, self->layer_effects, GathEffects_new());
	AS3_STORE_FIELD(GathHUD *, self, self->m_layer_hud, GathHUD_new());
	AS3_STORE_FIELD(GathTilemap *, self, self->m_collision, (_t1 = any_String(any_obj(Xml_childAt(_loc7_, "layer", 3))), GathTilemap_new(_t1, _loc4_, 16, 1, 1)));
	_loc8_ = (_t2 = any_String(any_obj(Xml_childAt(_loc7_, "layer", 0))), GathTilemap_new(_t2, _loc4_, 16, 1, 1));
	(AS3_NN(GathTilemap *, _loc8_)->scrollFactor)->x = 0.5;
	FlxLayer_add((FlxLayer *)self->m_layer_par, (FlxCore *)_loc8_);
	FlxLayer_add((FlxLayer *)self->m_layer_bg, (FlxCore *)(_t3 = any_String(any_obj(Xml_childAt(_loc7_, "layer", 1))), GathTilemap_new(_t3, _loc4_, 16, 1, 1)));
	FlxLayer_add((FlxLayer *)self->m_layer_bg, (FlxCore *)(_t4 = any_String(any_obj(Xml_childAt(_loc7_, "layer", 2))), GathTilemap_new(_t4, _loc4_, 16, 1, 1)));
	FlxLayer_add((FlxLayer *)self->layer_main, (FlxCore *)self->m_collision);
	FlxLayer_add((FlxLayer *)self->layer_main, (FlxCore *)(_t5 = any_String(any_obj(Xml_childAt(_loc7_, "layer", 4))), GathTilemap_new(_t5, _loc4_, 16, 1, 1)));
	FlxLayer_add((FlxLayer *)self->m_layer_over, (FlxCore *)(_t6 = any_String(any_obj(Xml_childAt(_loc7_, "layer", 5))), GathTilemap_new(_t6, _loc4_, 16, 1, 1)));
	FlxState_add((FlxState *)self, (FlxCore *)self->m_layer_par);
	FlxState_add((FlxState *)self, (FlxCore *)self->m_layer_bg);
	FlxState_add((FlxState *)self, (FlxCore *)self->m_layer_npc);
	FlxState_add((FlxState *)self, (FlxCore *)self->layer_main);
	FlxState_add((FlxState *)self, (FlxCore *)self->m_layer_over);
	FlxState_add((FlxState *)self, (FlxCore *)self->layer_effects);
	FlxLayer_add((FlxLayer *)self->layer_main, (FlxCore *)self->m_player);
	FlxLayer_add((FlxLayer *)self->layer_main, (FlxCore *)GathPlayer_get_gun_sprite(self->m_player));
	FlxG_log(as3_num_str(AS3_NN(GathTilemap *, self->m_collision)->width));
	FlxG_log(as3_num_str(AS3_NN(GathTilemap *, self->m_collision)->height));
	GathGameState_addEnemies((GathGameState *)self);
	GathGameState_addNPCs((GathGameState *)self);
	GathGameState_addTriggers((GathGameState *)self);
	GathGameState_addExits((GathGameState *)self);
	GathEventManager_registerPC(self->m_player);
	GathEventManager_registerEntity((GathSprite *)self->m_player, "Hero");
	AS3_NN(GathPlayer *, self->m_player)->x = (as3_str_num(Xml_attr(Xml_first(XmlList_child(self->m_lst, "OBJ1")), "x")) * 16);
	AS3_NN(GathPlayer *, self->m_player)->y = ((((as3_str_num(Xml_attr(Xml_first(XmlList_child(self->m_lst, "OBJ1")), "y")) - 1)) * 16) + 5);
	AS3_STORE_WB(GathHUD *, AS3_NN(GathPlayer *, self->m_player)->hud, self->m_layer_hud);
	FlxState_add((FlxState *)self, (FlxCore *)self->m_layer_hud);
	FlxG_follow((FlxCore *)self->m_player, 3);
	FlxG_followAdjust(0.5, 0);
	GathHUD_addMessage((GathHUD *)(AS3_NN(GathPlayer *, GathGameState_get_player(self))->hud), AS3_CAT(NativeText_lang("GathGameState.loadArea#2", "Entering Area "), GathMap_get_name(_loc2_)));
	GathPlayer_init((GathPlayer *)(GathGameState_get_player(self)));
	if (GathMap_get_music(_loc2_) != NULL) {
		FlxG_setMusic(GathMap_get_music(_loc2_), 1, true);
	}
	if (!self->m_first_input) {
		GathHUD_showTitle((GathHUD *)(AS3_NN(GathPlayer *, GathGameState_get_player(self))->hud));
	}
}

void GathGameState_thunder_off(GathGameState *self)
{
	AS3_SELF(self);
	AS3_NN(GathEffects *, self->layer_effects)->thunder = false;
}

Point *GathGameState_getClimbSpot(GathGameState *self, int32_t param1, int32_t param2)
{
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	AS3_SELF(self);
	_loc3_ = AS3_INT(((Number)param1 / 16));
	_loc4_ = AS3_INT(((Number)param2 / 16));
	if (GathTilemap_tileHasCollision((GathTilemap *)self->m_collision, _loc3_, _loc4_) && !(GathTilemap_tileHasCollision((GathTilemap *)self->m_collision, _loc3_, (int32_t)(uint32_t)(((int64_t)_loc4_ - 1))))) {
		return Point_alloc(_loc3_, _loc4_);
	}
	if (GathTilemap_tileHasCollision((GathTilemap *)self->m_collision, _loc3_, (int32_t)(uint32_t)(((int64_t)_loc4_ + 1))) && !(GathTilemap_tileHasCollision((GathTilemap *)self->m_collision, _loc3_, _loc4_))) {
		return Point_alloc(_loc3_, (Number)(((int64_t)_loc4_ + 1)));
	}
	return NULL;
	return NULL;
}

void GathGameState_collideTrigger(GathGameState *self, GathTrigger *param1, GathPlayer *param2)
{
	AS3_SELF(self);
	V_GathTrigger_trigger(param1);
	self->m_check_move = true;
}

GathTilemap *GathGameState_get_collision(GathGameState *self)
{
	AS3_SELF(self);
	return self->m_collision;
	return NULL;
}

void GathGameState_thunder_on(GathGameState *self)
{
	AS3_SELF(self);
	AS3_NN(GathEffects *, self->layer_effects)->thunder = true;
}

void GathGameState_addEnemies(GathGameState *self)
{
	As3Xml *_loc1_ = NULL;
	FlxSprite *_loc2_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	uint32_t _i2;
	As3List *_l2;
	uint32_t _i3;
	As3List *_l3;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = NULL;
	for (_l1 = XmlList_child(self->m_lst, "OBJ10"), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc1_ = any_to_xml(List_get(_l1, _i1));
		List_push(AS3_NN(As3List *, ((As3List *)self->m_enemies)), any_obj(GathSpiker_new(AS3_INT(as3_str_num(Xml_attr(_loc1_, "x"))), AS3_INT(as3_str_num(Xml_attr(_loc1_, "y"))))));
	}
	for (_l2 = XmlList_child(self->m_lst, "OBJ11"), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
		if (!list_has_item(_l2, _i2))
			continue;
		_loc1_ = any_to_xml(List_get(_l2, _i2));
		List_push(AS3_NN(As3List *, ((As3List *)self->m_enemies)), any_obj(GathOiler_new(AS3_INT(as3_str_num(Xml_attr(_loc1_, "x"))), AS3_INT(as3_str_num(Xml_attr(_loc1_, "y"))))));
	}
	for (_l3 = any_values(any_obj(self->m_enemies)), _i3 = 0; _l3 != NULL && _i3 < _l3->length; _i3++) {
		if (!list_has_item(_l3, _i3))
			continue;
		_loc2_ = AS3_ITEM_TO(FlxSprite *, List_get(_l3, _i3), List_getObj(_l3, _i3), &FlxSprite_class);
		FlxLayer_add((FlxLayer *)self->layer_main, (FlxCore *)_loc2_);
	}
}

void GathGameState_spawnProjectile(GathGameState *self, FlxArray *param1)
{
	GathShot *_loc2_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	_loc2_ = NULL;
	for (_l1 = any_values(any_obj(param1)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc2_ = AS3_ITEM_TO(GathShot *, List_get(_l1, _i1), List_getObj(_l1, _i1), &GathShot_class);
		FlxLayer_add((FlxLayer *)self->layer_main, (FlxCore *)_loc2_);
		FlxArray_add((FlxArray *)self->m_hazards, any_obj(_loc2_));
	}
	FlxArray_clear((FlxArray *)param1);
}

void GathGameState_update(GathGameState *self)
{
	FlxSprite *_loc1_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	uint32_t _i2;
	As3List *_l2;
	AS3_SELF(self);
	_loc1_ = NULL;
	if ((!self->m_first_input && FlxG_kLeft) || FlxG_kRight) {
		GathHUD_hideTitle((GathHUD *)(AS3_NN(GathPlayer *, GathGameState_get_player(self))->hud));
		self->m_first_input = true;
	}
	FlxG_overlapArray(self->m_npcs, (FlxCore *)self->m_player, any_fn(self, (void *)GathGameState_collideNPC));
	FlxG_overlapArray(self->m_triggers, (FlxCore *)self->m_player, any_fn(self, (void *)GathGameState_collideTrigger));
	FlxG_overlapArray(self->m_pickups, (FlxCore *)self->m_player, any_fn(self, (void *)GathGameState_collidePickup));
	FlxG_overlapArray(self->m_exits, (FlxCore *)self->m_player, any_fn(self, (void *)GathGameState_collideExit));
	FlxG_overlapArray(self->m_enemies, (FlxCore *)self->m_player, any_fn(self, (void *)GathGameState_collideEnemy));
	FlxG_overlapArray(self->m_hazards, (FlxCore *)self->m_player, any_fn(self, (void *)GathGameState_collideHazard));
	V_FlxCore_collide(self->m_collision, (FlxSprite *)self->m_player);
	for (_l1 = any_values(any_obj(self->m_pickups)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc1_ = AS3_ITEM_TO(FlxSprite *, List_get(_l1, _i1), List_getObj(_l1, _i1), &FlxSprite_class);
		V_FlxCore_collide(self->m_collision, _loc1_);
	}
	for (_l2 = any_values(any_obj(self->m_hazards)), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
		if (!list_has_item(_l2, _i2))
			continue;
		_loc1_ = AS3_ITEM_TO(FlxSprite *, List_get(_l2, _i2), List_getObj(_l2, _i2), &FlxSprite_class);
		V_FlxCore_collide(self->m_collision, _loc1_);
	}
	if (self->m_check_move && (((AS3_INT(((Number)(AS3_NN(GathPlayer *, GathGameState_get_player(self))->x) / 16)) != self->m_p_square_x) || (AS3_INT(((Number)(AS3_NN(GathPlayer *, GathGameState_get_player(self))->y) / 16)) != self->m_p_square_y)))) {
		self->m_p_square_x = AS3_INT(((Number)(AS3_NN(GathPlayer *, GathGameState_get_player(self))->x) / 16));
		self->m_p_square_y = AS3_INT(((Number)(AS3_NN(GathPlayer *, GathGameState_get_player(self))->y) / 16));
		GathGameState_untrigger((GathGameState *)self);
	}
	SUPER(FlxState_update((FlxState *)self));
}

void GathGameState_rain_off(GathGameState *self)
{
	AS3_SELF(self);
	AS3_NN(GathEffects *, self->layer_effects)->rain = false;
	FlxG_stopMusic();
}

Number GathGameState_checkLOS(GathGameState *self, Number param1, Number param2, Number param3, Number param4)
{
	AS3_SELF(self);
	return GathTilemap_checkLOS((GathTilemap *)self->m_collision, param1, param2, param3, param4);
	return NAN;
}

void GathGameState_collidePickup(GathGameState *self, GathPickup *param1, GathPlayer *param2)
{
	AS3_SELF(self);
	V_FlxCore_kill(param1);
	GathPlayer_set_karma(param2, (int32_t)(uint32_t)(((int64_t)(GathPlayer_get_karma(param2)) + 250)));
	FlxG_play((*((data_Library_inited ? (void)0 : data_Library_static_init()), &data_Library_snd_karma_get)), 1);
}

void GathGameState_collideNPC(GathGameState *self, GathNPC *param1, GathPlayer *param2)
{
	AS3_SELF(self);
	if (FlxG_justPressed(FlxG_DOWN)) {
		GathNPC_talk((GathNPC *)param1);
	}
}

void GathGameState_endDemo(GathGameState *self)
{
	AS3_SELF(self);
	FlxG_switchState(&LevGameState_class);
}

void GathGameState_switchArea(GathGameState *self, int32_t param1)
{
	AS3_SELF(self);
	V_FlxCore_kill(self->layer_main);
	V_FlxCore_kill(self->m_layer_bg);
	V_FlxCore_kill(self->m_layer_par);
	V_FlxCore_kill(self->m_layer_over);
	GathGameState_loadArea((GathGameState *)self, param1);
}

void GathGameState_collideEnemy(GathGameState *self, GathEnemy *param1, GathPlayer *param2)
{
	AS3_SELF(self);
	V_FlxSprite_hurt(param2, 5);
}

void GathGameState_collideHazard(GathGameState *self, GathShot *param1, GathPlayer *param2)
{
	AS3_SELF(self);
	V_FlxSprite_hurt(param2, 5);
}

void GathGameState_rain_on(GathGameState *self)
{
	AS3_SELF(self);
	FlxG_setMusic((*((data_Library_inited ? (void)0 : data_Library_static_init()), &data_Library_snd_amb_rain)), 0.8, true);
	AS3_NN(GathEffects *, self->layer_effects)->rain = true;
}

void GathGameState_addNPCs(GathGameState *self)
{
	FlxSprite *_loc1_ = NULL;
	int32_t _t1;
	int32_t _t2;
	As3List *_t3;
	uint32_t _i4;
	As3List *_l4;
	AS3_SELF(self);
	_loc1_ = NULL;
	List_push(AS3_NN(As3List *, ((As3List *)self->m_npcs)), any_obj((_t1 = AS3_INT(as3_str_num(Xml_attr(Xml_first(XmlList_child(self->m_lst, "CHAR1")), "x"))), _t2 = AS3_INT((as3_str_num(Xml_attr(Xml_first(XmlList_child(self->m_lst, "CHAR1")), "y")) - 1)), _t3 = LIST(any_num(0), any_num(1), any_num(2), any_num(3)), GathNPC_new("Child", _t1, _t2, 16, 32, _t3, 0, 0, false))));
	List_push(AS3_NN(As3List *, ((As3List *)self->m_npcs)), any_obj(GathNPC_new("Dead_Mom", AS3_INT(as3_str_num(Xml_attr(Xml_first(XmlList_child(self->m_lst, "CHAR2")), "x"))), AS3_INT(as3_str_num(Xml_attr(Xml_first(XmlList_child(self->m_lst, "CHAR2")), "y"))), 32, 16, NULL, 0, 0, false)));
	List_push(AS3_NN(As3List *, ((As3List *)self->m_npcs)), any_obj(GathNPC_new("Dead_Dad", AS3_INT(as3_str_num(Xml_attr(Xml_first(XmlList_child(self->m_lst, "CHAR3")), "x"))), AS3_INT(as3_str_num(Xml_attr(Xml_first(XmlList_child(self->m_lst, "CHAR3")), "y"))), 32, 16, NULL, 0, 0, false)));
	List_push(AS3_NN(As3List *, ((As3List *)self->m_npcs)), any_obj(GathNPCMentor_new(AS3_INT(as3_str_num(Xml_attr(Xml_first(XmlList_child(self->m_lst, "CHAR4")), "x"))), AS3_INT(as3_str_num(Xml_attr(Xml_first(XmlList_child(self->m_lst, "CHAR4")), "y"))))));
	List_push(AS3_NN(As3List *, ((As3List *)self->m_npcs)), any_obj(GathNPCGhostSable_new(AS3_INT(as3_str_num(Xml_attr(Xml_first(XmlList_child(self->m_lst, "CHAR5")), "x"))), AS3_INT(as3_str_num(Xml_attr(Xml_first(XmlList_child(self->m_lst, "CHAR5")), "y"))))));
	for (_l4 = any_values(any_obj(self->m_npcs)), _i4 = 0; _l4 != NULL && _i4 < _l4->length; _i4++) {
		if (!list_has_item(_l4, _i4))
			continue;
		_loc1_ = AS3_ITEM_TO(FlxSprite *, List_get(_l4, _i4), List_getObj(_l4, _i4), &FlxSprite_class);
		FlxLayer_add((FlxLayer *)self->m_layer_bg, (FlxCore *)_loc1_);
	}
}

void GathGameState_addExits(GathGameState *self)
{
	As3Xml *_loc1_ = NULL;
	FlxSprite *_loc2_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	uint32_t _i2;
	As3List *_l2;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = NULL;
	for (_l1 = XmlList_child(self->m_lst, "EX"), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc1_ = any_to_xml(List_get(_l1, _i1));
		List_push(AS3_NN(As3List *, ((As3List *)self->m_exits)), any_obj(GathExit_new(AS3_INT(as3_str_num(Xml_attr(_loc1_, "x"))), AS3_INT(as3_str_num(Xml_attr(_loc1_, "y"))), AS3_INT(as3_str_num(Xml_attr(_loc1_, "map"))))));
	}
	for (_l2 = any_values(any_obj(self->m_exits)), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
		if (!list_has_item(_l2, _i2))
			continue;
		_loc2_ = AS3_ITEM_TO(FlxSprite *, List_get(_l2, _i2), List_getObj(_l2, _i2), &FlxSprite_class);
		FlxLayer_add((FlxLayer *)self->layer_main, (FlxCore *)_loc2_);
	}
}

GathPlayer *GathGameState_get_player(GathGameState *self)
{
	AS3_SELF(self);
	return self->m_player;
	return NULL;
}

void GathGameState_addTriggers(GathGameState *self)
{
	As3Xml *_loc1_ = NULL;
	FlxSprite *_loc2_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	uint32_t _i2;
	As3List *_l2;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = NULL;
	for (_l1 = XmlList_child(self->m_lst, "TR"), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc1_ = any_to_xml(List_get(_l1, _i1));
		if (as3_str_num(Xml_attr(_loc1_, "id")) < 100) {
			List_push(AS3_NN(As3List *, ((As3List *)self->m_triggers)), any_obj(GathTrigger_new(AS3_INT(as3_str_num(Xml_attr(_loc1_, "x"))), AS3_INT(as3_str_num(Xml_attr(_loc1_, "y"))), as3_str_num(Xml_attr(_loc1_, "id")), NULL, 16, 16)));
		}
		if (as3_str_num(Xml_attr(_loc1_, "id")) >= 100) {
			List_push(AS3_NN(As3List *, ((As3List *)self->m_triggers)), any_obj(GathHint_new(AS3_INT(as3_str_num(Xml_attr(_loc1_, "x"))), AS3_INT(as3_str_num(Xml_attr(_loc1_, "y"))), AS3_INT((as3_str_num(Xml_attr(_loc1_, "id")) - 100)))));
		}
	}
	for (_l2 = any_values(any_obj(self->m_triggers)), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
		if (!list_has_item(_l2, _i2))
			continue;
		_loc2_ = AS3_ITEM_TO(FlxSprite *, List_get(_l2, _i2), List_getObj(_l2, _i2), &FlxSprite_class);
		FlxLayer_add((FlxLayer *)self->m_layer_bg, (FlxCore *)_loc2_);
	}
}

void GathGameState_untrigger(GathGameState *self)
{
	GathTrigger *_loc1_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	_loc1_ = NULL;
	FlxG_log("untrigger");
	for (_l1 = any_values(any_obj(self->m_triggers)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc1_ = AS3_ITEM_TO(GathTrigger *, List_get(_l1, _i1), List_getObj(_l1, _i1), &GathTrigger_class);
		GathTrigger_reset((GathTrigger *)_loc1_);
	}
	self->m_check_move = false;
}

bool GathGameState_inited;
void GathGameState_static_init(void)
{
	if (GathGameState_inited)
		return;
	GathGameState_inited = true;
	FlxState_static_init();
}
