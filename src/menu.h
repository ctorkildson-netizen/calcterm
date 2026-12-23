/* menu.h -- the setup menu (Alt+F5), over the terminal. */
#ifndef MENU_H
#define MENU_H

#include "vt.h"

bool menu_leave(void);	/* back to the shell, as the menu's Quit; false: no shell to go back to */
void menu_run(vt *t);	/* returns when it's closed; the terminal's to be drawn again */
void apply_settings(vt *t);

#endif
