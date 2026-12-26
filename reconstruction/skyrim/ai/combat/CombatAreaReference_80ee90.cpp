// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing; names as labelled in the header; CombatAreaReference::Update resembles the sibling body cited below, which was read only after this one was written and gave names, no code
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x80ee90 CombatAreaReference::Update
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ff0000_b_f5.cpp:281
#include "CombatAreaReference_80ee90.h"

// Every quarter second moves the area to where its reference is now; without the reference the area is no longer active.
void CombatAreaReference::Update()
{
    constexpr float kUpdateInterval = 0.25f;

    if (unk54.IsElapsed()) {
        if (reference.handle) {
            RefrPointer17ebe0 refr(reference);
            if (!refr) {
                bActive = false;
            } else if (reference.handle != controller->GetAttackerHandle().handle) {
                ReferencePositionInSpace current;
                location = TESObjectREFR::GetReferencePositionInSpace(*refr.get(), current);
            }
        }
        unk54.Start(kUpdateInterval);
    }
}
