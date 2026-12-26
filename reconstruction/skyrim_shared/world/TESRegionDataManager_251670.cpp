// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; community declarations through the shared header bscore/MemoryManager.h; the Fallout 3 sibling and the Fallout 4 symbol file through the shared header bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x251670 TESRegionDataManager_251670::ConstructRegionData
// Adapted bodies: none.
#include "TESRegionDataManager_251670.h"

// Creates an empty region data record of the given kind; other kinds give null.
RegionData_251670* TESRegionDataManager_251670::ConstructRegionData(std::int32_t a_type)
{
    AutoMemContext context(0x65);
    RegionData_251670* data = nullptr;
    switch (a_type) {
    case 3:
        data = new RegionWeather_251670();
        break;
    case 4:
        data = new RegionMap_251670();
        break;
    case 5:
        data = new RegionLandscape_251670();
        break;
    case 6:
        data = new RegionGrass_251670();
        break;
    case 7:
        data = new RegionSound_251670();
        break;
    }
    return data;
}
