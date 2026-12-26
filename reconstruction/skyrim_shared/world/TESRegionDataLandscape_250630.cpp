// Source exposure: mixed (community headers; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; there the same steps stand in the copying constructor; the default texture follows the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x250630 TESRegionDataLandscape::TESRegionDataLandscape
// CI hash: 0x250630 ??0TESRegionDataLandscape@@QEAA@XZ
// Adapted bodies: TESRegionDataLandscape::TESRegionDataLandscape from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140280000_c_f4.cpp:141 (CC0-1.0)
// kDefaultCanopyShadow_18097b8: GUESS(low)
#include "TESRegionDataLandscape_250630.h"

extern const char kDefaultCanopyShadow_18097b8[];

// Starts with the game's default canopy shadow.
TESRegionDataLandscape::TESRegionDataLandscape()
{
    canopyShadowTexture = new TESTexture();
    SetCanopyShadowTexture(kDefaultCanopyShadow_18097b8);
}
