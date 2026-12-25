/* flash/display/PngDecoder.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class PngDecoder_class = {
	"PngDecoder", NULL, (void *(*)(void))PngDecoder_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.display::PngDecoder",
};

PngDecoder *PngDecoder_new(void)
{
	PngDecoder *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &PngDecoder_class;
	PngDecoder_fields((PngDecoder *)self);
	PngDecoder_ctor(self);
	return self;
}

void PngDecoder_ctor(PngDecoder *self)
{
}

/* A PNG file -> BitmapData (null: not a PNG, or one this cannot read). Bit depths 1, 2, 4, 8, 16; */
/* grey, RGB, palette (with tRNS), grey + alpha, RGBA; the five row filters; not interlaced (Adam7). */
BitmapData *PngDecoder_decode(As3Bytes *volatile b)
{
	const char *volatile keep = NULL;
	uint32_t volatile keepPos = 0;
	int32_t volatile w = 0;
	int32_t volatile h = 0;
	int32_t volatile depth = 0;
	int32_t volatile ctype = 0;
	int32_t volatile interlace = 0;
	As3Bytes *volatile palette = NULL;
	As3Bytes *volatile alphas = NULL;
	As3Bytes *volatile data = NULL;
	uint32_t volatile len = 0;
	const char *volatile type = NULL;
	uint32_t volatile start = 0;
	int32_t volatile channels = 0;
	BitmapData *volatile bd = NULL;
	if ((((((b == NULL) || ((int64_t)(AS3_NN(As3Bytes *, b)->length) < (int64_t)33)) || (As3Bytes_get(b, 0) != 0x89)) || (As3Bytes_get(b, 1) != 0x50)) || (As3Bytes_get(b, 2) != 0x4E)) || (As3Bytes_get(b, 3) != 0x47)) {
		return NULL;
	}
	keep = AS3_NN(As3Bytes *, b)->endian;
	keepPos = AS3_NN(As3Bytes *, b)->position;
	AS3_STORE_WB(const char *, AS3_NN(As3Bytes *, b)->endian, "bigEndian");
	AS3_NN(As3Bytes *, b)->position = 8;
	w = 0;
	h = 0;
	depth = 0;
	ctype = 0;
	interlace = 0;
	palette = As3Bytes_new();
	alphas = As3Bytes_new();
	data = As3Bytes_new();
	while ((int64_t)((int64_t)(AS3_NN(As3Bytes *, b)->position) + 8) <= (int64_t)(AS3_NN(As3Bytes *, b)->length)) {
		len = As3Bytes_readUnsignedInt(b);
		type = As3Bytes_readUTFBytes(b, 4);
		start = AS3_NN(As3Bytes *, b)->position;
		if ((int64_t)((int64_t)start + len) > (int64_t)(AS3_NN(As3Bytes *, b)->length)) {
			break;
		}
		if (as3_streq(type, "IHDR")) {
			w = As3Bytes_readInt(b);
			h = As3Bytes_readInt(b);
			depth = (int32_t)(As3Bytes_readUnsignedByte(b));
			ctype = (int32_t)(As3Bytes_readUnsignedByte(b));
			As3Bytes_readUnsignedByte(b);
			As3Bytes_readUnsignedByte(b);
			interlace = (int32_t)(As3Bytes_readUnsignedByte(b));
		} else if (as3_streq(type, "PLTE")) {
			if ((int64_t)len > (int64_t)0) {
				As3Bytes_writeBytes(palette, b, start, len);
			}
		} else if (as3_streq(type, "tRNS")) {
			if ((int64_t)len > (int64_t)0) {
				As3Bytes_writeBytes(alphas, b, start, len);
			}
		} else if (as3_streq(type, "IDAT")) {
			if ((int64_t)len > (int64_t)0) {
				As3Bytes_writeBytes(data, b, start, len);
			}
		} else if (as3_streq(type, "IEND")) {
			break;
		}
		AS3_NN(As3Bytes *, b)->position = (uint32_t)(((int64_t)((int64_t)start + len) + 4));
		/* the chunk's CRC is not checked */
	}
	AS3_STORE_WB(const char *, AS3_NN(As3Bytes *, b)->endian, keep);
	AS3_NN(As3Bytes *, b)->position = keepPos;
	if ((((w <= 0) || (h <= 0)) || (interlace != 0)) || ((int64_t)(AS3_NN(As3Bytes *, data)->length) == (int64_t)0)) {
		return NULL;
	}
	channels = ((ctype == 2) ? 3 : ((ctype == 4) ? 2 : ((ctype == 6) ? 4 : 1)));
	if (((((ctype != 0) && (ctype != 2)) && (ctype != 3)) && (ctype != 4)) && (ctype != 6)) {
		return NULL;
	}
	/* the rows inflated, their filters and the pixels: C (flash/png_rows.inc) */
	bd = BitmapData_new(w, h, true, 0);
	if (NativePicture_pngDeflated(bd, (const As3Bytes *)data, depth, ctype, (const As3Bytes *)palette, (const As3Bytes *)alphas)) {
		return bd;
	}
	/* more or fewer bytes than the rows need */
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			As3Bytes_uncompress(data, NULL);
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
	if (!(NativePicture_pngRows(bd, (const As3Bytes *)data, depth, ctype, (const As3Bytes *)palette, (const As3Bytes *)alphas))) {
		return NULL;
	}
	return bd;
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void PngDecoder_fields(PngDecoder *self)
{
}

void PngDecoder_static_init(void)
{
}
