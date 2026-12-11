/* Level Up!: the answers of a choice in the player's language. The script's <choice> holds <yes> and <no>, and the game
   shows the NAMES of those elements (LevEventManager.run), which the language tables cannot name: they are read here as
   port texts (port.choice_yes, port.choice_no in port/lang). The game's own "Yes / No" (m_choice_string) is never shown. */
#include "platform/flash/port_hooks.h"

/* as2c-base: 53bc68c435d8 */
void LevHUDEvent_setChoice(LevHUDEvent *self, As3List *param1)
{
	As3List *names = List_new();
	for (int32_t i = 0; param1 != NULL && i < param1->length; i++) {
		const char *name = any_to_str(List_get(param1, i));
		if (name != NULL && strcmp(name, "yes") == 0) {
			name = PORT_TEXT("choice_yes", "yes");
		} else if (name != NULL && strcmp(name, "no") == 0) {
			name = PORT_TEXT("choice_no", "no");
		}
		List_push(names, any_str(name));
	}
	LevHUDEvent_setChoice__base(self, names);
}
