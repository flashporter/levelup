/* Level Up!: the menus, the talks and the numbers of the HUD are not drawn above (PortHooks.c shows them below); the hearts,
   the hints, the boss's health and the texts of a new day stay.
   ADAPTATION: Flash has no second screen. */
#include "platform/flash/port_hooks.h"

/* as2c-base: 0ffa0ba597b9 */
void FlxLayer_render(FlxLayer *self)
{
	if (as3_is(self, &LevHUDMainMenu_class) || as3_is(self, &LevHUDEvent_class)) {
		BitmapData *screen = FlxG_buffer;
		LevHUDEvent *talk = as3_is(self, &LevHUDEvent_class) ? (LevHUDEvent *)self : NULL;
		bool choice = talk != NULL && talk->m_isChoice && talk->m_choice_bg != NULL; /* two touch buttons below */
		if (choice) {
			talk->m_choice_bg->visible = talk->m_choice_text->visible = talk->m_choice_pointer->visible = false;
		}
		FlxG_buffer = PortHooks_canvas(screen->width, screen->height);
		FlxLayer_render__base(self);
		FlxG_buffer = screen;
		if (choice) {
			talk->m_choice_bg->visible = talk->m_choice_text->visible = talk->m_choice_pointer->visible = true;
		}
		return;
	}
	if (as3_is(self, &LevHUD_class)) {
		LevHUD *hud = (LevHUD *)self;
		FlxCore *const below[] = {(FlxCore *)hud->m_hud_bg, (FlxCore *)hud->m_hud_gems, (FlxCore *)hud->m_hud_time, (FlxCore *)hud->m_hud_codex_per};
		enum { BELOW = sizeof below / sizeof below[0] };
		bool was[BELOW];
		for (int i = 0; i < BELOW; i++) {
			was[i] = below[i]->visible;
			below[i]->visible = false;
		}
		const As3List *icons = (const As3List *)hud->m_exp_icons;
		bool iconsWere = icons->length > 0 && ((FlxCore *)List_get(icons, 0).u.p)->visible;
		for (uint32_t i = 0; i < icons->length; i++) {
			((FlxCore *)List_get(icons, i).u.p)->visible = false;
		}
		int32_t was3d = Stereo_enter(-0.15f); /* the hearts are before the world */
		FlxLayer_render__base(self);
		Stereo_leave(was3d);
		for (int i = 0; i < BELOW; i++) {
			below[i]->visible = was[i];
		}
		for (uint32_t i = 0; i < icons->length; i++) {
			((FlxCore *)List_get(icons, i).u.p)->visible = iconsWere;
		}
		return;
	}
	int32_t depth = Stereo_enter(as3_is(self, &LevBossBG_class) ? 0.5f : 0); /* between the hills and the walls (FlxTilemap.c) */
	FlxLayer_render__base(self);
	Stereo_leave(depth);
}
