// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from this project's reconstruction of 0x9ad350 (reconstruction/unmapped/support/JournalMenu_9ad350.cpp).
// Adapted bodies: JournalMenu::~JournalMenu, adapted from this project's reconstruction of 0x9ad350 (reconstruction/unmapped/support/JournalMenu_9ad350.cpp).
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x9abcb0 JournalMenu::~JournalMenu
// CI hash: 0x9abcb0 ??1JournalMenu@@UEAA@XZ
#include "JournalMenu_9abcb0.h"

// Close the journal panels and remove their delegates and event subscriptions.
JournalMenu::~JournalMenu()
{
    if ((flags & 0x80u) > 0) {
        JournalMenuSetOpen(g_journalMenuManager, false);
    }

    first.Close();
    delegate->Remove(&first);
    middle.Close();
    delegate->Remove(&middle);
    last.Close();
    delegate->Remove(&last);

    JournalMenuSend(g_journalMenuEvent);
    JournalMenuDetach(g_journalMenuInput, this);
    JournalMenuUnregister(&JournalMenuGetSystem()->events, this);
    JournalMenuUnblur(g_journalMenuBlur);
}
