/* flash/ui/Keyboard.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

uint32_t Keyboard_BACKSPACE = 8;
uint32_t Keyboard_TAB = 9;
uint32_t Keyboard_ENTER = 13;
uint32_t Keyboard_COMMAND = 15;
uint32_t Keyboard_SHIFT = 16;
uint32_t Keyboard_CONTROL = 17;
uint32_t Keyboard_ALTERNATE = 18;
uint32_t Keyboard_CAPS_LOCK = 20;
uint32_t Keyboard_NUMPAD = 21;
uint32_t Keyboard_ESCAPE = 27;
uint32_t Keyboard_SPACE = 32;
uint32_t Keyboard_PAGE_UP = 33;
uint32_t Keyboard_PAGE_DOWN = 34;
uint32_t Keyboard_END = 35;
uint32_t Keyboard_HOME = 36;
uint32_t Keyboard_LEFT = 37;
uint32_t Keyboard_UP = 38;
uint32_t Keyboard_RIGHT = 39;
uint32_t Keyboard_DOWN = 40;
uint32_t Keyboard_INSERT = 45;
uint32_t Keyboard_DELETE = 46;
uint32_t Keyboard_SEMICOLON = 186;
uint32_t Keyboard_EQUAL = 187;
uint32_t Keyboard_COMMA = 188;
uint32_t Keyboard_MINUS = 189;
uint32_t Keyboard_PERIOD = 190;
uint32_t Keyboard_SLASH = 191;
uint32_t Keyboard_BACKQUOTE = 192;
uint32_t Keyboard_LEFTBRACKET = 219;
uint32_t Keyboard_BACKSLASH = 220;
uint32_t Keyboard_RIGHTBRACKET = 221;
uint32_t Keyboard_QUOTE = 222;
uint32_t Keyboard_NUMPAD_MULTIPLY = 106;
uint32_t Keyboard_NUMPAD_ADD = 107;
uint32_t Keyboard_NUMPAD_ENTER = 108;
uint32_t Keyboard_NUMPAD_SUBTRACT = 109;
uint32_t Keyboard_NUMPAD_DECIMAL = 110;
uint32_t Keyboard_NUMPAD_DIVIDE = 111;
uint32_t Keyboard_BACK = 16777238;
uint32_t Keyboard_MENU = 16777234;
uint32_t Keyboard_SEARCH = 16777247;
uint32_t Keyboard_A = 65;
uint32_t Keyboard_B = 66;
uint32_t Keyboard_C = 67;
uint32_t Keyboard_D = 68;
uint32_t Keyboard_E = 69;
uint32_t Keyboard_F = 70;
uint32_t Keyboard_G = 71;
uint32_t Keyboard_H = 72;
uint32_t Keyboard_I = 73;
uint32_t Keyboard_J = 74;
uint32_t Keyboard_K = 75;
uint32_t Keyboard_L = 76;
uint32_t Keyboard_M = 77;
uint32_t Keyboard_N = 78;
uint32_t Keyboard_O = 79;
uint32_t Keyboard_P = 80;
uint32_t Keyboard_Q = 81;
uint32_t Keyboard_R = 82;
uint32_t Keyboard_S = 83;
uint32_t Keyboard_T = 84;
uint32_t Keyboard_U = 85;
uint32_t Keyboard_V = 86;
uint32_t Keyboard_W = 87;
uint32_t Keyboard_X = 88;
uint32_t Keyboard_Y = 89;
uint32_t Keyboard_Z = 90;
uint32_t Keyboard_NUMBER_0 = 48;
uint32_t Keyboard_NUMBER_1 = 49;
uint32_t Keyboard_NUMBER_2 = 50;
uint32_t Keyboard_NUMBER_3 = 51;
uint32_t Keyboard_NUMBER_4 = 52;
uint32_t Keyboard_NUMBER_5 = 53;
uint32_t Keyboard_NUMBER_6 = 54;
uint32_t Keyboard_NUMBER_7 = 55;
uint32_t Keyboard_NUMBER_8 = 56;
uint32_t Keyboard_NUMBER_9 = 57;
uint32_t Keyboard_NUMPAD_0 = 96;
uint32_t Keyboard_NUMPAD_1 = 97;
uint32_t Keyboard_NUMPAD_2 = 98;
uint32_t Keyboard_NUMPAD_3 = 99;
uint32_t Keyboard_NUMPAD_4 = 100;
uint32_t Keyboard_NUMPAD_5 = 101;
uint32_t Keyboard_NUMPAD_6 = 102;
uint32_t Keyboard_NUMPAD_7 = 103;
uint32_t Keyboard_NUMPAD_8 = 104;
uint32_t Keyboard_NUMPAD_9 = 105;
uint32_t Keyboard_F1 = 112;
uint32_t Keyboard_F2 = 113;
uint32_t Keyboard_F3 = 114;
uint32_t Keyboard_F4 = 115;
uint32_t Keyboard_F5 = 116;
uint32_t Keyboard_F6 = 117;
uint32_t Keyboard_F7 = 118;
uint32_t Keyboard_F8 = 119;
uint32_t Keyboard_F9 = 120;
uint32_t Keyboard_F10 = 121;
uint32_t Keyboard_F11 = 122;
uint32_t Keyboard_F12 = 123;
uint32_t Keyboard_F13 = 124;
uint32_t Keyboard_F14 = 125;
uint32_t Keyboard_F15 = 126;
bool Keyboard_capsLock = false;
bool Keyboard_numLock = false;
bool Keyboard_hasVirtualKeyboard = false;
const char *Keyboard_physicalKeyboardType = "none";

const As3Class Keyboard_class = {
	"Keyboard", NULL, (void *(*)(void))Keyboard_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.ui::Keyboard",
};

Keyboard *Keyboard_new(void)
{
	Keyboard *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Keyboard_class;
	Keyboard_fields((Keyboard *)self);
	Keyboard_ctor(self);
	return self;
}

void Keyboard_ctor(Keyboard *self)
{
}

bool Keyboard_isAccessible(void)
{
	return false;
	return false;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void Keyboard_fields(Keyboard *self)
{
}

void Keyboard_static_init(void)
{
}
