/* ModPlayer.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */
static As3DynSite _dx9; /* a dynamic access's site */
static As3DynSite _dx10; /* a dynamic access's site */
static As3DynSite _dx11; /* a dynamic access's site */
static As3DynSite _dx12; /* a dynamic access's site */
static As3DynSite _dx13; /* a dynamic access's site */
static As3DynSite _dx14; /* a dynamic access's site */
static As3DynSite _dx15; /* a dynamic access's site */
static As3DynSite _dx16; /* a dynamic access's site */
static As3DynSite _dx17; /* a dynamic access's site */
static As3DynSite _dx18; /* a dynamic access's site */
static As3DynSite _dx19; /* a dynamic access's site */
static As3DynSite _dx20; /* a dynamic access's site */
static As3DynSite _dx21; /* a dynamic access's site */
static As3DynSite _dx22; /* a dynamic access's site */
static As3DynSite _dx23; /* a dynamic access's site */
static As3DynSite _dx24; /* a dynamic access's site */
static As3DynSite _dx25; /* a dynamic access's site */
static As3DynSite _dx26; /* a dynamic access's site */
static As3DynSite _dx27; /* a dynamic access's site */
static As3DynSite _dx28; /* a dynamic access's site */
static As3DynSite _dx29; /* a dynamic access's site */
static As3DynSite _dx30; /* a dynamic access's site */
static As3DynSite _dx31; /* a dynamic access's site */
static As3DynSite _dx32; /* a dynamic access's site */
static As3DynSite _dx33; /* a dynamic access's site */
static As3DynSite _dx34; /* a dynamic access's site */
static As3DynSite _dx35; /* a dynamic access's site */
static As3DynSite _dx36; /* a dynamic access's site */
static As3DynSite _dx37; /* a dynamic access's site */
static As3DynSite _dx38; /* a dynamic access's site */
static As3DynSite _dx39; /* a dynamic access's site */
static As3DynSite _dx40; /* a dynamic access's site */
static As3DynSite _dx41; /* a dynamic access's site */
static As3DynSite _dx42; /* a dynamic access's site */
static As3DynSite _dx43; /* a dynamic access's site */

typedef struct ModPlayer_playBytes_env ModPlayer_playBytes_env;
struct ModPlayer_playBytes_env {
	void *up;
	ModPlayer *self;
	ModPlayer *self_;
	Number stamp;
};
static void ModPlayer_fn1(ModPlayer_playBytes_env *_penv);
static Any ModPlayer_fn1_thunk(void *_penv, int argc, const Any *argv);
typedef struct ModPlayer_play_env ModPlayer_play_env;
struct ModPlayer_play_env {
	void *up;
	ModPlayer *self;
	ModPlayer *self_;
	URLLoader *loader;
	const char *url;
};
static void ModPlayer_fn2(ModPlayer_play_env *_penv, Any param1);
static Any ModPlayer_fn2_thunk(void *_penv, int argc, const Any *argv);
static void ModPlayer_fn3(ModPlayer_play_env *_penv, Any param1);
static Any ModPlayer_fn3_thunk(void *_penv, int argc, const Any *argv);
static void ModPlayer_fn4(ModPlayer_play_env *_penv, Any param1);
static Any ModPlayer_fn4_thunk(void *_penv, int argc, const Any *argv);
static const Number _table3[1344] = {
	3628, 3424, 3232, 3048, 2880, 2712, 2560, 2416, 2280, 2152, 2032, 1920, 1814, 1712, 1616, 1524,
	1440, 1356, 1280, 1208, 1140, 1076, 1016, 960, 907, 856, 808, 762, 720, 678, 640, 604,
	570, 538, 508, 480, 453, 428, 404, 381, 360, 339, 320, 302, 285, 269, 254, 240,
	226, 214, 202, 190, 180, 170, 160, 151, 143, 135, 127, 120, 113, 107, 101, 95,
	90, 85, 80, 75, 71, 67, 63, 60, 56, 53, 50, 47, 45, 42, 40, 37,
	35, 33, 31, 30, 3600, 3400, 3208, 3028, 2860, 2700, 2544, 2404, 2268, 2140, 2020, 1908,
	1800, 1700, 1604, 1514, 1430, 1350, 1272, 1202, 1134, 1070, 1010, 954, 900, 850, 802, 757,
	715, 675, 636, 601, 567, 535, 505, 477, 450, 425, 401, 379, 357, 337, 318, 300,
	284, 268, 253, 238, 225, 212, 200, 189, 179, 169, 159, 150, 142, 134, 126, 119,
	112, 106, 100, 94, 89, 84, 79, 75, 71, 67, 63, 59, 56, 53, 50, 47,
	44, 42, 39, 37, 35, 33, 31, 29, 3576, 3376, 3184, 3008, 2836, 2680, 2528, 2388,
	2252, 2128, 2008, 1896, 1788, 1688, 1592, 1504, 1418, 1340, 1264, 1194, 1126, 1064, 1004, 948,
	894, 844, 796, 752, 709, 670, 632, 597, 563, 532, 502, 474, 447, 422, 398, 376,
	355, 335, 316, 298, 282, 266, 251, 237, 223, 211, 199, 188, 177, 167, 158, 149,
	141, 133, 125, 118, 111, 105, 99, 94, 88, 83, 79, 74, 70, 66, 62, 59,
	55, 52, 49, 47, 44, 41, 39, 37, 35, 33, 31, 29, 3548, 3352, 3164, 2984,
	2816, 2660, 2512, 2368, 2236, 2112, 1992, 1880, 1774, 1676, 1582, 1492, 1408, 1330, 1256, 1184,
	1118, 1056, 996, 940, 887, 838, 791, 746, 704, 665, 628, 592, 559, 528, 498, 470,
	444, 419, 395, 373, 352, 332, 314, 296, 280, 264, 249, 235, 222, 209, 198, 187,
	176, 166, 157, 148, 140, 132, 125, 118, 111, 104, 99, 93, 88, 83, 78, 74,
	70, 66, 62, 59, 55, 52, 49, 46, 44, 41, 39, 37, 35, 33, 31, 29,
	3524, 3328, 3140, 2964, 2796, 2640, 2492, 2352, 2220, 2096, 1976, 1868, 1762, 1664, 1570, 1482,
	1398, 1320, 1246, 1176, 1110, 1048, 988, 934, 881, 832, 785, 741, 699, 660, 623, 588,
	555, 524, 494, 467, 441, 416, 392, 370, 350, 330, 312, 294, 278, 262, 247, 233,
	220, 208, 196, 185, 175, 165, 156, 147, 139, 131, 123, 117, 110, 104, 98, 92,
	87, 82, 78, 73, 69, 65, 61, 58, 55, 52, 49, 46, 43, 41, 39, 36,
	34, 32, 30, 29, 3500, 3304, 3116, 2944, 2776, 2620, 2476, 2336, 2204, 2080, 1964, 1852,
	1750, 1652, 1558, 1472, 1388, 1310, 1238, 1168, 1102, 1040, 982, 926, 875, 826, 779, 736,
	694, 655, 619, 584, 551, 520, 491, 463, 437, 413, 390, 368, 347, 328, 309, 292,
	276, 260, 245, 232, 219, 206, 195, 184, 174, 164, 155, 146, 138, 130, 123, 116,
	109, 103, 97, 92, 87, 82, 77, 73, 69, 65, 61, 58, 54, 51, 48, 46,
	43, 41, 38, 36, 34, 32, 30, 29, 3472, 3280, 3096, 2920, 2756, 2604, 2456, 2320,
	2188, 2064, 1948, 1840, 1736, 1640, 1548, 1460, 1378, 1302, 1228, 1160, 1094, 1032, 974, 920,
	868, 820, 774, 730, 689, 651, 614, 580, 547, 516, 487, 460, 434, 410, 387, 365,
	345, 325, 307, 290, 274, 258, 244, 230, 217, 205, 193, 183, 172, 163, 154, 145,
	137, 129, 122, 115, 108, 102, 96, 91, 86, 81, 77, 72, 68, 64, 61, 57,
	54, 51, 48, 45, 43, 40, 38, 36, 34, 32, 30, 28, 3448, 3256, 3072, 2900,
	2736, 2584, 2440, 2300, 2172, 2052, 1936, 1828, 1724, 1628, 1536, 1450, 1368, 1292, 1220, 1150,
	1086, 1026, 968, 914, 862, 814, 768, 725, 684, 646, 610, 575, 543, 513, 484, 457,
	431, 407, 384, 363, 342, 323, 305, 288, 272, 256, 242, 228, 216, 203, 192, 181,
	171, 161, 152, 144, 136, 128, 121, 114, 108, 101, 96, 90, 85, 80, 76, 72,
	68, 64, 60, 57, 54, 50, 48, 45, 42, 40, 38, 36, 34, 32, 30, 28,
	3424, 3232, 3048, 2880, 2712, 2560, 2416, 2280, 2152, 2032, 1920, 1812, 1712, 1616, 1524, 1440,
	1356, 1280, 1208, 1140, 1076, 1016, 960, 906, 856, 808, 762, 720, 678, 640, 604, 570,
	538, 508, 480, 453, 428, 404, 381, 360, 339, 320, 302, 285, 269, 254, 240, 226,
	214, 202, 190, 180, 170, 160, 151, 143, 135, 127, 120, 113, 107, 101, 95, 90,
	85, 80, 75, 71, 67, 63, 60, 56, 53, 50, 47, 45, 42, 40, 37, 35,
	33, 31, 30, 28, 3400, 3208, 3028, 2860, 2696, 2548, 2404, 2268, 2140, 2020, 1908, 1800,
	1700, 1604, 1514, 1430, 1348, 1274, 1202, 1134, 1070, 1010, 954, 900, 850, 802, 757, 715,
	674, 637, 601, 567, 535, 505, 477, 450, 425, 401, 379, 357, 337, 318, 300, 284,
	268, 253, 239, 225, 213, 201, 189, 179, 169, 159, 150, 142, 134, 126, 119, 113,
	106, 100, 94, 89, 84, 79, 75, 71, 67, 63, 59, 56, 53, 50, 47, 44,
	42, 39, 37, 35, 33, 31, 29, 28, 3376, 3184, 3008, 2836, 2680, 2528, 2388, 2252,
	2128, 2008, 1896, 1788, 1688, 1592, 1504, 1418, 1340, 1264, 1194, 1126, 1064, 1004, 948, 894,
	844, 796, 752, 709, 670, 632, 597, 563, 532, 502, 474, 447, 422, 398, 376, 355,
	335, 316, 298, 282, 266, 251, 237, 224, 211, 199, 188, 177, 167, 158, 149, 141,
	133, 125, 118, 112, 105, 99, 94, 88, 83, 79, 74, 70, 66, 62, 59, 56,
	52, 49, 47, 44, 41, 39, 37, 35, 33, 31, 29, 28, 3352, 3164, 2984, 2816,
	2660, 2512, 2368, 2236, 2112, 1992, 1880, 1776, 1676, 1582, 1492, 1408, 1330, 1256, 1184, 1118,
	1056, 996, 940, 888, 838, 791, 746, 704, 665, 628, 592, 559, 528, 498, 470, 444,
	419, 395, 373, 352, 332, 314, 296, 280, 264, 249, 235, 222, 209, 198, 187, 176,
	166, 157, 148, 140, 132, 125, 118, 111, 104, 99, 93, 88, 83, 78, 74, 70,
	66, 62, 59, 55, 52, 49, 46, 44, 41, 39, 37, 35, 33, 31, 29, 27,
	3328, 3140, 2964, 2796, 2640, 2492, 2352, 2220, 2096, 1980, 1868, 1764, 1664, 1570, 1482, 1398,
	1320, 1246, 1176, 1110, 1048, 990, 934, 882, 832, 785, 741, 699, 660, 623, 588, 555,
	524, 495, 467, 441, 416, 392, 370, 350, 330, 312, 294, 278, 262, 247, 233, 220,
	208, 196, 185, 175, 165, 156, 147, 139, 131, 124, 117, 110, 104, 98, 92, 87,
	82, 78, 73, 69, 65, 62, 58, 55, 52, 49, 46, 43, 41, 39, 36, 34,
	32, 31, 29, 27, 3304, 3116, 2944, 2776, 2620, 2476, 2336, 2204, 2080, 1964, 1852, 1748,
	1652, 1558, 1472, 1388, 1310, 1238, 1168, 1102, 1040, 982, 926, 874, 826, 779, 736, 694,
	655, 619, 584, 551, 520, 491, 463, 437, 413, 390, 368, 347, 328, 309, 292, 276,
	260, 245, 232, 219, 206, 195, 184, 174, 164, 155, 146, 138, 130, 123, 116, 109,
	103, 97, 92, 87, 82, 77, 73, 69, 65, 61, 58, 54, 51, 48, 46, 43,
	41, 38, 36, 34, 32, 30, 29, 27, 3280, 3096, 2920, 2756, 2604, 2456, 2320, 2188,
	2064, 1948, 1840, 1736, 1640, 1548, 1460, 1378, 1302, 1228, 1160, 1094, 1032, 974, 920, 868,
	820, 774, 730, 689, 651, 614, 580, 547, 516, 487, 460, 434, 410, 387, 365, 345,
	325, 307, 290, 274, 258, 244, 230, 217, 205, 193, 183, 172, 163, 154, 145, 137,
	129, 122, 115, 109, 102, 96, 91, 86, 81, 77, 72, 68, 64, 61, 57, 54,
	51, 48, 45, 43, 40, 38, 36, 34, 32, 30, 28, 27, 3256, 3072, 2900, 2736,
	2584, 2440, 2300, 2172, 2052, 1936, 1828, 1724, 1628, 1536, 1450, 1368, 1292, 1220, 1150, 1086,
	1026, 968, 914, 862, 814, 768, 725, 684, 646, 610, 575, 543, 513, 484, 457, 431,
	407, 384, 363, 342, 323, 305, 288, 272, 256, 242, 228, 216, 204, 192, 181, 171,
	161, 152, 144, 136, 128, 121, 114, 108, 102, 96, 90, 85, 80, 76, 72, 68,
	64, 60, 57, 54, 51, 48, 45, 42, 40, 38, 36, 34, 32, 30, 28, 27,
};
static const Number _table4[64] = {
	0, 24, 49, 74, 97, 120, 141, 161, 180, 197, 212, 224, 235, 244, 250, 253,
	255, 253, 250, 244, 235, 224, 212, 197, 180, 161, 141, 120, 97, 74, 49, 24,
	0, (-24), (-49), (-74), (-97), (-120), (-141), (-161), (-180), (-197), (-212), (-224), (-235), (-244), (-250), (-253),
	(-255), (-253), (-250), (-244), (-235), (-224), (-212), (-197), (-180), (-161), (-141), (-120), (-97), (-74), (-49), (-24),
};

static const As3GcRef ModPlayer_gcRefs[] = {
	{(uint16_t)offsetof(ModPlayer, wave), 0},
	{(uint16_t)offsetof(ModPlayer, tmr), 0},
	{(uint16_t)offsetof(ModPlayer, states), 0},
	{(uint16_t)offsetof(ModPlayer, smp), 0},
	{(uint16_t)offsetof(ModPlayer, sinewave), 0},
	{(uint16_t)offsetof(ModPlayer, periods), 0},
	{(uint16_t)offsetof(ModPlayer, pat), 0},
	{(uint16_t)offsetof(ModPlayer, order), 0},
	{(uint16_t)offsetof(ModPlayer, onProgress), 1},
	{(uint16_t)offsetof(ModPlayer, onFinish), 1},
	{(uint16_t)offsetof(ModPlayer, notsupflag), 0},
	{(uint16_t)offsetof(ModPlayer, ldr), 0},
	{(uint16_t)offsetof(ModPlayer, cpattern), 0},
};
const As3Class ModPlayer_class = {
	"ModPlayer", NULL, (void *(*)(void))ModPlayer_new,
	.gcRefs = ModPlayer_gcRefs,
	.gcRefCount = 13,
};

ModPlayer *ModPlayer_new(void)
{
	ModPlayer *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ModPlayer_class;
	AS3_STORE_WB_ANY(self->onFinish, ANY_NULL);
	ModPlayer_ctor(self);
	return self;
}

void ModPlayer_ctor(ModPlayer *self)
{
	if (Boot_skip_constructor) {
		return;
	}
	self->showTraces = false;
	self->segbreak = 500000;
	self->repeating = true;
}

Any ModPlayer_getCurrentSWFUrl(void)
{
	return any_str(AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo((DisplayObject *)DisplayObject_get_stage((DisplayObject *)Lib_current)))->url);
	return ANY_UNDEF;
}

void ModPlayer_xtrace(ModPlayer *self, const char *param1)
{
	AS3_SELF(self);
	if (self->showTraces) {
		any_callv((*((Log_inited ? (void)0 : Log_static_init()), &Log_trace)), 2, (Any[]){any_str(param1), any_obj(Dict_of(4, "fileName", any_str("ModPlayer.hx"), "lineNumber", any_num(143), "className", any_str("ModPlayer"), "methodName", any_str("xtrace")))});
	}
}

void ModPlayer_stop(ModPlayer *self)
{
	AS3_SELF(self);
	self->stopnow = true;
	(SoundMixer_inited ? (void)0 : SoundMixer_static_init()), SoundMixer_stopAll();
}

void ModPlayer_setRepeating(ModPlayer *self, bool param1)
{
	AS3_SELF(self);
	self->repeating = param1;
}

void ModPlayer_playBytes(ModPlayer *self, As3Bytes *volatile param1)
{
	Error *volatile _loc3_ = NULL;
	AS3_SELF(self);
	ModPlayer_playBytes_env *_env = as3_alloc_obj(sizeof *_env);
	_env->up = NULL;
	_env->self = self;
	_env->self_ = NULL;
	_env->stamp = NAN;
	if (SwfSound_prepared(param1, self->repeating)) {
		self->stopnow = false;
		As3Bytes_set_length(param1, 0);
		if (!any_is_null(self->onProgress)) {
			any_callv(self->onProgress, 1, (Any[]){any_num(100)});
		}
		return;
	}
	_loc3_ = AS3_AS(NULL, Error);
	AS3_STORE_WB(const char *, AS3_NN(As3Bytes *, param1)->endian, Endian_BIG_ENDIAN);
	self->stopnow = false;
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			ModPlayer_parseData((ModPlayer *)self, param1);
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *_loc_e_ = AS3_ANY_TO(Error *, _try1.error, &Error_class);
			(void)_loc_e_;
			_loc3_ = _loc_e_;
			if (AS3_AS((void *)_loc3_, Error) != NULL) {
				Boot_lastError = _loc3_;
			}
			ModPlayer_xtrace((ModPlayer *)self, AS3_CAT("pderror - ", AS3_NN(Error *, _loc3_)->message));
			if (!any_is_null(self->onProgress)) {
				any_callv(self->onProgress, 1, (Any[]){any_num((-1))});
			}
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	As3Bytes_set_length(param1, 0);
	_env->stamp = haxe_Timer_stamp();
	AS3_STORE_WB(ModPlayer *, _env->self_, self);
	{
		As3Try _try2;
		bool _try2_pass = false;
		as3_try_enter(&_try2);
		if (setjmp(_try2.jb) == 0) {
			ModPlayer_genWaveform((ModPlayer *)self, any_fn4(_env, (void *)ModPlayer_fn1, ModPlayer_fn1_thunk, 0));
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try2.error), &Error_class)) {
			Error *_loc_e_ = AS3_ANY_TO(Error *, _try2.error, &Error_class);
			(void)_loc_e_;
			_loc3_ = _loc_e_;
			if (AS3_AS((void *)_loc3_, Error) != NULL) {
				Boot_lastError = _loc3_;
			}
			ModPlayer_xtrace((ModPlayer *)self, AS3_NN(Error *, _loc3_)->message);
			if (!any_is_null(self->onProgress)) {
				any_callv(self->onProgress, 1, (Any[]){any_num((-1))});
			}
			return;
		}
		else
			_try2_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try2_pass)
			as3_throw(_try2.error);
	}
}

void ModPlayer_play(ModPlayer *self, const char *volatile param1)
{
	Error *volatile _loc4_ = NULL;
	URLRequest *volatile _loc3_ = NULL;
	AS3_SELF(self);
	ModPlayer_play_env *_env = as3_alloc_obj(sizeof *_env);
	_env->up = NULL;
	_env->self = self;
	_env->self_ = NULL;
	_env->loader = NULL;
	_env->url = NULL;
	_loc4_ = AS3_AS(NULL, Error);
	AS3_STORE_WB(const char *, _env->url, param1);
	_loc3_ = URLRequest_new(_env->url);
	AS3_STORE_WB(URLLoader *, _env->loader, URLLoader_new(NULL));
	AS3_STORE_WB(ModPlayer *, _env->self_, self);
	ModPlayer_xtrace((ModPlayer *)self, AS3_CAT("Downloading ", _env->url));
	AS3_STORE_WB(const char *, AS3_NN(URLLoader *, _env->loader)->dataFormat, URLLoaderDataFormat_BINARY);
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			URLLoader_load((URLLoader *)_env->loader, _loc3_);
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *_loc_e_ = AS3_ANY_TO(Error *, _try1.error, &Error_class);
			(void)_loc_e_;
			_loc4_ = _loc_e_;
			if (AS3_AS((void *)_loc4_, Error) != NULL) {
				Boot_lastError = _loc4_;
			}
			ModPlayer_xtrace((ModPlayer *)self, AS3_CAT("Flash error - ", AS3_NN(Error *, _loc4_)->message));
			if (!any_is_null(self->onProgress)) {
				any_callv(self->onProgress, 1, (Any[]){any_num((-1))});
			}
			return;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	V_EventDispatcher_addEventListener(_env->loader, IOErrorEvent_IO_ERROR, any_fn4(_env, (void *)ModPlayer_fn2, ModPlayer_fn2_thunk, 1), false, 0, false);
	V_EventDispatcher_addEventListener(_env->loader, Event_COMPLETE, any_fn4(_env, (void *)ModPlayer_fn3, ModPlayer_fn3_thunk, 1), false, 0, false);
	V_EventDispatcher_addEventListener(_env->loader, ProgressEvent_PROGRESS, any_fn4(_env, (void *)ModPlayer_fn4, ModPlayer_fn4_thunk, 1), false, 0, false);
}

void ModPlayer_parseData(ModPlayer *self, As3Bytes *param1)
{
	int32_t _loc2_ = 0;
	int32_t _loc8_ = 0;
	Any _loc9_ = ANY_UNDEF;
	Number _loc10_ = NAN;
	int32_t _loc11_ = 0;
	Number _loc12_ = NAN;
	Number _loc13_ = NAN;
	int32_t _loc14_ = 0;
	int32_t _loc15_ = 0;
	int32_t _loc16_ = 0;
	int32_t _loc17_ = 0;
	int32_t _loc18_ = 0;
	int32_t _loc19_ = 0;
	int32_t _loc20_ = 0;
	int32_t _loc21_ = 0;
	int32_t _loc22_ = 0;
	int32_t _loc23_ = 0;
	int32_t _loc24_ = 0;
	int32_t _loc4_ = 0;
	As3List *_loc5_ = NULL;
	const char *_loc6_ = NULL;
	int32_t _loc7_ = 0;
	Number _loc3_ = NAN;
	As3List *_t1;
	int32_t _t2;
	_ModPlayer_Sample *_t3;
	As3List *_t4;
	int32_t _t5;
	uint32_t _t6;
	Number _t7;
	As3List *_t8;
	int32_t _t9;
	Pattern *_t10;
	Number _t11;
	Any _t12;
	int32_t _t13;
	Channel *_t14;
	Any _t15;
	Number _t16;
	Note *_t17;
	Number _t18;
	int32_t _t19;
	int32_t _t20;
	Any _t21;
	Number _t22;
	int32_t _t23;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc8_ = 0;
	_loc9_ = any_num(0);
	_loc10_ = 0;
	_loc11_ = 0;
	_loc12_ = 0;
	_loc13_ = 0;
	_loc14_ = 0;
	_loc15_ = 0;
	_loc16_ = 0;
	_loc17_ = 0;
	_loc18_ = 0;
	_loc19_ = 0;
	_loc20_ = 0;
	_loc21_ = 0;
	_loc22_ = 0;
	_loc23_ = 0;
	_loc24_ = 0;
	_loc4_ = 64;
	_loc5_ = List_ofNums(_table3, 1344);
	AS3_STORE_FIELD(As3List *, self, self->periods, _loc5_);
	ModPlayer_xtrace((ModPlayer *)self, "Parsing mod data...");
	self->chancount = 4;
	AS3_STORE_FIELD(As3List *, self, self->smp, List_new());
	if (((As3Bytes_get(param1, 1080) == 77) && (((As3Bytes_get(param1, 1081) == 46) && (((As3Bytes_get(param1, 1082) == 75) && (As3Bytes_get(param1, 1083) == 46)))))) || ((((As3Bytes_get(param1, 1080) == 70) && (((As3Bytes_get(param1, 1081) == 76) && (((As3Bytes_get(param1, 1082) == 84) && (As3Bytes_get(param1, 1083) == 52)))))) || ((As3Bytes_get(param1, 1080) == 52) && (((As3Bytes_get(param1, 1081) == 67) && (((As3Bytes_get(param1, 1082) == 72) && (As3Bytes_get(param1, 1083) == 78))))))))) {
		_loc2_ = 31;
	} else if ((As3Bytes_get(param1, 1080) == 52) && (((As3Bytes_get(param1, 1081) == 67) && (((As3Bytes_get(param1, 1082) == 72) && (As3Bytes_get(param1, 1083) == 78)))))) {
		_loc2_ = 31;
		self->chancount = 2;
	} else if ((As3Bytes_get(param1, 1080) == 54) && (((As3Bytes_get(param1, 1081) == 67) && (((As3Bytes_get(param1, 1082) == 72) && (As3Bytes_get(param1, 1083) == 78)))))) {
		_loc2_ = 31;
		self->chancount = 6;
	} else if (((As3Bytes_get(param1, 1080) == 67) && (((As3Bytes_get(param1, 1081) == 68) && (((As3Bytes_get(param1, 1082) == 56) && (As3Bytes_get(param1, 1083) == 49)))))) || ((((As3Bytes_get(param1, 1080) == 79) && (((As3Bytes_get(param1, 1081) == 67) && (((As3Bytes_get(param1, 1082) == 84) && (As3Bytes_get(param1, 1083) == 65)))))) || ((As3Bytes_get(param1, 1080) == 56) && (((As3Bytes_get(param1, 1081) == 67) && (((As3Bytes_get(param1, 1082) == 72) && (As3Bytes_get(param1, 1083) == 78))))))))) {
		_loc2_ = 31;
		self->chancount = 8;
	} else {
		_loc2_ = 15;
	}
	ModPlayer_xtrace((ModPlayer *)self, AS3_CAT("Module has ", as3_num_str(_loc2_), " samples, ", as3_num_str(self->chancount), " channels"));
	_loc6_ = "";
	_loc7_ = 0;
	while (_loc7_ < 20) {
		_loc8_ = _loc7_++;
		_loc9_ = any_num((int32_t)(As3Bytes_readUnsignedByte(param1)));
		if (!(((any_to_num(_loc9_) > 31) && (any_to_num(_loc9_) < 127)))) {
			break;
		}
		_loc6_ = AS3_CAT(_loc6_, as3_fromCharCode(AS3_INT(any_to_num(_loc9_))));
	}
	ModPlayer_xtrace((ModPlayer *)self, AS3_CAT("Module title: ", _loc6_));
	AS3_NN(As3Bytes *, param1)->position = 20;
	_loc7_ = 0;
	while (_loc7_ < _loc2_) {
		_loc8_ = _loc7_++;
		AS3_NN(As3Bytes *, param1)->position = (uint32_t)(((int64_t)(AS3_NN(As3Bytes *, param1)->position) + 22));
		_loc9_ = any_num(((Number)(As3Bytes_readUnsignedShort(param1)) * 2));
		_loc10_ = ((int32_t)(As3Bytes_readUnsignedByte(param1)) & 0x0F);
		_loc11_ = (int32_t)(As3Bytes_readUnsignedByte(param1));
		_loc12_ = ((Number)(As3Bytes_readUnsignedShort(param1)) * 2);
		_loc13_ = ((Number)(As3Bytes_readUnsignedShort(param1)) * 2);
		if (any_to_num(_loc9_) < 4) {
			_loc9_ = any_num(0);
		}
		if (_loc10_ > 7) {
			_loc10_ -= 16;
		}
		_t1 = self->smp, _t2 = _loc8_, _t3 = _ModPlayer_Sample_new(), List_set(_t1, _t2, any_obj(_t3));
		dyn_set_site(&_dx5, NULL, List_get(self->smp, _loc8_), "length", _loc9_);
		dyn_set_site(&_dx6, NULL, List_get(self->smp, _loc8_), "fine", any_num(_loc10_));
		dyn_set_site(&_dx7, NULL, List_get(self->smp, _loc8_), "volume", any_num(_loc11_));
		dyn_set_site(&_dx8, NULL, List_get(self->smp, _loc8_), "loopstart", any_num(_loc12_));
		dyn_set_site(&_dx9, NULL, List_get(self->smp, _loc8_), "looplen", any_num(_loc13_));
	}
	self->songlength = (int32_t)(As3Bytes_readUnsignedByte(param1));
	if (self->songlength < 1) {
		self->songlength = 1;
	}
	As3Bytes_readUnsignedByte(param1);
	AS3_STORE_FIELD(As3List *, self, self->order, List_new());
	_loc7_ = 0;
	while (_loc7_ < 128) {
		_loc8_ = _loc7_++;
		_t4 = self->order, _t5 = _loc8_, _t6 = As3Bytes_readUnsignedByte(param1), List_setNum(_t4, _t5, (Number)(_t6));
	}
	if (_loc2_ != 15) {
		As3Bytes_readInt(param1);
	}
	ModPlayer_xtrace((ModPlayer *)self, AS3_CAT("Song length is ", as3_num_str(self->songlength), " patterns."));
	_loc3_ = 0;
	_loc7_ = 0;
	_loc8_ = self->songlength;
	while (_loc7_ < _loc8_) {
		_loc9_ = any_num(_loc7_++);
		if (_t7 = _loc3_, (_t7 < AS3_INT(any_to_num(List_index_in(NULL, self->order, _loc9_))))) {
			_loc3_ = AS3_INT(any_to_num(List_index_in(NULL, self->order, _loc9_)));
		}
	}
	_loc3_ += 1;
	ModPlayer_xtrace((ModPlayer *)self, AS3_CAT("Pattern count: ", as3_num_str(_loc3_)));
	AS3_STORE_FIELD(As3List *, self, self->pat, List_new());
	_loc7_ = 0;
	while (_loc7_ < _loc3_) {
		_loc8_ = _loc7_++;
		_t8 = self->pat, _t9 = _loc8_, _t10 = Pattern_new(), List_set(_t8, _t9, any_obj(_t10));
		dyn_set_site(&_dx10, NULL, List_get(self->pat, _loc8_), "channel", any_obj(List_new()));
		_loc9_ = any_num(0);
		_loc10_ = self->chancount;
		while (any_to_num(_loc9_) < _loc10_) {
			_loc11_ = AS3_INT((_t11 = any_to_num(_loc9_), _loc9_ = any_num(((+(any_to_num(_loc9_))) + 1)), _t11));
			_t12 = dyn_get_site(&_dx11, NULL, List_get(self->pat, _loc8_), "channel"), _t13 = _loc11_, _t14 = Channel_new(), dyn_index_set_in(NULL, _t12, any_num(_t13), any_obj(_t14));
			dyn_set_site(&_dx13, NULL, dyn_index_in(NULL, dyn_get_site(&_dx12, NULL, List_get(self->pat, _loc8_), "channel"), any_num(_loc11_)), "note", any_obj(List_new()));
			_loc12_ = 0;
			while (_loc12_ < _loc4_) {
				_loc13_ = _loc12_++;
				_t15 = dyn_get_site(&_dx15, NULL, dyn_index_in(NULL, dyn_get_site(&_dx14, NULL, List_get(self->pat, _loc8_), "channel"), any_num(_loc11_)), "note"), _t16 = _loc13_, _t17 = Note_new(), dyn_index_set_in(NULL, _t15, any_num(_t16), any_obj(_t17));
			}
		}
		_loc9_ = any_num(0);
		while (any_to_num(_loc9_) < _loc4_) {
			_loc10_ = (_t18 = any_to_num(_loc9_), _loc9_ = any_num(((+(any_to_num(_loc9_))) + 1)), _t18);
			_loc11_ = 0;
			_loc12_ = self->chancount;
			while (_loc11_ < _loc12_) {
				_loc13_ = _loc11_++;
				_loc14_ = (int32_t)(As3Bytes_readUnsignedByte(param1));
				_loc15_ = (int32_t)(As3Bytes_readUnsignedByte(param1));
				_loc16_ = (int32_t)(As3Bytes_readUnsignedByte(param1));
				_loc17_ = (int32_t)(As3Bytes_readUnsignedByte(param1));
				_loc18_ = (((int32_t)((uint32_t)((AS3_SAR(_loc14_, 4) & 0x0F)) << (4 & 31))) | (AS3_SAR(_loc16_, 4) & 0x0F));
				_loc19_ = (_loc15_ | ((int32_t)((uint32_t)((_loc14_ & 0x0F)) << (8 & 31))));
				_loc20_ = (_loc17_ | ((int32_t)((uint32_t)((_loc16_ & 0x0F)) << (8 & 31))));
				_loc21_ = (-1);
				if (_loc19_ > 0) {
					_loc22_ = 50;
					_loc23_ = 672;
					while (_loc23_ < 756) {
						_loc24_ = _loc23_++;
						if (Math_abs((Number)((_t19 = _loc19_, ((int64_t)_t19 - (AS3_INT(List_getNum(_loc5_, _loc24_))))))) < _loc22_) {
							_loc21_ = _loc24_;
							_loc22_ = AS3_INT(Math_abs((Number)((_t20 = _loc19_, ((int64_t)_t20 - (AS3_INT(List_getNum(_loc5_, _loc24_))))))));
						}
					}
				}
				dyn_set_site(&_dx18, NULL, dyn_index_in(NULL, dyn_get_site(&_dx17, NULL, dyn_index_in(NULL, dyn_get_site(&_dx16, NULL, List_get(self->pat, _loc8_), "channel"), any_num(_loc13_)), "note"), any_num(_loc10_)), "sample", ((_loc18_ == 0) ? any_obj(NULL) : List_getN(self->smp, (Number)(((int64_t)_loc18_ - 1)))));
				dyn_set_site(&_dx21, NULL, dyn_index_in(NULL, dyn_get_site(&_dx20, NULL, dyn_index_in(NULL, dyn_get_site(&_dx19, NULL, List_get(self->pat, _loc8_), "channel"), any_num(_loc13_)), "note"), any_num(_loc10_)), "period", any_num(_loc19_));
				dyn_set_site(&_dx24, NULL, dyn_index_in(NULL, dyn_get_site(&_dx23, NULL, dyn_index_in(NULL, dyn_get_site(&_dx22, NULL, List_get(self->pat, _loc8_), "channel"), any_num(_loc13_)), "note"), any_num(_loc10_)), "peridx", any_num(_loc21_));
				dyn_set_site(&_dx27, NULL, dyn_index_in(NULL, dyn_get_site(&_dx26, NULL, dyn_index_in(NULL, dyn_get_site(&_dx25, NULL, List_get(self->pat, _loc8_), "channel"), any_num(_loc13_)), "note"), any_num(_loc10_)), "command", any_num((AS3_SAR(_loc20_, 8) & 0x0F)));
				dyn_set_site(&_dx30, NULL, dyn_index_in(NULL, dyn_get_site(&_dx29, NULL, dyn_index_in(NULL, dyn_get_site(&_dx28, NULL, List_get(self->pat, _loc8_), "channel"), any_num(_loc13_)), "note"), any_num(_loc10_)), "cmdarg", any_num((_loc20_ & 0xFF)));
			}
		}
	}
	_loc7_ = 0;
	while (_loc7_ < _loc2_) {
		_loc8_ = _loc7_++;
		_loc9_ = any_num(0);
		dyn_set_site(&_dx31, NULL, List_get(self->smp, _loc8_), "wave", any_obj(List_new()));
		_loc10_ = 0;
		_loc11_ = AS3_INT(any_to_num(dyn_get_site(&_dx32, NULL, List_get(self->smp, _loc8_), "length")));
		while (_loc10_ < _loc11_) {
			_loc12_ = _loc10_++;
			_loc9_ = any_num(As3Bytes_readByte(param1));
			_t21 = dyn_get_site(&_dx33, NULL, List_get(self->smp, _loc8_), "wave"), _t22 = _loc12_, _t23 = AS3_INT(((Number)(any_to_num(_loc9_) * 64) / 100)), dyn_index_set_in(NULL, _t21, any_num(_t22), any_num(_t23));
		}
	}
	ModPlayer_xtrace((ModPlayer *)self, "Done parsing module data");
}

void ModPlayer_notsupport(ModPlayer *self, int32_t param1, int32_t param2, int32_t param3)
{
	AS3_SELF(self);
	if (!(any_to_bool(List_get(self->notsupflag, param1)))) {
		List_set(self->notsupflag, param1, any_bool(true));
		if (param1 > 15) {
			ModPlayer_xtrace((ModPlayer *)self, AS3_CAT("Command not supported at pat ", as3_num_str(param2), " row ", as3_num_str(param3), ": Extended ", as3_num_str((AS3_SAR(param1, 4)))));
		} else {
			ModPlayer_xtrace((ModPlayer *)self, AS3_CAT("Command not supported at pat ", as3_num_str(param2), " row ", as3_num_str(param3), ": ", as3_num_str(param1)));
		}
	}
}

void ModPlayer_genWaveform(ModPlayer *self, Any param1)
{
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	int32_t _loc2_ = 0;
	As3List *_t1;
	int32_t _t2;
	ChanState *_t3;
	As3Bytes *_t4;
	AS3_SELF(self);
	_loc3_ = 0;
	_loc4_ = 0;
	self->corder = 0;
	self->cpat = AS3_INT(List_getNum(self->order, self->corder));
	AS3_STORE_FIELD(Pattern *, self, self->cpattern, AS3_ITEM_TO(Pattern *, List_get(self->pat, self->cpat), List_getObj(self->pat, self->cpat), &Pattern_class));
	AS3_STORE_FIELD(As3List *, self, self->states, List_new());
	self->rowspermin = 500;
	self->ticksperrow = 6;
	self->tickspermin = AS3_INT(((Number)self->rowspermin * self->ticksperrow));
	self->samplespertick = AS3_INT(((Number)2646000 / self->tickspermin));
	self->ticksmpctr = (-1);
	self->checkrow = true;
	self->checktick = true;
	self->delaypattern = 0;
	AS3_STORE_FIELD(As3List *, self, self->sinewave, List_ofNums(_table4, 64));
	AS3_STORE_FIELD(As3List *, self, self->notsupflag, List_new());
	_loc2_ = 0;
	while (_loc2_ < 256) {
		_loc3_ = _loc2_++;
		List_set(self->notsupflag, _loc3_, any_bool(false));
	}
	_loc2_ = 0;
	_loc3_ = self->chancount;
	while (_loc2_ < _loc3_) {
		_loc4_ = _loc2_++;
		_t1 = self->states, _t2 = _loc4_, _t3 = ChanState_new(), List_set(_t1, _t2, any_obj(_t3));
		dyn_set_site(&_dx34, NULL, List_get(self->states, _loc4_), "csmp", any_obj(NULL));
		dyn_set_site(&_dx35, NULL, List_get(self->states, _loc4_), "cperiod", any_num(0));
		dyn_set_site(&_dx36, NULL, List_get(self->states, _loc4_), "cvolume", any_num(64));
		dyn_set_site(&_dx37, NULL, List_get(self->states, _loc4_), "rvolume", any_num(64));
		dyn_set_site(&_dx38, NULL, List_get(self->states, _loc4_), "csp", any_num(0));
		dyn_set_site(&_dx39, NULL, List_get(self->states, _loc4_), "cspinc", any_num(0));
		dyn_set_site(&_dx40, NULL, List_get(self->states, _loc4_), "slideperiod", any_bool(false));
		dyn_set_site(&_dx41, NULL, List_get(self->states, _loc4_), "vibratowave", any_num(0));
		dyn_set_site(&_dx42, NULL, List_get(self->states, _loc4_), "tremolowave", any_num(0));
	}
	ModPlayer_xtrace((ModPlayer *)self, "Generating waveform from module data");
	AS3_STORE_FIELD(As3Bytes *, self, self->wave, As3Bytes_new());
	_t4 = self->wave, As3Bytes_set_length(_t4, AS3_UINT((self->wavelen = 1000000)));
	self->cnt = 0;
	self->stopnow = false;
	AS3_STORE_WB_ANY(self->onFinish, param1);
	ModPlayer_calcSegTask((ModPlayer *)self, any_obj(NULL));
}

bool ModPlayer_calcSegment(ModPlayer *self)
{
	ChanState *_loc3_ = NULL;
	bool _loc4_ = false;
	Number _loc5_ = NAN;
	int32_t _loc6_ = 0;
	int32_t _loc7_ = 0;
	int32_t _loc8_ = 0;
	Note *_loc9_ = NULL;
	int32_t _loc10_ = 0;
	Number _loc11_ = NAN;
	Any _loc12_ = ANY_UNDEF;
	int32_t _loc13_ = 0;
	Number _loc1_ = NAN;
	int32_t _loc2_ = 0;
	As3Bytes *_temp_15 = NULL;
	As3Bytes *_temp_17 = NULL;
	ChanState *_t2;
	ChanState *_t3;
	ChanState *_t4;
	ChanState *_t5;
	int32_t _t6;
	ChanState *_t7;
	ChanState *_t8;
	ChanState *_t9;
	ChanState *_t10;
	ChanState *_t11;
	ChanState *_t12;
	ChanState *_t13;
	ChanState *_t14;
	ChanState *_t15;
	ChanState *_t16;
	ChanState *_t17;
	ChanState *_t18;
	ChanState *_t19;
	int32_t _t20;
	ChanState *_t21;
	int32_t _t22;
	AS3_SELF(self);
	_loc3_ = AS3_AS(NULL, ChanState);
	_loc4_ = false;
	_loc5_ = 0;
	_loc6_ = 0;
	_loc7_ = 0;
	_loc8_ = 0;
	_loc9_ = AS3_AS(NULL, Note);
	_loc10_ = 0;
	_loc11_ = NAN;
	_loc12_ = any_num(0);
	_loc13_ = 0;
	_loc1_ = haxe_Timer_stamp();
	_loc2_ = 0;
	while (true) {
		_loc4_ = false;
		if ((self->ticksmpctr = (int32_t)(uint32_t)(((int64_t)self->ticksmpctr + 1))) == self->samplespertick) {
			self->ticksmpctr = 0;
			if ((self->rowtick = (int32_t)(uint32_t)(((int64_t)self->rowtick + 1))) == self->ticksperrow) {
				self->rowtick = 0;
				if (self->delaypattern > 0) {
					--self->delaypattern;
				} else {
					if (self->breakpatonrow || ((self->crow = (int32_t)(uint32_t)(((int64_t)self->crow + 1))) == 64)) {
						self->crow = (self->breakpatonrow ? self->breakpatnextrow : 0);
						if (self->crow >= 64) {
							self->crow = 63;
						}
						if ((self->corder = (int32_t)(uint32_t)(((int64_t)self->corder + 1))) == self->songlength) {
							break;
						}
						self->cpat = AS3_INT(List_getNum(self->order, self->corder));
						AS3_STORE_FIELD(Pattern *, self, self->cpattern, AS3_ITEM_TO(Pattern *, List_get(self->pat, self->cpat), List_getObj(self->pat, self->cpat), &Pattern_class));
						self->breakpatonrow = false;
						self->delaypattern = 0;
					}
					self->checkrow = true;
				}
			}
			self->checktick = true;
		}
		_loc5_ = 0;
		_loc6_ = 0;
		_loc7_ = self->chancount;
		while (_loc6_ < _loc7_) {
			_loc8_ = _loc6_++;
			_loc3_ = AS3_ITEM_TO(ChanState *, List_get(self->states, _loc8_), List_getObj(self->states, _loc8_), &ChanState_class);
			if (self->checkrow) {
				_loc9_ = AS3_ANY_TO(Note *, dyn_index_in(NULL, dyn_get_site(&_dx43, NULL, List_get(AS3_NN(Pattern *, self->cpattern)->channel, _loc8_), "note"), any_num(self->crow)), &Note_class);
				AS3_NN(ChanState *, _loc3_)->arpeggio = false;
				AS3_NN(ChanState *, _loc3_)->delaynote = false;
				AS3_NN(ChanState *, _loc3_)->retriggersample = false;
				AS3_NN(ChanState *, _loc3_)->slidevolume = false;
				AS3_NN(ChanState *, _loc3_)->slideperiod = false;
				AS3_NN(ChanState *, _loc3_)->slidetonote = ((AS3_NN(Note *, _loc9_)->command == 3) || (AS3_NN(Note *, _loc9_)->command == 5));
				AS3_NN(ChanState *, _loc3_)->vibrato = ((AS3_NN(Note *, _loc9_)->command == 4) || (AS3_NN(Note *, _loc9_)->command == 6));
				AS3_NN(ChanState *, _loc3_)->tremolo = false;
				if (AS3_NN(Note *, _loc9_)->sample != NULL) {
					AS3_STORE_FIELD(_ModPlayer_Sample *, AS3_NN(ChanState *, _loc3_), AS3_NN(ChanState *, _loc3_)->csmp, AS3_NN(Note *, _loc9_)->sample);
					_t2 = _loc3_, AS3_NN(ChanState *, _t2)->cvolume = (AS3_NN(ChanState *, _loc3_)->rvolume = AS3_NN(_ModPlayer_Sample *, AS3_NN(ChanState *, _loc3_)->csmp)->volume);
					AS3_NN(ChanState *, _loc3_)->cslength = ((int32_t)((uint32_t)(AS3_NN(_ModPlayer_Sample *, AS3_NN(ChanState *, _loc3_)->csmp)->length) << (16 & 31)));
					AS3_NN(ChanState *, _loc3_)->cslooplen = AS3_NN(ChanState *, _loc3_)->cslength;
				}
				if ((AS3_NN(Note *, _loc9_)->period != 0) && (((AS3_NN(ChanState *, _loc3_)->csmp != NULL) && !(AS3_NN(ChanState *, _loc3_)->slidetonote)))) {
					if (AS3_NN(Note *, _loc9_)->peridx != (-1)) {
						_t3 = _loc3_, AS3_NN(ChanState *, _t3)->cperiod = AS3_INT(any_to_num(List_getN(self->periods, (AS3_NN(Note *, _loc9_)->peridx + ((Number)(AS3_NN(_ModPlayer_Sample *, AS3_NN(ChanState *, _loc3_)->csmp)->fine) * 84)))));
					} else {
						AS3_NN(ChanState *, _loc3_)->cperiod = AS3_NN(Note *, _loc9_)->period;
					}
					AS3_NN(ChanState *, _loc3_)->lastnoteperiod = AS3_NN(ChanState *, _loc3_)->cperiod;
					_loc11_ = ((Number)7159090.5 / (((Number)(AS3_NN(ChanState *, _loc3_)->cperiod) * 2)));
					_t4 = _loc3_, AS3_NN(ChanState *, _t4)->cspinc = AS3_INT((((Number)_loc11_ / 44100) * 65536));
					AS3_NN(ChanState *, _loc3_)->csp = 0;
					AS3_NN(ChanState *, _loc3_)->slideperiod = false;
					if (AS3_NN(ChanState *, _loc3_)->vibratowave < 4) {
						AS3_NN(ChanState *, _loc3_)->vibratopos = 0;
					}
					if (AS3_NN(ChanState *, _loc3_)->tremolowave < 4) {
						AS3_NN(ChanState *, _loc3_)->tremolopos = 0;
					}
				}
				if ((AS3_NN(Note *, _loc9_)->command != 0) || (AS3_NN(Note *, _loc9_)->cmdarg != 0)) {
					_loc10_ = AS3_NN(Note *, _loc9_)->command;
					_loc12_ = any_num(AS3_NN(Note *, _loc9_)->cmdarg);
					switch (_loc10_) {
					case 0:
						AS3_NN(ChanState *, _loc3_)->arpeggio = ((AS3_NN(Note *, _loc9_)->peridx != (-1)) || (AS3_NN(Note *, _loc9_)->period == 0));
						if (AS3_NN(Note *, _loc9_)->period != 0) {
							AS3_NN(ChanState *, _loc3_)->arpeggionote = AS3_NN(Note *, _loc9_)->peridx;
						}
						AS3_NN(ChanState *, _loc3_)->arpeggiosemi1 = AS3_SAR(((AS3_INT(any_to_num(_loc12_)) & 0xF0)), 4);
						AS3_NN(ChanState *, _loc3_)->arpeggiosemi2 = (AS3_INT(any_to_num(_loc12_)) & 0x0F);
						AS3_NN(ChanState *, _loc3_)->arpeggiotick = 0;
						break;
					case 1:
						if (!any_eq(_loc12_, any_num(0))) {
							AS3_NN(ChanState *, _loc3_)->slideperiod = true;
							AS3_NN(ChanState *, _loc3_)->slideperiodval = AS3_INT((-(any_to_num(_loc12_))));
						}
						goto _lbl1_end;
					case 2:
						if (!any_eq(_loc12_, any_num(0))) {
							AS3_NN(ChanState *, _loc3_)->slideperiod = true;
							AS3_NN(ChanState *, _loc3_)->slideperiodval = AS3_INT(any_to_num(_loc12_));
						}
						goto _lbl1_end;
					case 3:
						if (!any_eq(_loc12_, any_num(0))) {
							AS3_NN(ChanState *, _loc3_)->slideperiodval = AS3_INT(any_to_num(_loc12_));
						}
						if (AS3_NN(Note *, _loc9_)->period != 0) {
							_t5 = _loc3_, AS3_NN(ChanState *, _t5)->slidetonotetarget = ((AS3_NN(Note *, _loc9_)->peridx == 1) ? AS3_NN(Note *, _loc9_)->period : AS3_INT(any_to_num(List_getN(self->periods, (AS3_NN(Note *, _loc9_)->peridx + ((Number)(AS3_NN(_ModPlayer_Sample *, AS3_NN(ChanState *, _loc3_)->csmp)->fine) * 84))))));
							if ((AS3_NN(ChanState *, _loc3_)->cperiod > AS3_NN(Note *, _loc9_)->period) && (AS3_NN(ChanState *, _loc3_)->slideperiodval > 0)) {
								AS3_NN(ChanState *, _loc3_)->slideperiodval = AS3_INT((-(Number)(AS3_NN(ChanState *, _loc3_)->slideperiodval)));
							} else if ((AS3_NN(ChanState *, _loc3_)->cperiod < AS3_NN(Note *, _loc9_)->period) && (AS3_NN(ChanState *, _loc3_)->slideperiodval < 0)) {
								AS3_NN(ChanState *, _loc3_)->slideperiodval = AS3_INT((-(Number)(AS3_NN(ChanState *, _loc3_)->slideperiodval)));
							}
						} else if (!any_eq(_loc12_, any_num(0))) {
							if ((AS3_NN(ChanState *, _loc3_)->cperiod > AS3_NN(ChanState *, _loc3_)->slidetonotetarget) && (AS3_NN(ChanState *, _loc3_)->slideperiodval > 0)) {
								AS3_NN(ChanState *, _loc3_)->slideperiodval = AS3_INT((-(Number)(AS3_NN(ChanState *, _loc3_)->slideperiodval)));
							} else if ((AS3_NN(ChanState *, _loc3_)->cperiod < AS3_NN(ChanState *, _loc3_)->slidetonotetarget) && (AS3_NN(ChanState *, _loc3_)->slideperiodval < 0)) {
								AS3_NN(ChanState *, _loc3_)->slideperiodval = AS3_INT((-(Number)(AS3_NN(ChanState *, _loc3_)->slideperiodval)));
							}
						}
						if (AS3_NN(ChanState *, _loc3_)->slidetonotetarget == 0) {
							AS3_NN(ChanState *, _loc3_)->slidetonote = false;
						}
						break;
					case 4:
						if (!any_eq(_loc12_, any_num(0))) {
							AS3_NN(ChanState *, _loc3_)->vibratospeed = AS3_SAR(((AS3_INT(any_to_num(_loc12_)) & 0xF0)), 4);
							AS3_NN(ChanState *, _loc3_)->vibratodepth = (AS3_INT(any_to_num(_loc12_)) & 0x0F);
							AS3_NN(ChanState *, _loc3_)->vibratopos = 0;
						}
						break;
					case 5:
					case 6:
					case 10:
						AS3_NN(ChanState *, _loc3_)->slidevolume = true;
						if (!any_eq(_loc12_, any_num(0))) {
							if (((AS3_INT(any_to_num(_loc12_)) & 0xF0)) != 0) {
								AS3_NN(ChanState *, _loc3_)->slidevolumeval = AS3_SAR(AS3_INT(any_to_num(_loc12_)), 4);
							} else {
								AS3_NN(ChanState *, _loc3_)->slidevolumeval = AS3_INT((-(Number)((AS3_INT(any_to_num(_loc12_)) & 0x0F))));
							}
						}
						break;
					case 7:
						AS3_NN(ChanState *, _loc3_)->tremolo = true;
						if (!any_eq(_loc12_, any_num(0))) {
							AS3_NN(ChanState *, _loc3_)->tremolospeed = AS3_SAR(((AS3_INT(any_to_num(_loc12_)) & 0xF0)), 4);
							AS3_NN(ChanState *, _loc3_)->tremolodepth = (AS3_INT(any_to_num(_loc12_)) & 0x0F);
							AS3_NN(ChanState *, _loc3_)->tremolopos = 0;
						}
						break;
					case 8:
						break;
					case 9:
						if (!any_eq(_loc12_, any_num(0))) {
							_loc12_ = any_num(((int32_t)((uint32_t)(AS3_INT(any_to_num(_loc12_))) << (8 & 31))));
							if (any_to_num(_loc12_) >= AS3_NN(_ModPlayer_Sample *, AS3_NN(ChanState *, _loc3_)->csmp)->length) {
								_loc12_ = any_num(AS3_NN(_ModPlayer_Sample *, AS3_NN(ChanState *, _loc3_)->csmp)->length);
							}
							AS3_NN(ChanState *, _loc3_)->csp = ((int32_t)((uint32_t)(AS3_INT(any_to_num(_loc12_))) << (16 & 31)));
						}
						break;
					case 11:
						if (any_to_num(_loc12_) > self->corder) {
							self->corder = AS3_INT(any_to_num(_loc12_));
							if (_t6 = self->corder, (_t6 >= (int32_t)(List_length(AS3_NN(As3List *, self->order))))) {
								self->corder = (int32_t)(uint32_t)(((int64_t)(int32_t)(List_length(AS3_NN(As3List *, self->order))) - 1));
								self->crow = 63;
								self->cpat = AS3_INT(List_getNum(self->order, self->corder));
								AS3_STORE_FIELD(Pattern *, self, self->cpattern, AS3_ITEM_TO(Pattern *, List_get(self->pat, self->cpat), List_getObj(self->pat, self->cpat), &Pattern_class));
							} else {
								self->crow = 0;
							}
							_loc4_ = true;
						}
						break;
					case 12:
						if (any_to_num(_loc12_) > 64) {
							_loc12_ = any_num(64);
						}
						_t7 = _loc3_, AS3_NN(ChanState *, _t7)->cvolume = ((_t8 = _loc3_, AS3_NN(ChanState *, _t8)->rvolume = AS3_INT(any_to_num(_loc12_))));
						break;
					case 13:
						_loc12_ = any_num((((Number)(AS3_SAR(((AS3_INT(any_to_num(_loc12_)) & 0xF0)), 4)) * 10) + ((AS3_INT(any_to_num(_loc12_)) & 0x0F))));
						if (any_to_num(_loc12_) > 63) {
							_loc12_ = any_num(63);
						}
						self->breakpatonrow = true;
						self->breakpatnextrow = AS3_INT(any_to_num(_loc12_));
						break;
					case 14:
						switch ((AS3_INT(any_to_num(_loc12_)) & 0xF0)) {
						case 0:
							break;
						case 16:
							AS3_NN(ChanState *, _loc3_)->cperiod -= (AS3_INT(any_to_num(_loc12_)) & 0x0F);
							_loc11_ = ((Number)7159090.5 / (((Number)(AS3_NN(ChanState *, _loc3_)->cperiod) * 2)));
							_t9 = _loc3_, AS3_NN(ChanState *, _t9)->cspinc = AS3_INT((((Number)_loc11_ / 44100) * 65536));
							break;
						case 32:
							AS3_NN(ChanState *, _loc3_)->cperiod += (AS3_INT(any_to_num(_loc12_)) & 0x0F);
							_loc11_ = ((Number)7159090.5 / (((Number)(AS3_NN(ChanState *, _loc3_)->cperiod) * 2)));
							_t10 = _loc3_, AS3_NN(ChanState *, _t10)->cspinc = AS3_INT((((Number)_loc11_ / 44100) * 65536));
							break;
						case 48:
							ModPlayer_notsupport((ModPlayer *)self, (AS3_INT(any_to_num(_loc12_)) & 0xF0), self->cpat, self->crow);
							break;
						case 64:
							switch ((AS3_INT(any_to_num(_loc12_)) & 0x0F)) {
							case 0:
							case 1:
							case 2:
							case 4:
							case 5:
							case 6:
								AS3_NN(ChanState *, _loc3_)->vibratowave = (AS3_INT(any_to_num(_loc12_)) & 0x0F);
								break;
							case 3:
							case 7:
								_t11 = _loc3_, AS3_NN(ChanState *, _t11)->vibratowave = AS3_INT((Math_random() * 4));
								if (AS3_NN(ChanState *, _loc3_)->vibratowave > 3) {
									AS3_NN(ChanState *, _loc3_)->vibratowave = 3;
								}
								if (((AS3_INT(any_to_num(_loc12_)) & 0x0F)) == 7) {
									AS3_NN(ChanState *, _loc3_)->vibratowave += 4;
								}
								;
							}
							break;
						case 80:
							ModPlayer_notsupport((ModPlayer *)self, (AS3_INT(any_to_num(_loc12_)) & 0xF0), self->cpat, self->crow);
							break;
						case 96:
							ModPlayer_notsupport((ModPlayer *)self, (AS3_INT(any_to_num(_loc12_)) & 0xF0), self->cpat, self->crow);
							break;
						case 112:
							switch ((AS3_INT(any_to_num(_loc12_)) & 0x0F)) {
							case 0:
							case 1:
							case 2:
							case 4:
							case 5:
							case 6:
								AS3_NN(ChanState *, _loc3_)->tremolowave = (AS3_INT(any_to_num(_loc12_)) & 0x0F);
								break;
							case 3:
							case 7:
								_t12 = _loc3_, AS3_NN(ChanState *, _t12)->tremolowave = AS3_INT((Math_random() * 4));
								if (AS3_NN(ChanState *, _loc3_)->tremolowave > 3) {
									AS3_NN(ChanState *, _loc3_)->tremolowave = 3;
								}
								if (((AS3_INT(any_to_num(_loc12_)) & 0x0F)) == 7) {
									AS3_NN(ChanState *, _loc3_)->tremolowave += 4;
								}
								;
							}
							break;
						case 128:
							break;
						case 144:
							AS3_NN(ChanState *, _loc3_)->retriggersample = (((AS3_INT(any_to_num(_loc12_)) & 0x0F)) > 0);
							AS3_NN(ChanState *, _loc3_)->retriggersamplectr = 0;
							AS3_NN(ChanState *, _loc3_)->retriggersampleticks = (AS3_INT(any_to_num(_loc12_)) & 0x0F);
							break;
						case 160:
							AS3_NN(ChanState *, _loc3_)->cvolume += (AS3_INT(any_to_num(_loc12_)) & 0x0F);
							if (AS3_NN(ChanState *, _loc3_)->cvolume > 64) {
								AS3_NN(ChanState *, _loc3_)->cvolume = 64;
							}
							AS3_NN(ChanState *, _loc3_)->rvolume = AS3_NN(ChanState *, _loc3_)->cvolume;
							break;
						case 176:
							AS3_NN(ChanState *, _loc3_)->cvolume -= (AS3_INT(any_to_num(_loc12_)) & 0x0F);
							if (AS3_NN(ChanState *, _loc3_)->cvolume < 0) {
								AS3_NN(ChanState *, _loc3_)->cvolume = 0;
							}
							AS3_NN(ChanState *, _loc3_)->rvolume = AS3_NN(ChanState *, _loc3_)->cvolume;
							break;
						case 192:
							AS3_NN(ChanState *, _loc3_)->cutsample = (((AS3_INT(any_to_num(_loc12_)) & 0x0F)) > 0);
							AS3_NN(ChanState *, _loc3_)->cutsampleticks = (AS3_INT(any_to_num(_loc12_)) & 0x0F);
							break;
						case 208:
							AS3_NN(ChanState *, _loc3_)->delaynote = true;
							AS3_NN(ChanState *, _loc3_)->delaynoteticks = (AS3_INT(any_to_num(_loc12_)) & 0x0F);
							break;
						case 224:
							self->delaypattern = (AS3_INT(any_to_num(_loc12_)) & 0x0F);
							break;
						default:
						case 240:
							;
						}
						break;
					case 15:
						if (any_to_num(_loc12_) <= 32) {
							if (any_eq(_loc12_, any_num(0))) {
								_loc12_ = any_num(1);
							}
							self->ticksperrow = AS3_INT(any_to_num(_loc12_));
							break;
						}
						self->rowspermin = AS3_INT((any_to_num(_loc12_) * 4));
						self->tickspermin = AS3_INT(((Number)self->rowspermin * 6));
						self->samplespertick = AS3_INT(((Number)2646000 / self->tickspermin));
						;
					}
				}
			}
			if (self->checktick) {
				if (self->rowtick > 0) {
					if (AS3_NN(ChanState *, _loc3_)->cutsample && (AS3_NN(ChanState *, _loc3_)->cutsampleticks <= self->rowtick)) {
						_t13 = _loc3_, AS3_NN(ChanState *, _t13)->cvolume = (AS3_NN(ChanState *, _loc3_)->rvolume = 0);
						AS3_STORE_FIELD(_ModPlayer_Sample *, AS3_NN(ChanState *, _loc3_), AS3_NN(ChanState *, _loc3_)->csmp, NULL);
						AS3_NN(ChanState *, _loc3_)->cutsample = false;
					}
					if (AS3_NN(ChanState *, _loc3_)->delaynote && (AS3_NN(ChanState *, _loc3_)->delaynoteticks <= self->rowtick)) {
						AS3_NN(ChanState *, _loc3_)->csp = 0;
						AS3_NN(ChanState *, _loc3_)->delaynote = false;
					}
					if (AS3_NN(ChanState *, _loc3_)->retriggersample) {
						if (((_t14 = _loc3_, AS3_NN(ChanState *, _t14)->retriggersamplectr = (int32_t)(uint32_t)(((int64_t)(AS3_NN(ChanState *, _loc3_)->retriggersamplectr) + 1)))) == AS3_NN(ChanState *, _loc3_)->retriggersampleticks) {
							AS3_NN(ChanState *, _loc3_)->csp = 0;
							AS3_NN(ChanState *, _loc3_)->cslength = ((int32_t)((uint32_t)(AS3_NN(_ModPlayer_Sample *, AS3_NN(ChanState *, _loc3_)->csmp)->length) << (16 & 31)));
							AS3_NN(ChanState *, _loc3_)->cslooplen = AS3_NN(ChanState *, _loc3_)->cslength;
							AS3_NN(ChanState *, _loc3_)->retriggersamplectr = 0;
						}
					}
					if (AS3_NN(ChanState *, _loc3_)->slidevolume) {
						AS3_NN(ChanState *, _loc3_)->cvolume += AS3_NN(ChanState *, _loc3_)->slidevolumeval;
						if (AS3_NN(ChanState *, _loc3_)->cvolume <= 0) {
							AS3_NN(ChanState *, _loc3_)->cvolume = 0;
						} else if (AS3_NN(ChanState *, _loc3_)->cvolume > 64) {
							AS3_NN(ChanState *, _loc3_)->cvolume = 64;
						}
						AS3_NN(ChanState *, _loc3_)->rvolume = AS3_NN(ChanState *, _loc3_)->cvolume;
					}
					if (AS3_NN(ChanState *, _loc3_)->slideperiod) {
						AS3_NN(ChanState *, _loc3_)->cperiod += AS3_NN(ChanState *, _loc3_)->slideperiodval;
						if (AS3_NN(ChanState *, _loc3_)->cperiod < 113) {
							AS3_NN(ChanState *, _loc3_)->cperiod = 113;
						} else if (AS3_NN(ChanState *, _loc3_)->cperiod > 856) {
							AS3_NN(ChanState *, _loc3_)->cperiod = 856;
						}
						_loc11_ = ((Number)7159090.5 / (((Number)(AS3_NN(ChanState *, _loc3_)->cperiod) * 2)));
						_t15 = _loc3_, AS3_NN(ChanState *, _t15)->cspinc = AS3_INT((((Number)_loc11_ / 44100) * 65536));
					}
					if (AS3_NN(ChanState *, _loc3_)->slidetonote) {
						AS3_NN(ChanState *, _loc3_)->cperiod += AS3_NN(ChanState *, _loc3_)->slideperiodval;
						if ((AS3_NN(ChanState *, _loc3_)->slideperiodval < 0) && (AS3_NN(ChanState *, _loc3_)->slidetonotetarget > AS3_NN(ChanState *, _loc3_)->cperiod)) {
							AS3_NN(ChanState *, _loc3_)->cperiod = AS3_NN(ChanState *, _loc3_)->slidetonotetarget;
						} else if ((AS3_NN(ChanState *, _loc3_)->slideperiodval > 0) && (AS3_NN(ChanState *, _loc3_)->slidetonotetarget < AS3_NN(ChanState *, _loc3_)->cperiod)) {
							AS3_NN(ChanState *, _loc3_)->cperiod = AS3_NN(ChanState *, _loc3_)->slidetonotetarget;
						}
						_loc11_ = ((Number)7159090.5 / (((Number)(AS3_NN(ChanState *, _loc3_)->cperiod) * 2)));
						_t16 = _loc3_, AS3_NN(ChanState *, _t16)->cspinc = AS3_INT((((Number)_loc11_ / 44100) * 65536));
					}
				}
				if (AS3_NN(ChanState *, _loc3_)->arpeggio) {
					if (AS3_NN(ChanState *, _loc3_)->arpeggiotick == 0) {
						_loc10_ = AS3_INT(any_to_num(List_getN(self->periods, (AS3_NN(ChanState *, _loc3_)->arpeggionote + ((Number)(AS3_NN(_ModPlayer_Sample *, AS3_NN(ChanState *, _loc3_)->csmp)->fine) * 84)))));
						_loc11_ = ((Number)7159090.5 / (((Number)_loc10_ * 2)));
						_t17 = _loc3_, AS3_NN(ChanState *, _t17)->cspinc = AS3_INT((((Number)_loc11_ / 44100) * 65536));
						++AS3_NN(ChanState *, _loc3_)->arpeggiotick;
					} else if (AS3_NN(ChanState *, _loc3_)->arpeggiotick == 1) {
						_loc10_ = AS3_INT(any_to_num(List_getN(self->periods, ((AS3_NN(ChanState *, _loc3_)->arpeggionote + ((Number)(AS3_NN(_ModPlayer_Sample *, AS3_NN(ChanState *, _loc3_)->csmp)->fine) * 84)) + AS3_NN(ChanState *, _loc3_)->arpeggiosemi1))));
						_loc11_ = ((Number)7159090.5 / (((Number)_loc10_ * 2)));
						_t18 = _loc3_, AS3_NN(ChanState *, _t18)->cspinc = AS3_INT((((Number)_loc11_ / 44100) * 65536));
						++AS3_NN(ChanState *, _loc3_)->arpeggiotick;
					} else if (AS3_NN(ChanState *, _loc3_)->arpeggiotick == 2) {
						_loc10_ = AS3_INT(any_to_num(List_getN(self->periods, ((AS3_NN(ChanState *, _loc3_)->arpeggionote + ((Number)(AS3_NN(_ModPlayer_Sample *, AS3_NN(ChanState *, _loc3_)->csmp)->fine) * 84)) + AS3_NN(ChanState *, _loc3_)->arpeggiosemi2))));
						_loc11_ = ((Number)7159090.5 / (((Number)_loc10_ * 2)));
						_t19 = _loc3_, AS3_NN(ChanState *, _t19)->cspinc = AS3_INT((((Number)_loc11_ / 44100) * 65536));
						AS3_NN(ChanState *, _loc3_)->arpeggiotick = 0;
					}
				}
				if (AS3_NN(ChanState *, _loc3_)->vibrato) {
					_loc10_ = AS3_SAR(AS3_INT((_t20 = AS3_NN(ChanState *, _loc3_)->vibratodepth, ((Number)_t20 * (AS3_INT(List_getNum(self->sinewave, (AS3_NN(ChanState *, _loc3_)->vibratopos & 0x3F))))))), 7);
					_loc11_ = ((Number)7159090.5 / (((Number)(((int64_t)(AS3_NN(ChanState *, _loc3_)->cperiod) + _loc10_)) * 2)));
					_t21 = _loc3_, AS3_NN(ChanState *, _t21)->cspinc = AS3_INT((((Number)_loc11_ / 44100) * 65536));
					if (self->rowtick > 0) {
						AS3_NN(ChanState *, _loc3_)->vibratopos += AS3_NN(ChanState *, _loc3_)->vibratospeed;
					}
				}
				if (AS3_NN(ChanState *, _loc3_)->tremolo) {
					_loc10_ = AS3_SAR(AS3_INT((_t22 = AS3_NN(ChanState *, _loc3_)->tremolodepth, ((Number)_t22 * (AS3_INT(List_getNum(self->sinewave, (AS3_NN(ChanState *, _loc3_)->tremolopos & 0x3F))))))), 6);
					AS3_NN(ChanState *, _loc3_)->rvolume = (int32_t)(uint32_t)(((int64_t)(AS3_NN(ChanState *, _loc3_)->cvolume) + _loc10_));
					if (AS3_NN(ChanState *, _loc3_)->rvolume < 0) {
						AS3_NN(ChanState *, _loc3_)->rvolume = 0;
					} else if (AS3_NN(ChanState *, _loc3_)->rvolume > 64) {
						AS3_NN(ChanState *, _loc3_)->rvolume = 64;
					}
					if (self->rowtick > 0) {
						AS3_NN(ChanState *, _loc3_)->tremolopos += AS3_NN(ChanState *, _loc3_)->tremolospeed;
					}
				}
			}
			if (!(((AS3_NN(ChanState *, _loc3_)->csmp == NULL) || (AS3_NN(ChanState *, _loc3_)->rvolume == 0)))) {
				if (!(AS3_NN(ChanState *, _loc3_)->delaynote)) {
					_loc5_ += ((Number)(AS3_INT(List_getNum(AS3_NN(_ModPlayer_Sample *, AS3_NN(ChanState *, _loc3_)->csmp)->wave, AS3_SAR(AS3_NN(ChanState *, _loc3_)->csp, 16)))) * (AS3_NN(ChanState *, _loc3_)->rvolume));
				}
				AS3_NN(ChanState *, _loc3_)->csp += AS3_NN(ChanState *, _loc3_)->cspinc;
				if (AS3_NN(ChanState *, _loc3_)->csp >= AS3_NN(ChanState *, _loc3_)->cslooplen) {
					if (AS3_NN(_ModPlayer_Sample *, AS3_NN(ChanState *, _loc3_)->csmp)->looplen < 2) {
						AS3_STORE_FIELD(_ModPlayer_Sample *, AS3_NN(ChanState *, _loc3_), AS3_NN(ChanState *, _loc3_)->csmp, NULL);
					} else {
						AS3_NN(ChanState *, _loc3_)->csp = ((int32_t)((uint32_t)(AS3_NN(_ModPlayer_Sample *, AS3_NN(ChanState *, _loc3_)->csmp)->loopstart) << (16 & 31)));
						AS3_NN(ChanState *, _loc3_)->cslooplen = (int32_t)(uint32_t)(((int64_t)(AS3_NN(ChanState *, _loc3_)->csp) + (((int32_t)((uint32_t)(AS3_NN(_ModPlayer_Sample *, AS3_NN(ChanState *, _loc3_)->csmp)->looplen) << (16 & 31))))));
					}
				}
			}
			_lbl1_cont: ;
		}
		_lbl1_end: ;
		if (_loc5_ < (-32768)) {
			_loc5_ = (-32768);
		} else if (_loc5_ > 32767) {
			_loc5_ = 32767;
		}
		if (self->cnt >= self->wavelen) {
			self->wavelen += 1000000;
			As3Bytes_set_length(self->wave, AS3_UINT(self->wavelen));
		}
		_temp_15 = self->wave;
		self->cnt = (int32_t)(uint32_t)(((int64_t)(_loc6_ = self->cnt) + 1));
		As3Bytes_set(_temp_15, _loc6_, (AS3_INT(_loc5_) & 0xFF));
		_temp_17 = self->wave;
		self->cnt = (int32_t)(uint32_t)(((int64_t)(_loc6_ = self->cnt) + 1));
		As3Bytes_set(_temp_17, _loc6_, AS3_SAR(AS3_INT(_loc5_), 8));
		if (self->checkrow) {
			self->checkrow = _loc4_;
		}
		if (self->checktick) {
			self->checktick = false;
		}
		if (++_loc2_ >= self->segbreak) {
			return true;
		}
	}
	return false;
	return false;
}

void ModPlayer_calcSegTask(ModPlayer *self, Any param1)
{
	AS3_SELF(self);
	if (!(ModPlayer_calcSegment((ModPlayer *)self))) {
		if (!any_is_null(self->onProgress)) {
			any_callv(self->onProgress, 1, (Any[]){any_num(100)});
		}
		any_callv(self->onFinish, 0, NULL);
	} else {
		if (!any_is_null(self->onProgress)) {
			any_callv(self->onProgress, 1, (Any[]){any_num(((int64_t)10 + (AS3_INT(((Number)((Number)89 * self->corder) / self->songlength)))))});
		}
		if (self->stopnow) {
			self->stopnow = false;
			return;
		}
		AS3_STORE_FIELD(Timer *, self, self->tmr, Timer_new(1, 1));
		V_EventDispatcher_addEventListener(self->tmr, TimerEvent_TIMER_COMPLETE, any_fn(self, (void *)ModPlayer_calcSegTask), false, 0, false);
		Timer_start((Timer *)self->tmr);
	}
}

void ModPlayer_beginPlayback(ModPlayer *self)
{
	AS3_SELF(self);
	if (self->stopnow) {
		return;
	}
	ModPlayer_xtrace((ModPlayer *)self, "Beginning playback");
	AS3_STORE_FIELD(Loader *, self, self->ldr, DynSound_playSound(self->wave, self->repeating, true));
	As3Bytes_set_length(self->wave, 0);
}

void ModPlayer_static_init(void)
{
}

static void ModPlayer_fn1(ModPlayer_playBytes_env *_penv)
{
	(void)_penv;
	ModPlayer *self = _penv->self;
	(void)self;
	ModPlayer_xtrace((ModPlayer *)_penv->self_, AS3_CAT("Waveform synthesis time: ", as3_num_str(((haxe_Timer_stamp() - _penv->stamp))), " seconds"));
	As3Bytes_set_length(AS3_NN(ModPlayer *, _penv->self_)->wave, AS3_UINT(AS3_NN(ModPlayer *, _penv->self_)->cnt));
	ModPlayer_beginPlayback((ModPlayer *)_penv->self_);
}

static Any ModPlayer_fn1_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	ModPlayer_fn1(_penv);
	return ANY_UNDEF;
}

static void ModPlayer_fn2(ModPlayer_play_env *_penv, Any param1)
{
	(void)_penv;
	ModPlayer *self = _penv->self;
	(void)self;
	ModPlayer_xtrace((ModPlayer *)_penv->self_, AS3_CAT("IO Error while loading ", _penv->url));
	if (!any_is_null(AS3_NN(ModPlayer *, _penv->self_)->onProgress)) {
		any_callv(AS3_NN(ModPlayer *, _penv->self_)->onProgress, 1, (Any[]){any_num((-1))});
	}
}

static Any ModPlayer_fn2_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	ModPlayer_fn2(_penv, (argc > 0 ? argv[0] : ANY_UNDEF));
	return ANY_UNDEF;
}

static void ModPlayer_fn3(ModPlayer_play_env *_penv, Any param1)
{
	(void)_penv;
	Any _loc2_ = ANY_UNDEF;
	const void *_t1;
	ModPlayer *self = _penv->self;
	(void)self;
	ModPlayer_xtrace((ModPlayer *)_penv->self_, AS3_CAT("Finished loading ", as3_num_str(AS3_NN(URLLoader *, _penv->loader)->bytesTotal), " bytes"));
	as3_dstack_push(any_obj(_penv->self_));
	_loc2_ = AS3_NN(URLLoader *, _penv->loader)->data;
	if (Std_is(_loc2_, any_class(&ByteArray_class))) {
		dyn_callv_site(&_dx1, NULL, as3_dstack_pop(), "playBytes", 1, (Any[]){_loc2_});
		dyn_set_site(&_dx2, NULL, AS3_NN(URLLoader *, _penv->loader)->data, "length", any_num(0));
		return;
	}
	_t1 = &Boot_class, AS3_STORE_WB(Error *, Boot_lastError, Error_new("", 0));
	as3_throw(any_str("Class cast error"));
}

static Any ModPlayer_fn3_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	ModPlayer_fn3(_penv, (argc > 0 ? argv[0] : ANY_UNDEF));
	return ANY_UNDEF;
}

static void ModPlayer_fn4(ModPlayer_play_env *_penv, Any param1)
{
	(void)_penv;
	ModPlayer *self = _penv->self;
	(void)self;
	if (!any_is_null(AS3_NN(ModPlayer *, _penv->self_)->onProgress)) {
		any_callv(AS3_NN(ModPlayer *, _penv->self_)->onProgress, 1, (Any[]){any_num(AS3_INT(((Number)(9 * any_to_num(dyn_get_site(&_dx3, NULL, param1, "bytesLoaded"))) / (any_to_num(dyn_get_site(&_dx4, NULL, param1, "bytesTotal"))))))});
	}
}

static Any ModPlayer_fn4_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	ModPlayer_fn4(_penv, (argc > 0 ? argv[0] : ANY_UNDEF));
	return ANY_UNDEF;
}

