// Source exposure: mixed (community declarations; CrashLogger PDB layout; sibling sources through a solved unit; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GiftMenu, GiftMenu::itemList, GiftMenu::itemCard, ItemList, ItemCard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GiftMenu::OpenMenu_Impl, a_gifter, a_receiver, a_callbackFn, a_filterList, a_showStolenItems, a_useFavorPoints, IGiftMenuScriptCallback: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BGSListForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_gifterHandle3256688: GUESS(low); after the getter in powerof3/CommonLibSSE src/RE/G/GiftMenu.cpp
// GiftMenu::Function9308d0, ItemList::Function903920, ItemList::Function930c80, a_object, a_changes, a_filter, GiftMenu::unk00: GUESS(low)
// ItemFilter930c80: STANDIN GUESS(low)
// GiftMenu::changedObjects: GUESS(low); unk58 in the community header, an array of untyped pointers there; ItemList::Function903920 looks for each element as the object of an inventory entry
// The types of the included headers are declared and labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0980.h"
#include "../../skyrim_shared/refs/HandleManager18ff80_18ff80.h"

class BGSListForm;
class IGiftMenuScriptCallback;
struct ItemCard;

extern ActorHandle g_gifterHandle3256688;  // data at 0x3256688

// guess: a filter without data that chooses what the menu may list. Both callers in the image (0x930390 and 0x9308d0) pass
// the address of an object of their own that they never write, and ItemList::Function930c80 never reads it.
struct ItemFilter930c80
{
};

struct ItemList
{
    // Drops the entries that show the object.
    void Function903920(TESBoundObject* const& a_object);  // callee at 0x903920
    // Adds an entry for each stack of the object that passes the filter.
    void Function930c80(InventoryChanges* a_changes, TESBoundObject* a_object, const ItemFilter930c80& a_filter);  // callee at 0x930c80
};

// Partial view: the base class is part of unk00.
class GiftMenu
{
public:
    static void OpenMenu_Impl(Actor* a_gifter, Actor* a_receiver, BSTSmartPointer<IGiftMenuScriptCallback>* a_callbackFn,
        BGSListForm* a_filterList, bool a_showStolenItems, bool a_useFavorPoints);  // 0x930040, in GiftMenu_930040.cpp
    void Function9308d0();                                                           // compared: 0x9308d0

    std::uint8_t     unk00[0x48];  // 00
    ItemList*        itemList;     // 48
    ItemCard*        itemCard;     // 50
    BSTArray<TESBoundObject*> changedObjects;  // 58
};
static_assert(offsetof(GiftMenu, itemList) == 0x48, "GiftMenu::itemList offset");
static_assert(offsetof(GiftMenu, changedObjects) == 0x58, "GiftMenu::changedObjects offset");
