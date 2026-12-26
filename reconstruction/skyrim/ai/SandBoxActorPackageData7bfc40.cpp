// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations and the public Fallout: New Vegas and Fallout 3 sibling decompilations and a CrashLogger name through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x7bfc40 SandBoxActorPackageData7bfc40::ReleaseFurnitureMarker
// CI hash: 0x7bfc40 ?ReleaseFurnitureMarker@SandBoxActorPackageData7bfc40@@QEAAXXZ
// Adapted bodies: none
#include "SandBoxActorPackageData7bfc40.h"

// Stops using the furniture marker: frees it, unless the game data is just being cleared, and forgets it.
void SandBoxActorPackageData7bfc40::ReleaseFurnitureMarker()
{
    DataHandler482320* const data = DataHandler482320::singleton;
    if (!data || !data->IsClearingData())
    {
        const HeldFurniture482320 reference(furniture);
        if (reference)
        {
            reference->FreeMarker(furnitureMarker, nullptr, false, false);
        }
    }
    furniture = nullptr;
    furnitureMarker = kNoMarker;
}
