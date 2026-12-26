// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: the compared function was written from the pinned image listing; the region walk in the header is adapted from the cited sibling body; names are labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_2_o2.cpp:302 (ForEach with the region test inlined, a function of its own there)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_1_f5_mbstarrayheap-bstarray.cpp:137 (types and member names)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_7_o2.cpp:192 resembles TESRegion::IsDeleted (found by the origin check, not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: RegionSetIntersectTester's call operator and TESRegion::IsDeleted from the cited siblings.
// PlayerRegionState: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view, the PDB calls the two members regions and unk41
// BorderRegions, bLastTestInBorderRegion, IsInsideRegion, IsDeleted, TESRegionPoint::TESRegionPoint, x, y, RegionSetIntersectTester, testPoint, bInsideARegion: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESRegion, Validate, pointLists, TESRegionPointList, RE::TESRegionPoint: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members read here
// Function7798f0, a_position, a_point, a_region, tester, kDeletedBit, unk00, unk20, unk40, unk42: GUESS(low)
// The types of the included headers are declared and labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0980.h"
#include "../../bscore/BSSimpleList_7f6c40.h"
#include "../../gamebryo/nimain/NiPoint3_331c458.h"
#include "../forms/TESForm_154440.h"

struct TESRegionPoint
{
    // guess: takes x and y of the position.
    explicit TESRegionPoint(const NiPoint3& a_position);  // callee at 0x2591e0

    float x;  // 00
    float y;  // 04
};

class TESRegionPointList
{
public:
    bool IsInsideRegion(const TESRegionPoint* a_point) const;  // callee at 0x25ad80
};

class TESRegion : public TESForm
{
public:
    static constexpr std::uint32_t kDeletedBit = 5;

    // Tells whether the region's record is marked as deleted.
    bool IsDeleted() const { return ((formFlags >> kDeletedBit) & 1) != 0; }

    virtual bool Validate();  // 3B

    std::uint64_t                      unk20;       // 20
    BSSimpleList<TESRegionPointList*>* pointLists;  // 28
};
static_assert(offsetof(TESRegion, pointLists) == 0x28, "TESRegion::pointLists offset");

// Looks for a region that has the point inside.
struct RegionSetIntersectTester
{
    // Tests one region; stops the walk when the point is inside.
    BSContainer::ForEachResult operator()(TESRegion* const& a_region)
    {
        if (!a_region->IsDeleted()) {
            for (const BSSimpleList<TESRegionPointList*>* node = a_region->pointLists; !bInsideARegion && node && !node->IsEmpty(); node = node->m_pkNext) {
                bInsideARegion = node->m_item->IsInsideRegion(testPoint);
            }
        }
        return bInsideARegion ? BSContainer::ForEachResult::kStop : BSContainer::ForEachResult::kContinue;
    }

    const TESRegionPoint* testPoint;       // 00
    bool                  bInsideARegion;  // 08
};

// Partial view: the base classes are part of unk00.
class PlayerRegionState
{
public:
    bool Function7798f0(const NiPoint3& a_position);  // compared: 0x7798f0

    std::uint8_t         unk00[0x28];              // 00
    BSTArray<TESRegion*> BorderRegions;            // 28
    bool                 unk40;                    // 40
    bool                 bLastTestInBorderRegion;  // 41
    std::uint8_t         unk42[0x1E];              // 42
};
static_assert(offsetof(PlayerRegionState, bLastTestInBorderRegion) == 0x41, "PlayerRegionState::bLastTestInBorderRegion offset");
static_assert(sizeof(PlayerRegionState) == 0x60, "PlayerRegionState size");
