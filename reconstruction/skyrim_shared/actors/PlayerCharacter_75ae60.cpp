// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x75ae60 PlayerCharacter::Function75ae60
// Adapted bodies: none
#include "PlayerCharacter_75ae60.h"

// Stores the handle of a_subject, or the invalid handle when there is no subject.
void PlayerCharacter::Function75ae60(BSHandleSource* a_subject)
{
    if (a_subject) {
        currentHandle = GetRefHandle(a_subject);
    } else {
        currentHandle = kInvalidRefHandle;
    }
}
