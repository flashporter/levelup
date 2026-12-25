/* com/adobe/images/PNGEncoder.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

As3List *PNGEncoder_crcTable;
bool PNGEncoder_crcTableComputed = false;

const As3Class PNGEncoder_class = {
	"PNGEncoder", NULL, (void *(*)(void))PNGEncoder_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "com.adobe.images::PNGEncoder",
};

PNGEncoder *PNGEncoder_new(void)
{
	PNGEncoder *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &PNGEncoder_class;
	PNGEncoder_ctor(self);
	return self;
}

void PNGEncoder_ctor(PNGEncoder *self)
{
	/* super() */ (void)0;
}

void PNGEncoder_writeChunk(As3Bytes *param1, uint32_t param2, As3Bytes *param3)
{
	uint32_t _loc8_ = 0;
	uint32_t _loc9_ = 0;
	uint32_t _loc10_ = 0;
	uint32_t _loc4_ = 0;
	uint32_t _loc5_ = 0;
	uint32_t _loc6_ = 0;
	int32_t _loc7_ = 0;
	uint32_t _t1;
	As3List *_t2;
	uint32_t _t3;
	int32_t _t4;
	int32_t _t5;
	uint32_t _t6;
	_loc8_ = 0;
	_loc9_ = 0;
	_loc10_ = 0;
	if (!PNGEncoder_crcTableComputed) {
		PNGEncoder_crcTableComputed = true;
		PNGEncoder_crcTable = List_new();
		_loc9_ = 0;
		while ((int64_t)_loc9_ < (int64_t)256) {
			_loc8_ = _loc9_;
			_loc10_ = 0;
			while ((int64_t)_loc10_ < (int64_t)8) {
				if (((int32_t)(_loc8_) & 1) != 0) {
					_loc8_ = AS3_UINT((_t1 = 3988292384u, ((int32_t)(_t1) ^ (int32_t)(AS3_SHR((int32_t)(_loc8_), 1)))));
				} else {
					_loc8_ = AS3_SHR((int32_t)(_loc8_), 1);
				}
				_loc10_++;
			}
			List_setU(PNGEncoder_crcTable, _loc9_, any_num(_loc8_));
			_loc9_++;
		}
	}
	_loc4_ = 0;
	if (param3 != NULL) {
		_loc4_ = AS3_NN(As3Bytes *, param3)->length;
	}
	As3Bytes_writeUnsignedInt(param1, _loc4_);
	_loc5_ = AS3_NN(As3Bytes *, param1)->position;
	As3Bytes_writeUnsignedInt(param1, param2);
	if (param3 != NULL) {
		As3Bytes_writeBytes(param1, param3, 0, 0);
	}
	_loc6_ = AS3_NN(As3Bytes *, param1)->position;
	AS3_NN(As3Bytes *, param1)->position = _loc5_;
	_loc8_ = 4294967295u;
	_loc7_ = 0;
	while (_loc7_ < ((int64_t)_loc6_ - _loc5_)) {
		_loc8_ = AS3_UINT((AS3_INT((_t2 = PNGEncoder_crcTable, _t5 = (_t4 = ((_t3 = _loc8_, ((int32_t)(_t3) ^ (int32_t)(As3Bytes_readUnsignedByte(param1))))), (_t4 & 255)), List_getNum(_t2, _t5))) ^ (int32_t)(AS3_SHR((int32_t)(_loc8_), 8))));
		_loc7_++;
	}
	_loc8_ = AS3_UINT((_t6 = _loc8_, ((int32_t)(_t6) ^ (int32_t)(4294967295u))));
	AS3_NN(As3Bytes *, param1)->position = _loc6_;
	As3Bytes_writeUnsignedInt(param1, _loc8_);
}

As3Bytes *PNGEncoder_encode(BitmapData *param1)
{
	uint32_t _loc6_ = 0;
	int32_t _loc7_ = 0;
	As3Bytes *_loc2_ = NULL;
	As3Bytes *_loc3_ = NULL;
	As3Bytes *_loc4_ = NULL;
	int32_t _loc5_ = 0;
	_loc6_ = 0;
	_loc7_ = 0;
	_loc2_ = As3Bytes_new();
	As3Bytes_writeUnsignedInt(_loc2_, 2303741511u);
	As3Bytes_writeUnsignedInt(_loc2_, 218765834);
	_loc3_ = As3Bytes_new();
	As3Bytes_writeInt(_loc3_, param1->width);
	As3Bytes_writeInt(_loc3_, param1->height);
	As3Bytes_writeUnsignedInt(_loc3_, 134610944);
	As3Bytes_writeByte(_loc3_, 0);
	PNGEncoder_writeChunk(_loc2_, 1229472850, _loc3_);
	_loc4_ = As3Bytes_new();
	_loc5_ = 0;
	while (_loc5_ < param1->height) {
		As3Bytes_writeByte(_loc4_, 0);
		if (!param1->transparent) {
			_loc7_ = 0;
			while (_loc7_ < param1->width) {
				_loc6_ = BitmapData_getPixel((BitmapData *)param1, _loc7_, _loc5_);
				As3Bytes_writeUnsignedInt(_loc4_, AS3_UINT((((int32_t)((uint32_t)(((int32_t)(_loc6_) & 0xFFFFFF)) << (8 & 31))) | 0xFF)));
				_loc7_++;
			}
		} else {
			_loc7_ = 0;
			while (_loc7_ < param1->width) {
				_loc6_ = BitmapData_getPixel32((BitmapData *)param1, _loc7_, _loc5_);
				As3Bytes_writeUnsignedInt(_loc4_, AS3_UINT((((int32_t)((uint32_t)(((int32_t)(_loc6_) & 0xFFFFFF)) << (8 & 31))) | (int32_t)(AS3_SHR((int32_t)(_loc6_), 24)))));
				_loc7_++;
			}
		}
		_loc5_++;
	}
	As3Bytes_compress(_loc4_, NULL);
	PNGEncoder_writeChunk(_loc2_, 1229209940, _loc4_);
	PNGEncoder_writeChunk(_loc2_, 1229278788, NULL);
	return _loc2_;
	return NULL;
}

void PNGEncoder_static_init(void)
{
}
