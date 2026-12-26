// Source exposure: mixed (community declarations; CrashLogger PDB layout; sibling sources through a solved unit; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9308d0 GiftMenu::Function9308d0
// it, object, gifter: GUESS(low)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "GiftMenu_9308d0.h"

// guess: brings the list up to date for every object that has changed hands: drops its entries, then lists again what the
// giver still has of it.
void GiftMenu::Function9308d0()
{
    for (BSTArrayConstIterator<TESBoundObject*> it = changedObjects.begin(); it != changedObjects.end(); ++it) {
        TESBoundObject* object = *it;  // the callee is given the address of this copy, not of the array's element
        itemList->Function903920(object);
    }

    // NOTE: original uses the giver without testing that the handle still names one.
    ActorPointer18ff80 gifter(g_gifterHandle3256688);
    for (BSTArrayConstIterator<TESBoundObject*> it = changedObjects.begin(); it != changedObjects.end(); ++it) {
        itemList->Function930c80(gifter->GetInventoryChanges(), *it, ItemFilter930c80());
    }
    changedObjects.Clear();
}
