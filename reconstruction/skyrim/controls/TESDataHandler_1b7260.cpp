// Source exposure: mixed (community declarations; 2013 map symbol names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1b7260 TESDataHandler::Function1b7260
// Adapted bodies: none
#include "TESDataHandler_1b7260.h"

// Calls Function3c28e0 on every non-player character in the handler's form array whose level follows the player's.
void TESDataHandler::Function1b7260()
{
    for (BSTArrayIterator<TESNPC*> it = formArrays[kNPCFormType].Begin(); it != formArrays[kNPCFormType].End(); ++it) {
        TESNPC* const npc = *it;
        if (npc && npc->LevelFollowsPlayer()) {
            npc->Function3c28e0(0);
        }
    }
}
