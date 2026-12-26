// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling source fnv_decomp and f3_decomp; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: written from the pinned image listing, the list class after the merged reconstruction/skyrim_shared/quest/TESQuestStage_3e1820.h and reconstruction/unmapped/support/Obj3955c0.cpp; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x394330 BGSNote::~BGSNote
// CI hash: 0x394330 ??1BGSNote@@UEAA@XZ
// 0x395410 BGSNote::`scalar deleting destructor'
// CI hash: 0x395410 ??_GBGSNote@@UEAAPEAXI@Z
// Adapted bodies: BSSimpleList::RemoveAll after Obj3955c0::Clear (reconstruction/unmapped/support/Obj3955c0.cpp) and ~BSSimpleList in the header, both shaped like momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62 and :75 (CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561 (the same RemoveAll loop; cited for a resemblance only)
#include "BGSNote_394330.h"

// Unlinks the nodes after the head one by one, hands each to the callback or deletes it, and then clears the head's item.
template <class T>
inline void BSSimpleList<T>::RemoveAll(void (*a_deleter)(BSSimpleList*, void*), void* a_userData)
{
    while (next) {
        BSSimpleList* remaining = next->next;
        next->next = nullptr;
        if (a_deleter) {
            a_deleter(next, a_userData);
        } else {
            delete next;
        }
        next = remaining;
    }
    item = nullptr;
}

// Clears the note before its members and bases go.
BGSNote::~BGSNote()
{
    ClearNote();
}
