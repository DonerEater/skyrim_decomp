// Source exposure: mixed (community and sibling declarations and CrashLogger PDB names, through the included headers; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x253b30 TESRegionDataWeather_253b30::TESRegionDataWeather_253b30
// CI hash: 0x253b30 ??0TESRegionDataWeather_253b30@@QEAA@PEBVUnk24fe90@@@Z
// Adapted bodies: none
#include "TESRegionDataWeather_253b30.h"

// Copies the settings of other region data, and its weather list when that is weather data too.
TESRegionDataWeather_253b30::TESRegionDataWeather_253b30(const Unk24fe90* a_source) :
    Unk24fe90(*a_source)
{
    unk08 = a_source->unk08;
    unk0a = a_source->unk0a;
    if (a_source->GetType() == 3) {
        weatherEntries.CopyFrom(&static_cast<const TESRegionDataWeather_253b30*>(a_source)->weatherEntries, false);
    }
}
