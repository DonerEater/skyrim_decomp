// Source exposure: mixed (community headers; 2013 map names; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; Skyrim keeps no list of released IDs, so only the counting part is reused; the limits and the lock follow the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1bda30 TESDataHandler::GetNextID
// CI hash: 0x1bda30 ?GetNextID@TESDataHandler@@QEAAIXZ
// Adapted bodies: TESDataHandler::GetNextID from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_5_o2.cpp:226 (CC0-1.0)
// id: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// gSaveLoadGame_3223e18: GUESS(low)
#include "TESDataHandler_1bda30.h"

#include "../../bscore/BSSpinLock.h"

extern BGSSaveLoadGame* gSaveLoadGame_3223e18;
extern BSSpinLock gGetNextIDLock_21a36c0;

inline bool TESDataHandler::IsFormIDInUse(std::uint32_t a_formID)
{
    if (TESForm::LookupByID_1e5860(a_formID)) {
        return true;
    }
    if (gSaveLoadGame_3223e18->IsFormIDInUse_618130(a_formID)) {
        return true;
    }
    return false;
}

// Returns a form ID that no form uses and moves the counter behind it; the lock keeps two threads from getting the same.
std::uint32_t TESDataHandler::GetNextID()
{
    gGetNextIDLock_21a36c0.Lock();
    while (IsFormIDInUse(nextID)) {
        AdvanceNextID();
    }
    const std::uint32_t id = nextID;
    AdvanceNextID();
    gGetNextIDLock_21a36c0.Unlock();
    return id;
}
