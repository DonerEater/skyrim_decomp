// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2bf7f0 TESObjectCELL_2bf7f0::SetCanTravelFromHere
// Adapted bodies: none
#include "TESObjectCELL_2bf7f0.h"

// Allows or forbids to travel away from the cell.
void TESObjectCELL_2bf7f0::SetCanTravelFromHere(bool a_canTravel)
{
    const bool set = (cellFlags & kIsInteriorCell) != 0 ? !a_canTravel : a_canTravel;
    if (set) {
        cellFlags |= kCanTravelFromHere;
    } else {
        cellFlags &= ~kCanTravelFromHere;
    }
}
