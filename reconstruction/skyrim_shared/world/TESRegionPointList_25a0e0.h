// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling game-code declarations; through TESRegionDataList_251000.h, a location in the f4_decomp sibling, only named by the origin check; the pinned image listing).
// Code origin: written from the pinned image listing; the list type comes from the included TESRegionDataList_251000.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this header; the list helpers are in the included header, which names their source
// BSSimpleList: from skyrim_shared/world/TESRegionDataList_251000.h, labelled there
// TESRegionPoint, TESRegionPoint::point, NiPoint2, NiPoint2::x, NiPoint2::y: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESRegionPointList, lastScaleResult, ScaleResult, ownsPointMemory, minimums, maximums, distanceInsideAtMax: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// iCount: SIBLING(fo4-private@1b765c70, author-permission); the name the merged skyrim_shared/world/TESRegionPointList_25b250.h uses
// TESRegionPointList::Find: CRASHLOGGER_PDB(59818@2026.10.24)
// TESRegionPointList::Function25a0e0: GUESS(low); placeholder name, the owner follows from the layout and the call to Find
// a_point, a_tolerance, node, entry: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESRegionDataList_251000.h"

class NiPoint2
{
public:
    float x;  // 00
    float y;  // 04
};
static_assert(sizeof(NiPoint2) == 0x8, "NiPoint2 size");

class TESRegionPoint
{
public:
    NiPoint2 point;  // 00
};
static_assert(sizeof(TESRegionPoint) == 0x8, "TESRegionPoint size");

// The outline of a region.
class TESRegionPointList : public BSSimpleList<TESRegionPoint*>
{
public:
    struct ScaleResult;

    TESRegionPoint* Find(TESRegionPoint* a_point, float a_tolerance);  // separate copy at 0x25a430, matched in TESRegionPointList25a430

    bool Function25a0e0(TESRegionPoint* a_point, float a_tolerance);  // compared: 0x25a0e0

    ScaleResult*  lastScaleResult;      // 10
    bool          ownsPointMemory;      // 18
    NiPoint2      minimums;             // 1C
    NiPoint2      maximums;             // 24
    std::uint32_t distanceInsideAtMax;  // 2C
    std::uint32_t iCount;               // 30
};
static_assert(offsetof(TESRegionPointList, ownsPointMemory) == 0x18, "ownsPointMemory offset");
static_assert(offsetof(TESRegionPointList, minimums) == 0x1C, "minimums offset");
static_assert(offsetof(TESRegionPointList, maximums) == 0x24, "maximums offset");
static_assert(offsetof(TESRegionPointList, iCount) == 0x30, "iCount offset");
static_assert(sizeof(TESRegionPointList) == 0x38, "TESRegionPointList size");
