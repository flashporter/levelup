/* Level Up!: the READY button of the loading picture is on the lower screen (PortHooks.c). It stays a button above, unseen
   (Flash: a thing of alpha 0 is still clicked).
   ADAPTATION: Flash has no second screen. */
#include "platform/flash/port_hooks.h"

NewgroundsFlxFactory *Lev_loading;

/* as2c-base: 6962b6c7aa50 */
void NewgroundsFlxFactory_onEnterFrame(NewgroundsFlxFactory *self, Event *param1)
{
	Lev_loading = self;
	NewgroundsFlxFactory_onEnterFrame__base(self, param1);
	if (self->playButton != NULL) {
		DisplayObject_set_alpha((DisplayObject *)self->playButton, 0);
		/* the word LOADING, which the button covered, is the picture just under it */
		DisplayObjectContainer *b = (DisplayObjectContainer *)self->Buffer;
		int32_t n = DisplayObjectContainer_get_numChildren(b);
		if (n >= 2) {
			DisplayObjectContainer_getChildAt(b, n - 2)->visible = false;
		}
	}
}

/* as2c-base: eeec3e76ba0f */
void NewgroundsFlxFactory_load(NewgroundsFlxFactory *self, MouseEvent *param1)
{
	Lev_loading = NULL;
	NewgroundsFlxFactory_load__base(self, param1);
}
