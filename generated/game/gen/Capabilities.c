/* flash/system/Capabilities.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

bool Capabilities_avHardwareDisable = true;
Number Capabilities_cpuAddressSize = 32;
const char *Capabilities_cpuArchitecture = "ARM";
bool Capabilities_hasAccessibility = false;
bool Capabilities_hasAudio = true;
bool Capabilities_hasAudioEncoder = false;
bool Capabilities_hasEmbeddedVideo = true;
bool Capabilities_hasMP3 = false;
bool Capabilities_hasPrinting = false;
bool Capabilities_hasScreenBroadcast = false;
bool Capabilities_hasScreenPlayback = false;
bool Capabilities_hasStreamingAudio = false;
bool Capabilities_hasStreamingVideo = false;
bool Capabilities_hasTLS = false;
bool Capabilities_hasVideoEncoder = false;
bool Capabilities_hasIME = false;
bool Capabilities_isDebugger = false;
bool Capabilities_isEmbeddedInAcrobat = false;
const char *Capabilities_language = "en";
bool Capabilities_localFileReadDisable = false;
As3List *Capabilities_languages;
const char *Capabilities_maxLevelIDC = "";
const char *Capabilities_manufacturer = "as2c 3DS";
const char *Capabilities_os = "3DS";
Number Capabilities_pixelAspectRatio = 1;
const char *Capabilities_playerType = "StandAlone";
const char *Capabilities_screenColor = "color";
Number Capabilities_screenDPI = 132;
Number Capabilities_screenResolutionX = 400;
Number Capabilities_screenResolutionY = 240;
bool Capabilities_supports32BitProcesses = false;
bool Capabilities_supports64BitProcesses = false;
const char *Capabilities_touchscreenType = "stylus";
const char *Capabilities_version = "3DS 11,0,0,0";

const As3Class Capabilities_class = {
	"Capabilities", NULL, (void *(*)(void))Capabilities_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.system::Capabilities",
};

Capabilities *Capabilities_new(void)
{
	if (!Capabilities_inited)
		Capabilities_static_init();
	Capabilities *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Capabilities_class;
	Capabilities_fields((Capabilities *)self);
	Capabilities_ctor(self);
	return self;
}

void Capabilities_ctor(Capabilities *self)
{
}

const char *Capabilities_pair(const char *name, Any value)
{
	return AS3_CAT(name, "=", ((any_is_bool(value) ? ((any_to_bool(value) ? "t" : "f")) : pkgfn_encodeURIComponent_call(any_String(value)))));
	return NULL;
}

/* the values above as Flash Player sends them to a server (Adobe's reference names the letters) */
const char *Capabilities_get_serverString(void)
{
	Any _t1;
	Any _t2;
	Any _t3;
	Any _t4;
	Any _t5;
	Any _t6;
	Any _t7;
	Any _t8;
	Any _t9;
	Any _t10;
	Any _t11;
	Any _t12;
	Any _t13;
	Any _t14;
	Any _t15;
	Any _t16;
	Any _t17;
	Any _t18;
	Any _t19;
	Any _t20;
	Any _t21;
	Any _t22;
	Any _t23;
	Any _t24;
	Any _t25;
	return List_join(AS3_NN(As3List *, (_t1 = any_str(Capabilities_pair("A", any_bool(Capabilities_hasAudio))), _t2 = any_str(Capabilities_pair("SA", any_bool(Capabilities_hasStreamingAudio))), _t3 = any_str(Capabilities_pair("SV", any_bool(Capabilities_hasStreamingVideo))), _t4 = any_str(Capabilities_pair("EV", any_bool(Capabilities_hasEmbeddedVideo))), _t5 = any_str(Capabilities_pair("MP3", any_bool(Capabilities_hasMP3))), _t6 = any_str(Capabilities_pair("AE", any_bool(Capabilities_hasAudioEncoder))), _t7 = any_str(Capabilities_pair("VE", any_bool(Capabilities_hasVideoEncoder))), _t8 = any_str(Capabilities_pair("ACC", any_bool(Capabilities_hasAccessibility))), _t9 = any_str(Capabilities_pair("PR", any_bool(Capabilities_hasPrinting))), _t10 = any_str(Capabilities_pair("SP", any_bool(Capabilities_hasScreenPlayback))), _t11 = any_str(Capabilities_pair("SB", any_bool(Capabilities_hasScreenBroadcast))), _t12 = any_str(Capabilities_pair("DEB", any_bool(Capabilities_isDebugger))), _t13 = any_str(Capabilities_pair("V", any_str(Capabilities_version))), _t14 = any_str(Capabilities_pair("M", any_str(Capabilities_manufacturer))), _t15 = any_str(Capabilities_pair("R", any_str(AS3_CAT(as3_num_str(Capabilities_screenResolutionX), "x", as3_num_str(Capabilities_screenResolutionY))))), _t16 = any_str(Capabilities_pair("DP", any_num(Capabilities_screenDPI))), _t17 = any_str(Capabilities_pair("COL", any_str(Capabilities_screenColor))), _t18 = any_str(Capabilities_pair("AR", any_str(as3_num_toFixed(Capabilities_pixelAspectRatio, 1)))), _t19 = any_str(Capabilities_pair("OS", any_str(Capabilities_os))), _t20 = any_str(Capabilities_pair("L", any_str(Capabilities_language))), _t21 = any_str(Capabilities_pair("IME", any_bool(Capabilities_hasIME))), _t22 = any_str(Capabilities_pair("PT", any_str(Capabilities_playerType))), _t23 = any_str(Capabilities_pair("AVD", any_bool(Capabilities_avHardwareDisable))), _t24 = any_str(Capabilities_pair("LFD", any_bool(Capabilities_localFileReadDisable))), _t25 = any_str(Capabilities_pair("TLS", any_bool(Capabilities_hasTLS))), LIST(_t1, _t2, _t3, _t4, _t5, _t6, _t7, _t8, _t9, _t10, _t11, _t12, _t13, _t14, _t15, _t16, _t17, _t18, _t19, _t20, _t21, _t22, _t23, _t24, _t25, any_str(Capabilities_pair("ML", any_str(Capabilities_maxLevelIDC)))))), "&");
	return NULL;
}

bool Capabilities_hasMultiChannelAudio(const char *type)
{
	return false;
	return false;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void Capabilities_fields(Capabilities *self)
{
}

bool Capabilities_inited;
void Capabilities_static_init(void)
{
	if (Capabilities_inited)
		return;
	Capabilities_inited = true;
	Capabilities_languages = LIST(any_str("en"));
}
