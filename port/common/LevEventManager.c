/* Level Up!: which picture of the story is shown (FlxSprite.c draws it in relief) */
#include "platform/flash/port_hooks.h"

const FlxSprite *LU_picture;
const char *LU_pictureName;

/* as2c-base: b75829819e6e */
void LevEventManager_event_image(LevEventManager *self, const char *param1)
{
	LU_picture = NULL;
	/* (the script goes on inside: what it shows next is the later one) */
	LevEventManager_event_image__base(self, param1);
	if (LU_picture == NULL && param1 != NULL && !as3_streq(param1, "none")) {
		LU_picture = self->image_object, LU_pictureName = param1;
	}
}
