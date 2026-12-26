// Source exposure: mixed (sibling sources; community headers; the pinned image listing; CrashLogger PDB names through the shared headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies; sizes and offsets are read from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ~TESRegion from fnv_decomp (CC0-1.0); the shared headers name theirs
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/region system/tesregion.cpp:219
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140280000_a_o2.cpp:872 (TESRegion::~TESRegion, an unnamed function there; read after drafting, nothing was taken from it)
// TESRegion, TESRegion::ClearData, TESRegion::Load, TESRegion::InitItemImpl, TESRegion::Validate, a_mod, dataList, pointLists, worldSpace, currentWeather, emittanceColor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESRegionDataList, TESRegionPointList, TESWorldSpace, TESWeather, NiColor, red, green, blue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// regionDataList, lastScaleResult, ownsPointMemory, minimums, maximums, distanceInsideAtMax, count, TESRegionData, TESRegionPoint: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk10, unk4C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"
#include "../../bscore/BSSimpleList_2e6870.h"
#include "../forms/TESForm_180a90.h"

class TESRegionData;

// The region's data entries.
struct TESRegionDataList
{
    ~TESRegionDataList();  // callee at 0x250e80

    BSSimpleList<TESRegionData*> regionDataList;  // 00
    bool                         unk10;           // 10
};
static_assert(sizeof(TESRegionDataList) == 0x18, "TESRegionDataList size");

struct TESRegionPoint;

// One outline of the region.
class TESRegionPointList : public BSSimpleList<TESRegionPoint*>
{
public:
    ~TESRegionPointList();  // callee at 0x2599f0

    void*         lastScaleResult;      // 10
    bool          ownsPointMemory;      // 18
    NiPoint2      minimums;             // 1C
    NiPoint2      maximums;             // 24
    std::uint32_t distanceInsideAtMax;  // 2C
    std::uint32_t count;                // 30
};
static_assert(sizeof(TESRegionPointList) == 0x38, "TESRegionPointList size");

class TESWorldSpace;
class TESWeather;

struct NiColor
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
};

class TESRegion : public TESForm
{
public:
    ~TESRegion() override;              // 00, deleting destructor compared: 0x24fc50
    void ClearData() override;          // 05
    bool Load(TESFile* a_mod) override;  // 06
    void InitItemImpl() override;       // 13
    virtual bool Validate();            // 3B

    TESRegionDataList*                 dataList;        // 20
    BSSimpleList<TESRegionPointList*>* pointLists;      // 28
    TESWorldSpace*                     worldSpace;      // 30
    TESWeather*                        currentWeather;  // 38
    NiColor                            emittanceColor;  // 40
    std::uint32_t                      unk4C;           // 4C
};
static_assert(offsetof(TESRegion, dataList) == 0x20, "dataList offset");
static_assert(sizeof(TESRegion) == 0x50, "TESRegion size");
