/* flash/system/ImageDecodingPolicy.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *ImageDecodingPolicy_ON_DEMAND = "onDemand";
const char *ImageDecodingPolicy_ON_LOAD = "onLoad";

const As3Class ImageDecodingPolicy_class = {
	"ImageDecodingPolicy", NULL, (void *(*)(void))ImageDecodingPolicy_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.system::ImageDecodingPolicy",
};

ImageDecodingPolicy *ImageDecodingPolicy_new(void)
{
	ImageDecodingPolicy *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ImageDecodingPolicy_class;
	ImageDecodingPolicy_fields((ImageDecodingPolicy *)self);
	ImageDecodingPolicy_ctor(self);
	return self;
}

void ImageDecodingPolicy_ctor(ImageDecodingPolicy *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void ImageDecodingPolicy_fields(ImageDecodingPolicy *self)
{
}

void ImageDecodingPolicy_static_init(void)
{
}
