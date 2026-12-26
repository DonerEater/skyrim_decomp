// Source exposure: mixed (the pinned image listing; through BSTArray_ce0a20.h: sibling game-code names and bodies, 2013 map names, image type info, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; BSTArray comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x124ecc0 Function124ecc0
// Adapted bodies: none
#include "FreeFunction_124ecc0.h"

// Appends the 16-bit value of each flagged entry in a_owner->entries10 to both target arrays.
void Function124ecc0(Owner_124ecc0* a_owner)
{
    for (std::uint32_t i = 0; i < a_owner->entries10.QSize(); ++i) {
        if (a_owner->entries10[i]->flag02 != 0) {
            a_owner->target40->listF0.Add(a_owner->entries10[i]->value00);
            a_owner->target50->listA8.Add(a_owner->entries10[i]->value00);
        }
    }
}
