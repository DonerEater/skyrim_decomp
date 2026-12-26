// Source exposure: mixed (the pinned image listing and its run-time type information; sibling source f3_decomp and f4_decomp, not opened while drafting; through the included headers, community headers and sibling symbol-file names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4485f0 BGSAIWorldLocationRefRadius::GetLocation4485f0
// CI hash: 0x4485f0 ?GetLocation4485f0@BGSAIWorldLocationRefRadius@@QEBA_NAEAUWorldPlace@@@Z
// Adapted bodies: none
#include "BGSAIWorldLocationRefRadius_4485f0.h"

// Hands out the place of the reference that the handle names. Without a reference it is a fixed point in no space, and
// the function returns false.
bool BGSAIWorldLocationRefRadius::GetLocation4485f0(WorldPlace& a_place) const
{
    const ObjectRefHandlePtr reference(hRef);
    a_place = reference ? reference->GetPlace2f0b70() : WorldPlace(g_noPoint20ced88, nullptr);
    return static_cast<bool>(reference);
}
