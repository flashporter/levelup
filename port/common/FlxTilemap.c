/* Level Up!: the hills (which the game already scrolls at half speed) are far away, the walls behind the ground a little.
   ADAPTATION: Flash has no stereo picture; the left eye is the original frame. */
#include "platform/flash/port_hooks.h"

/* as2c-base: 96f7edfe75db */
void FlxTilemap_render(FlxTilemap *self)
{
	const LevGameState *s = FlxG_state != NULL && as3_is(FlxG_state, &LevGameState_class) ? (const LevGameState *)FlxG_state : NULL;
	float depth = 0;
	if (s != NULL) {
		depth = self == s->m_par_tilemap ? 0.8f : self == s->m_bg1_tilemap ? 0.35f : self == s->m_bg2_tilemap ? 0.2f : 0;
	}
	int32_t was = Stereo_enter(depth);
	FlxTilemap_render__base(self);
	Stereo_leave(was);
}
