/* Level Up!: the lower screen, made from the picture of the game's loading screen: its board shows the levels, the pills
   of its names are the buttons; the day, the time and the gems are on the earth. The menu, its
   pages and the talks are the game's own pictures (FlxLayer.c puts them into PortHooks_canvas), at their own place: the
   game is as large as this screen. The stylus chooses in them.
   ADAPTATION: Flash has no second screen. */
#include "platform/flash/port_hooks.h"
#include "flash/text.h"

static const uint32_t SKY = 0xFF00ADDCu, WHITE = 0xFFFFFFFFu, BLACK = 0xFF000000u, PILL = 0xFF7E8CF5u, FULL = 0xFF5A69E0u,
	LIT = 0xFFB4BEFFu, BOARD = 0xFFF5F5F5u, GREY = 0xFF696969u, RED = 0xFFFF6464u;

enum { KEY_UP_CODE = 38, KEY_DOWN_CODE = 40, KEY_C_CODE = 67, KEY_X_CODE = 88 };
/* the menu column of LevHUDMainMenu (X, Y, rows of 20) */
enum { MENU_X = 233, MENU_Y = 30, MENU_W = 87, MENU_ROW = 20 };

extern NewgroundsFlxFactory *Lev_loading;

/* a touch that has just begun in this area */
static bool tap(int x, int y, int w, int h, const char *id)
{
	static char held[16];
	if (PortHooks_touchArea(x, y, w, h, id)) {
		if (strcmp(held, id) == 0) {
			return false;
		}
		snprintf(held, sizeof held, "%s", id);
		return true;
	}
	if (strcmp(held, id) == 0) {
		held[0] = 0;
	}
	return false;
}

static void copy(BitmapData *dst, const BitmapData *src, int x, int y, int w, int h, int toX, int toY)
{
	BitmapData_copyPixels(dst, src, Rectangle_new(x, y, w, h), Point_new(toX, toY), false);
}

/* the loading picture without its board; or with the board from x = BOARD_L to BOARD_R and nothing on it */
enum { BOARD_L = 8, BOARD_R = 212 };

static void ground(BitmapData *dst, bool board)
{
	static BitmapData *pictures[2];
	if (pictures[board] == NULL) {
		const BitmapData *art = Bitmap_get_bitmapData((Bitmap *)any_to_obj(as3_newv(&Preloader_bg_class, 0, NULL)));
		BitmapData *b = pictures[board] = BitmapData_new(320, 240, false, SKY);
		copy(b, art, 0, 0, 320, 240, 0, 0);
		PortHooks_rect(b, 66, 8, 190, 144, SKY);
		PortHooks_rect(b, 93, 152, 22, 40, SKY);
		PortHooks_rect(b, 205, 152, 22, 40, SKY);
		if (board) {
			for (int x = BOARD_L; x < BOARD_R; x += 100) { /* the edges above and below, the shelf */
				int w = BOARD_R - x < 100 ? BOARD_R - x : 100;
				copy(b, art, 110, 10, w, 7, x, 10);
				copy(b, art, 110, 139, w, 13, x, 139);
			}
			PortHooks_rect(b, BOARD_L, 17, BOARD_R - BOARD_L, 122, BOARD);
			copy(b, art, 80, 10, 7, 133, BOARD_L, 10);
			copy(b, art, 234, 10, 6, 133, BOARD_R - 6, 10);
			copy(b, art, 74, 143, 12, 9, BOARD_L - 6, 143);
			copy(b, art, 234, 143, 12, 9, BOARD_R - 6, 143);
			copy(b, art, 93, 152, 22, 40, 38, 152);
			copy(b, art, 205, 152, 22, 40, 166, 152);
		}
	}
	copy(dst, pictures[board], 0, 0, 320, 240, 0, 0);
}

/* white on the earth or the sky */
static void text(BitmapData *dst, int x, int y, int w, const char *s, int size, uint32_t color, const char *align)
{
	int d = size / 8;
	PortHooks_text(dst, x + d, y + d, w, s, size, BLACK, align, NULL);
	PortHooks_text(dst, x, y, w, s, size, color, align, NULL);
}

/* the rounded box of the names on the loading picture; from the left: full of its width in the darker blue */
static void pill(BitmapData *dst, int x, int y, int w, int h, uint32_t color, int full)
{
	static const int IN[6] = {6, 4, 3, 2, 1, 1};
	for (int edge = 0; edge < 2; edge++) {
		int l = x + edge, r = x + w - edge, top = y + edge, n = h - 2 * edge;
		for (int i = 0; i < 6; i++) {
			int a = l + IN[i], c = r - IN[i], m = x + full;
			for (int side = 0; side < 2; side++) {
				int row = side == 0 ? top + i : top + n - 1 - i;
				PortHooks_rect(dst, a, row, c - a, 1, edge == 0 ? BLACK : color);
				if (edge == 1 && m > a) {
					PortHooks_rect(dst, a, row, (m < c ? m : c) - a, 1, FULL);
				}
			}
		}
		PortHooks_rect(dst, l, top + 6, r - l, n - 12, edge == 0 ? BLACK : color);
		if (edge == 1 && full > 1) {
			PortHooks_rect(dst, l, top + 6, (x + full < r ? x + full : r) - l, n - 12, FULL);
		}
	}
}

/* the white disc with a sign at the left end of a pill, 22 x 22 */
static void disc(BitmapData *dst, int x, int y, const char *sign)
{
	static const int IN[11] = {7, 5, 4, 3, 2, 1, 1, 0, 0, 0, 0};
	for (int edge = 0; edge < 2; edge++) {
		for (int i = edge; i < 22 - edge; i++) {
			int in = IN[i < 11 ? i : 21 - i] + edge + (edge && (i == 1 || i == 20) ? 1 : 0);
			PortHooks_rect(dst, x + in, y + i, 22 - 2 * in, 1, edge == 0 ? BLACK : WHITE);
		}
	}
	if (sign[0] == 'v' || sign[0] == '^') { /* an arrow */
		for (int i = 0; i < 6; i++) {
			int w = 2 * (sign[0] == 'v' ? 6 - i : i + 1);
			PortHooks_rect(dst, x + 11 - w / 2, y + 8 + i, w, 1, BLACK);
		}
		return;
	}
	PortHooks_text(dst, x, y + 1, 22, sign, 16, BLACK, "center", NULL);
}

/* a button: a pill, the sign of the 3DS button, the word */
static void pad(BitmapData *dst, int x, int y, int w, int h, const char *id, const char *word, const char *button, uint32_t key)
{
	bool lit = PortHooks_touchArea(x, y, w, h, id);
	if (lit) {
		PortHooks_key(key);
	}
	pill(dst, x, y, w, h, lit ? LIT : PILL, 0);
	disc(dst, x + 5, y + h / 2 - 11, button);
	/* a longer word (the Turkish and French ones) in the smaller size: it would run over the button's sign */
	bool big = TextRender_advanceText("system", 16, word) <= w - 28;
	PortHooks_text(dst, x + 26, y + h / 2 - (big ? 10 : 5), w - 28, word, big ? 16 : 8, WHITE, "center", NULL);
}

static void loading(BitmapData *dst)
{
	ground(dst, false);
	if (Lev_loading == NULL) { /* the pictures of the makers */
		text(dst, 0, 60, 320, PORT_TEXT("help_long", "D-Pad: run\n\nA: jump, go on\n\nB: menu, back\n\nDown: talk, read, use"), 8, WHITE,
			"center");
		return;
	}
	if (Lev_loading->playButton == NULL || Lev_loading->animateButton < 200) {
		text(dst, 0, 90, 320, PORT_TEXT("loading", "LOADING"), 16, WHITE, "center");
		return;
	}
	const BitmapData *up = Lev_loading->bmp_button_up, *down = Lev_loading->bmp_button_down;
	int w = up->width * 2, h = up->height * 2, x = (320 - w) / 2, y = 62;
	Sprite *b = Lev_loading->playButton;
	bool lit = PortHooks_touchStage(x, y, w, h, b->x, b->y, w, h);
	PortHooks_picture(dst, lit ? down : up, x, y, 2, 1);
	/* the language of the texts (port/lang): from the next start */
	PortHooks_languagePicker(dst, 70, 160, 180, 26);
	text(dst, 0, 208, 320, PORT_TEXT("help", "D-Pad: run      A: jump      B: menu\nDown: talk, read, use"), 8, WHITE, "center");
}

/* the five levels that rise with what is done, on the board: the letters of the game's HUD, which fill with colour as there
   (LevHUDExp.updateColour), the names of LevHUDStats, the numbers of LevPlayer.gainExp */
static void levels(BitmapData *dst, const LevPlayer *p)
{
	static const char *const NAMES[5] = {"RUN", "JUMP", "HEALING", "FORTITUDE", "COLLECT"};
	static const char *const NAME_IDS[5] = {"port.level_run", "port.level_jump", "port.level_healing", "port.level_fortitude",
		"port.level_collect"};
	static BitmapData *letters[5][11];
	char line[48];
	for (int i = 0; i < 5; i++) {
		Number level = any_to_num(List_get(p->m_level, i)), exp = any_to_num(List_get(p->m_exp, i)), need = level * level * 0.65 * 1000;
		Number part = level >= 5 || need <= 0 ? 1 : exp / need < 1 ? exp / need : 1;
		int x = BOARD_L + 10, y = 19 + i * 24, f = (int)(part * 10);
		if (letters[i][f] == NULL) {
			BitmapData *b = letters[i][f] = BitmapData_new(10, 10, true, 0);
			copy(b, FlxG_addBitmap(Library_img_hud_exp_icon_, false), (i * 11 + f) * 10, 0, 10, 10, 0, 0);
		}
		pill(dst, x + 14, y + 1, BOARD_R - 24 - x, 20, PILL, (int)(part * (BOARD_R - 24 - x)));
		PortHooks_rect(dst, x, y, 22, 22, BLACK);
		PortHooks_picture(dst, letters[i][f], x + 1, y + 1, 2, 1);
		PortHooks_text(dst, x + 27, y + 5, 80, PORT_TEXT_ID(NAME_IDS[i], NAMES[i]), 8, WHITE, "left", NULL);
		if (level < 5) {
			snprintf(line, sizeof line, "%d/%d", (int)exp, (int)need);
			PortHooks_text(dst, x + 84, y + 5, 70, line, 8, WHITE, "right", NULL);
		}
		snprintf(line, sizeof line, "%d", (int)level);
		PortHooks_text(dst, x + 154, y + 1, 22, line, 16, WHITE, "center", NULL);
	}
}

/* a save of the game's progress (LevGameState.saveGame: LevUpData, data.main) */
static bool has_save(void)
{
	if (!SharedObject_inited) {
		SharedObject_static_init();
	}
	SharedObject *so = SharedObject_getLocal("LevUpData", NULL, false);
	return so != NULL && dyn_get(so->data, "main").tag > ANY_T_NULL;
}

/* CONTINUE at the start: the save at once, as the menu's LOAD does (LevHUDMainMenu.openSubMenu 3).
   ADAPTATION: the game has no way to its save at the start; it always begins at the title, and only its menu loads. */
static void continue_pad(BitmapData *dst, LevGameState *s, LevPlayer *p)
{
	static int saved = -1; /* looked at once: a save written later is the player's own play, not a start */
	if (saved < 0) {
		saved = has_save() ? 1 : 0;
	}
	if (saved == 0 || s->m_intro_done || !p->m_hasControl || LevGameState_m_boss_mode) {
		return;
	}
	bool lit = PortHooks_touchArea(222, 148, 94, 48, "#continue");
	pill(dst, 222, 148, 94, 48, lit ? LIT : PILL, 0);
	const char *word = PORT_TEXT("continue", "CONTINUE");
	bool big = TextRender_advanceText("system", 16, word) <= 90;
	PortHooks_text(dst, 222, 148 + (big ? 14 : 19), 94, word, big ? 16 : 8, WHITE, "center", NULL);
	if (tap(222, 148, 94, 48, "#continue")) {
		saved = 0;
		LevGameState_loadGame(s);
		if (!LevGameState_inited) {
			LevGameState_static_init();
		}
		LevGameState_startTime();
		LevPlayer_enableControl(p);
	}
}

static void play_screen(BitmapData *dst, LevGameState *s, LevPlayer *p, const LevHUD *hud)
{
	static BitmapData *gem;
	char line[48];
	if (gem == NULL) {
		gem = BitmapData_new(16, 16, true, 0);
		copy(gem, FlxG_addBitmap(Library_img_gem_, false), 0, 0, 16, 16, 0, 0);
	}
	ground(dst, true);
	levels(dst, p);
	text(dst, 8, 204, 110, TextField_get_text(hud->m_hud_time->_tf), 16, s->m_time_left <= 60 ? RED : WHITE, "left");
	snprintf(line, sizeof line, PORT_TEXT("day", "DAY %d"), (int)p->m_day_age);
	text(dst, 8, 224, 100, line, 8, WHITE, "left");
	PortHooks_picture(dst, gem, 128, 200, 2, 1);
	text(dst, 162, 206, 60, TextField_get_text(hud->m_hud_gems->_tf), 16, WHITE, "left");
	text(dst, 220, 204, 92, TextField_get_text(hud->m_hud_codex_per->_tf), 16, WHITE, "right");
	text(dst, 220, 224, 92, PORT_TEXT("complete", "COMPLETE"), 8, WHITE, "right");
	if (p->menu && p->m_hasControl && !LevGameState_m_boss_mode) {
		pad(dst, 222, 10, 94, 62, "#menu", PORT_TEXT("menu", "MENU"), "B", KEY_C_CODE);
	}
	pad(dst, 222, 80, 94, 62, "#use", PORT_TEXT("use", "USE"), "v", KEY_DOWN_CODE);
	continue_pad(dst, s, p);
}

/* the menu: a page's place is free while none is open */
static void menu_screen(BitmapData *dst, const LevPlayer *p, LevHUDMainMenu *m)
{
	static const char *const IDS[6] = {"#row0", "#row1", "#row2", "#row3", "#row4", "#row5"};
	ground(dst, m->m_subNumber < 0);
	PortHooks_picture(dst, PortHooks_canvasPicture(), 0, 0, 1, 1);
	for (int i = 0; i < m->m_length && i < 6; i++) {
		if (!tap(MENU_X - 14, MENU_Y - 2 + i * MENU_ROW, MENU_W + 14, i == 5 ? 26 : MENU_ROW, IDS[i])) {
			continue;
		}
		if (m->m_subNumber == i) {
			PortHooks_key(KEY_C_CODE);
			continue;
		}
		if (m->m_subNumber >= 0) {
			LevHUDMainMenu_closeSubMenu(m, m->m_subNumber);
		}
		/* a page opens at once; what ends the day, loads or starts again needs a second touch */
		bool sure = i < 2 || m->m_position == i;
		m->m_position = i;
		if (sure) {
			LevHUDMainMenu_openSubMenu(m, i);
		} else {
			FlxG_play(Library_snd_menu_select_, 1);
		}
	}
	if (m->m_subNumber < 0) {
		levels(dst, p);
		if (m->m_position >= 2) {
			text(dst, 0, 210, 220, PORT_TEXT("again", "touch it again to choose"), 8, WHITE, "center");
		}
	}
	if (m->m_subNumber == 1) { /* the codex: the chosen line is the first one; touch a line, or hold below / above for more */
		LevHUDCodex *c = List_get(m->m_sub_menus, 1).u.p;
		static const char *const LINES[8] = {"#l0", "#l1", "#l2", "#l3", "#l4", "#l5", "#l6", "#l7"};
		for (int i = 1; i < 8; i++) {
			if (tap(128, 1 + i * 20, 88, 20, LINES[i])) {
				c->m_pos = c->m_pos + i * 2 > 56 ? 56 : c->m_pos + i * 2;
				LevHUDCodex_updateItems(c);
				FlxG_play(Library_snd_menu_select_, 1);
			}
		}
	}
	pad(dst, 234, 186, 84, 46, "#back", PORT_TEXT("back", "BACK"), "B", KEY_C_CODE);
	if (m->m_subNumber == 1) {
		if (PortHooks_touchArea(0, 0, 34, 110, "#up")) {
			PortHooks_key(KEY_UP_CODE);
		}
		disc(dst, 4, 4, "^");
	}
}

/* a talk: 304 x 54 at 8, 170 of the game's screen */
static void talk_screen(BitmapData *dst, LevHUDEvent *t)
{
	ground(dst, false);
	PortHooks_picture(dst, PortHooks_canvasPicture(), 0, t->m_isChoice ? -160 : -80, 1, 1);
	if (t->m_isChoice && t->m_choice_text != NULL) {
		/* the two answers are the lines of one text */
		char lines[2][96] = {"", ""};
		const char *from = TextField_get_text(t->m_choice_text->_tf);
		for (int i = 0; i < 2 && from != NULL; i++) {
			size_t n = strcspn(from, "\r\n");
			snprintf(lines[i], sizeof lines[i], "%.*s", (int)n, from);
			from = from[n] ? from + n + 1 : NULL;
		}
		static const char *const IDS[2] = {"#answer0", "#answer1"};
		for (int i = 0; i < 2; i++) {
			int y = 82 + i * 70;
			bool hit = tap(16, y, 288, 60, IDS[i]), on = t->m_choice_pos == i;
			pill(dst, 16, y, 288, 60, PILL, on ? 288 : 0);
			PortHooks_text(dst, 16, y + 20, 288, lines[i], 16, WHITE, "center", NULL);
			if (hit) {
				t->m_choice_pos = i;
				PortHooks_key(KEY_X_CODE);
			}
		}
		return;
	}
	if (tap(0, 0, 320, 240, "#talk")) {
		PortHooks_key(KEY_X_CODE);
	}
	text(dst, 0, 212, 320, PORT_TEXT("go_on", "touch or A: go on"), 8, WHITE, "center");
}

/* as2c-base: 93c8e46e27f1 */
bool PortHooks_drawBottom(BitmapData *dst)
{
	if (FlxG_state == NULL || !as3_is(FlxG_state, &LevGameState_class)) {
		loading(dst);
		return true;
	}
	LevGameState *s = (LevGameState *)FlxG_state;
	LevPlayer *p = s->m_player;
	if (p == NULL || p->hud == NULL) {
		ground(dst, false);
		return true;
	}
	LevHUD *hud = p->hud;
	if (hud->m_hud_menu != NULL && hud->m_hud_menu->visible) {
		menu_screen(dst, p, hud->m_hud_menu);
	} else if (hud->m_hud_events != NULL && hud->m_hud_events->visible) {
		talk_screen(dst, hud->m_hud_events);
	} else {
		play_screen(dst, s, p, hud);
	}
	return true;
}
