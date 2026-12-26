// Source exposure: mixed (community headers; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the classes come from TESRegionDataLandscape_250630.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2507f0 TESRegionDataLandscape::TESRegionDataLandscape
// CI hash: 0x2507f0 ??0TESRegionDataLandscape@@QEAA@AEBVTESRegionData@@@Z
// Adapted bodies: TESRegionDataLandscape::TESRegionDataLandscape from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140280000_c_f4.cpp:141 (CC0-1.0)
// a_data, kLandscapeType: GUESS(low)
#include "TESRegionDataLandscape_2507f0.h"

// Copies the region data; the canopy shadow is taken over only from other landscape data.
TESRegionDataLandscape::TESRegionDataLandscape(const TESRegionData& a_data) : TESRegionData(a_data)
{
    constexpr std::uint32_t kLandscapeType = 5;

    canopyShadowTexture = new TESTexture();
    if (a_data.GetType() == kLandscapeType) {
        SetCanopyShadowTexture(static_cast<const TESRegionDataLandscape&>(a_data).canopyShadowTexture->textureName.data);
    }
}
