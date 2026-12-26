// Source exposure: mixed (community declarations; the executable's RTTI; the pinned image listing).
// Code origin: written from the pinned image listing after the inline constructor in the merged header unmapped/support/TESRegionDataLandscape_250a90.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: the constructor of TESRegionDataLandscape (unmapped/support/TESRegionDataLandscape_250a90.h of this repository)
// 0x250710 TESRegionDataLandscape::TESRegionDataLandscape
#include "TESRegionDataLandscape_250710.h"
#include "../../bscore/AutoMemContext.h"

// The allocation context texture names are stored under.
constexpr std::uint32_t kFormContext = 0x65;

// Copies the shared region data, then makes a new icon with the file name of the other icon.
TESRegionDataLandscape::TESRegionDataLandscape(const TESRegionDataLandscape& a_other) :
    TESRegionData(a_other)
{
    TESTexture* const newIcon = new TESTexture();
    icon = newIcon;
    const char* const fileName = a_other.icon->textureName.text;
    AutoMemContext context(kFormContext);
    newIcon->textureName = fileName;
}
