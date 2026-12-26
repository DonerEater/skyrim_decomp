// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: drafted from the pinned image listing; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9458f0 InventoryMenu::Function9458f0
// Adapted bodies: none
#include "InventoryMenu_9458f0.h"

#include "bsscript/Actor_6ad970.h"

// guess: brings the item list up to date: the items of every changed object are removed, then listed anew from the player's inventory.
void InventoryMenu::Function9458f0()
{
    for (BSTArrayIterator<TESBoundObject*> place = unk60.Begin(); place != unk60.End(); ++place) {
        TESBoundObject* const changed = *place;
        itemList->Function903920(changed);
    }
    for (BSTArrayIterator<TESBoundObject*> place = unk60.Begin(); place != unk60.End(); ++place) {
        TESBoundObject* const changed = *place;
        itemList->AddObject(g_player3230778->GetInventoryChanges(), changed);
    }
    unk60.Clear();
}
