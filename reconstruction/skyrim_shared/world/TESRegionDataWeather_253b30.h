// Source exposure: mixed (community and sibling declarations and CrashLogger PDB names, through the included headers; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESRegionDataWeather_253b30: EXE_RTTI; the class TESRegionDataWeather, whose table it installs
// weatherEntries, a_source: GUESS(low)
// Unk24fe90 (the base TESRegionData), WeatherEntryList: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/leaves/Unk24fe90_24fe90.h"
#include "unmapped/support/TESRegionDataWeather_253c20.h"

// The merged TESRegionDataWeather copies from its own class only; this constructor takes any region data.
class TESRegionDataWeather_253b30 : public Unk24fe90
{
public:
    explicit TESRegionDataWeather_253b30(const Unk24fe90* a_source);  // compared: 0x253b30
    ~TESRegionDataWeather_253b30() override;

    WeatherEntryList weatherEntries;  // 10
};
static_assert(offsetof(TESRegionDataWeather_253b30, weatherEntries) == 0x10, "weather list offset");
static_assert(sizeof(TESRegionDataWeather_253b30) == 0x20, "TESRegionDataWeather size");
