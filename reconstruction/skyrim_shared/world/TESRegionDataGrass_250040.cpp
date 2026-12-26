// Source exposure: mixed (community and sibling declarations and CrashLogger PDB names, through the included headers; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x250040 TESRegionDataGrass_250040::TESRegionDataGrass_250040
// CI hash: 0x250040 ??0TESRegionDataGrass_250040@@QEAA@PEBVUnk24fe90@@@Z
// Adapted bodies: none
#include "TESRegionDataGrass_250040.h"

// Copies the settings of other region data, and its grass list when that is grass data too; otherwise starts an empty list.
TESRegionDataGrass_250040::TESRegionDataGrass_250040(const Unk24fe90* a_source) :
    Unk24fe90(*a_source)
{
    if (a_source->GetType() == 6) {
        grassObjects = Function254ce0(static_cast<const TESRegionDataGrass_250040*>(a_source)->grassObjects, nullptr);
    } else {
        grassObjects = new TESRegionGrassObjectList(true);
    }
}
