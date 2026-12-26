// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the class is modelled on the unit skyrim/interface/ItemList_904150.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this header
// MagicItemList: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; CrashLogger names another member at 0x956ef0, and three functions here repeat those of ItemList at 0x904150, 0x904560 and 0x905290
// MagicItemList::Function956c10, MagicEntry: GUESS(low); the names the merged unit skyrim/interface/MagicMenu_954710.h uses
// MagicItemList::MagicItemList, MagicItemList::~MagicItemList, MagicItemList::Function956980: GUESS(low)
// view, root, entryList, items, unk50, a_view, a_root: GUESS(low); members named after those of ItemList, whose offsets are the same
// GPtr, GFxMovieView, GFxValue, BSTArray, g_memberName196f628, g_memberName196f650: from skyrim/interface/ItemList_904150.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "ItemList_904150.h"

class MagicEntry;

// The list of spells and effects the magic menu shows.
class MagicItemList
{
public:
    MagicItemList(const GPtr<GFxMovieView>& a_view, const GFxValue& a_root);  // compared: 0x9554d0
    ~MagicItemList();                                                         // compared: 0x955ab0

    MagicEntry* Function956c10();  // compared: 0x956c10
    void        Function956980();  // callee at 0x956980; a guess: destroys the entries and empties the list

    GPtr<GFxMovieView>    view;       // 00
    GFxValue              root;       // 08
    GFxValue              entryList;  // 20
    BSTArray<MagicEntry*> items;      // 38
    bool                  unk50;      // 50
};
static_assert(offsetof(MagicItemList, root) == 0x08, "MagicItemList::root offset");
static_assert(offsetof(MagicItemList, entryList) == 0x20, "MagicItemList::entryList offset");
static_assert(offsetof(MagicItemList, items) == 0x38, "MagicItemList::items offset");
static_assert(offsetof(MagicItemList, unk50) == 0x50, "MagicItemList::unk50 offset");
static_assert(sizeof(MagicItemList) == 0x58, "MagicItemList size");
