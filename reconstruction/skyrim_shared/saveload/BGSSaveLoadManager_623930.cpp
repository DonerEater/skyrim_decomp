// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included header).
// Code origin: drafted from the pinned image listing, except that the walk over the list follows a solved unit; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x623930 BGSSaveLoadManager::Function623930
// Adapted bodies: the walk that deletes the entries is that of OwnedPointerArray_2f7390::DeleteAll in bscore/OwnedPointerArray_2f7390.cpp (CC0-1.0); the headers name their own
#include "BGSSaveLoadManager_623930.h"

// Deletes every save entry in the list, frees the list and resets the list state.
void BGSSaveLoadManager::Function623930(BSTArray<BGSSaveLoadFileEntry*>* a_list)
{
    a_list->ForEach([](BGSSaveLoadFileEntry* a_entry) {
        delete a_entry;
        return true;
    });
    a_list->clear(true);
    unk118 = 0;
    saveCount = 0;
}
