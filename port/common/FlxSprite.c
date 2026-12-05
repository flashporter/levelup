/* Level Up!: the pictures of the story's end are in relief (port/depth, port/make_depth.py).
   ADAPTATION: Flash has no stereo picture; the left eye is the original frame. */
#include "platform/flash/port_hooks.h"

extern const FlxSprite *LU_picture;   /* LevEventManager.c */
extern const char *LU_pictureName;

/* as2c-base: 432837a1d813 */
void FlxSprite_render(FlxSprite *self)
{
	bool relief = self == LU_picture && Stereo_maxShift > 0 && Relief_picture(LU_pictureName, 0, 320, 240, 8, 0);
	int32_t was = relief ? Stereo_enter(0) : 0;
	FlxSprite_render__base(self);
	if (relief) {
		Stereo_leave(was);
		Stereo_lie();
	}
}
