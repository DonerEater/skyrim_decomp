// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through ResourceSlot_d076c0.h).
// Code origin: original reconstruction from the pinned image listing; the steps are those of the merged 0xe18360 (unmapped/support/FreeFunction_e18360).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xe18ac0 GFxImageHolder::`scalar deleting destructor'
// CI hash: 0xe18ac0 ??_GGFxImageHolder@@UEAAPEAXI@Z
// Adapted bodies: the destructor from the function at 0xe18360 in the merged unmapped/support/FreeFunction_e18360.cpp
#include "GFxImageHolder_e18ac0.h"

// Tells the listeners; the members then give up what they hold.
GFxImageHolder::~GFxImageHolder()
{
    if (multiple) {
        for (std::uint32_t i = 0; i < list->count; ++i) {
            list->entries[i]->Detach(this);
        }
    } else if (single) {
        single->Detach(this);
    }
}
