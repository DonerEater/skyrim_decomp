// Source exposure: mixed (community headers; CrashLogger PDB names and layouts through TESObjectREFR_2e8f80.h; sibling decompilation code through TESObjectCELL_2bec10.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2e8f80 TESObjectREFR::ClampToGround
// CI hash: 0x2e8f80 ?ClampToGround@TESObjectREFR@@QEAA_NXZ
// grounded, landHeight: GUESS(low)
// Adapted bodies: none
#include "TESObjectREFR_2e8f80.h"

// Puts the object on the land below or above it. Fails where the cell has no land.
bool TESObjectREFR::ClampToGround()
{
    if (parentCell) {
        NiPoint3 grounded = { position.x, position.y, position.z };
        float    landHeight;
        if (parentCell->GetLandHeight(grounded, landHeight)) {
            grounded.z = landHeight;
            SetPosition(grounded);
            return true;
        }
    }
    return false;
}
