/* flash/display/SwfHeader.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class SwfHeader_class = {
	"SwfHeader", NULL, (void *(*)(void))SwfHeader_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.display::SwfHeader",
};

SwfHeader *SwfHeader_new(void)
{
	SwfHeader *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SwfHeader_class;
	SwfHeader_fields((SwfHeader *)self);
	SwfHeader_ctor(self);
	return self;
}

void SwfHeader_ctor(SwfHeader *self)
{
}

/* The character of the game's timeline that is this SWF's document, or -1. ADAPTATION: the console cannot run a SWF's */
/* code, so a SWF embedded in the game's code is translated with it and in its place is one of the same header */
/* whose only tag says which character that is (tools/swftimeline/export_timeline.py stub) */
int32_t SwfHeader_character(As3Bytes *b)
{
	int32_t n = 0;
	n = AS3_INT(((b == NULL) ? 0 : (Number)(AS3_NN(As3Bytes *, b)->length)));
	if (((((n < 20) || (n > 48)) || (As3Bytes_get(b, 0) != 0x46)) || (As3Bytes_get(b, 1) != 0x57)) || (As3Bytes_get(b, 2) != 0x53)) {
		/* "FWS" */
		return (-1);
	}
	if ((((As3Bytes_get(b, (int32_t)(uint32_t)(((int64_t)n - 8))) != 0x84) || (As3Bytes_get(b, (int32_t)(uint32_t)(((int64_t)n - 7))) != 0xFF)) || (As3Bytes_get(b, (int32_t)(uint32_t)(((int64_t)n - 6))) != 0x46)) || (As3Bytes_get(b, (int32_t)(uint32_t)(((int64_t)n - 5))) != 0x50)) {
		/* tag 1022 of 4 bytes, "FP" */
		return (-1);
	}
	return ((((int32_t)((uint32_t)(As3Bytes_get(b, (int32_t)(uint32_t)(((int64_t)n - 4)))) << (8 & 31)))) | As3Bytes_get(b, (int32_t)(uint32_t)(((int64_t)n - 3))));
	return 0;
}

/* the stage's width and height in pixels, or null */
As3List *SwfHeader_size(As3Bytes *b)
{
	As3Bytes *body = NULL;
	int32_t nbits = 0;
	int32_t at = 0;
	As3List *v = NULL;
	int32_t k = 0;
	int32_t n = 0;
	int32_t i = 0;
	uint32_t _t1;
	Number _t2;
	body = SwfHeader_unpacked(b);
	if ((body == NULL) || ((int64_t)(AS3_NN(As3Bytes *, body)->length) < (int64_t)1)) {
		return NULL;
	}
	nbits = AS3_SAR(As3Bytes_get(body, 0), 3);
	at = 5;
	v = List_new();
	if (_t1 = AS3_NN(As3Bytes *, body)->length, ((int64_t)_t1 < (int64_t)(AS3_INT(((Number)(((5 + ((Number)4 * nbits)) + 7)) / 8))))) {
		return NULL;
	}
	for (k = 0; k < 4; k++) {
		n = 0;
		for (i = 0; i < nbits; i++, at++) {
			n = ((((int32_t)((uint32_t)n << (1 & 31)))) | (((AS3_SAR(As3Bytes_get(body, AS3_SAR(at, 3)), (int32_t)(uint32_t)((((int64_t)7 - ((at & 7))))))) & 1)));
		}
		List_push(AS3_NN(As3List *, v), any_num((((nbits > 0) && (nbits < 32)) ? AS3_SAR((((int32_t)((uint32_t)n << ((int32_t)(uint32_t)((((int64_t)32 - nbits))) & 31)))), (int32_t)(uint32_t)((((int64_t)32 - nbits)))) : n)));
	}
	return (_t2 = AS3_INT(((Number)((List_getNum(v, 1) - List_getNum(v, 0))) / 20)), LIST_NUMS(_t2, AS3_INT(((Number)((List_getNum(v, 3) - List_getNum(v, 2))) / 20))));
	return NULL;
}

/* the frame count in a SWF header: "FWS" (plain) or "CWS" (zlib after the 8 header bytes), then a */
/* RECT (5 bits of size, 4 values), frame rate (2 bytes), frame count (2 bytes, little endian). */
/* "ZWS" (LZMA) or anything else: 1. */
int32_t SwfHeader_frames(As3Bytes *b)
{
	As3Bytes *body = NULL;
	int32_t nbits = 0;
	int32_t at = 0;
	int32_t n = 0;
	body = SwfHeader_unpacked(b);
	if ((body == NULL) || ((int64_t)(AS3_NN(As3Bytes *, body)->length) < (int64_t)1)) {
		return 1;
	}
	nbits = AS3_SAR(As3Bytes_get(body, 0), 3);
	at = (int32_t)(uint32_t)(((int64_t)(AS3_INT(((Number)(((5 + ((Number)4 * nbits)) + 7)) / 8))) + 2));
	if ((int64_t)(AS3_NN(As3Bytes *, body)->length) < (int64_t)((int64_t)at + 2)) {
		return 1;
	}
	n = (As3Bytes_get(body, at) | (((int32_t)((uint32_t)(As3Bytes_get(body, (int32_t)(uint32_t)(((int64_t)at + 1)))) << (8 & 31)))));
	return ((n > 0) ? n : 1);
	return 0;
}

/* what follows the 8 header bytes, unpacked (of a plain SWF its start alone); null: not a SWF that can be read */
As3Bytes *SwfHeader_unpacked(As3Bytes *volatile b)
{
	const char *volatile sig = NULL;
	As3Bytes *volatile body = NULL;
	if ((b == NULL) || ((int64_t)(AS3_NN(As3Bytes *, b)->length) < (int64_t)9)) {
		return NULL;
	}
	sig = AS3_CAT(as3_fromCharCode(As3Bytes_get(b, 0)), as3_fromCharCode(As3Bytes_get(b, 1)), as3_fromCharCode(As3Bytes_get(b, 2)));
	body = As3Bytes_new();
	if (as3_streq(sig, "CWS")) {
		As3Bytes_writeBytes(body, b, 8, 0);
		{
			As3Try _try1;
			bool _try1_pass = false;
			as3_try_enter(&_try1);
			if (setjmp(_try1.jb) == 0) {
				As3Bytes_uncompress(body, NULL);
				as3_try_leave();
			}
			else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
				Error *e = AS3_ANY_TO(Error *, _try1.error, &Error_class);
				(void)e;
				return NULL;
			}
			else
				_try1_pass = true; /* no catch for this error: on to the next try, after finally */
			if (_try1_pass)
				as3_throw(_try1.error);
		}
	} else if (as3_streq(sig, "FWS")) {
		As3Bytes_writeBytes(body, b, 8, AS3_UINT(Math_min(64, (Number)(((int64_t)(AS3_NN(As3Bytes *, b)->length) - 8)))));
		/* the header alone (a SWF around a song: 5 MB) */
	} else {
		return NULL;
	}
	return body;
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void SwfHeader_fields(SwfHeader *self)
{
}

void SwfHeader_static_init(void)
{
}
