// Source exposure: mixed (community declarations; sibling sources; merged units; the pinned image listing; the sources of the included headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_e_o2.cpp:852
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_e_o2.cpp:827 (AddTail)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:210 (names, through the merged bscore/BSSimpleList_1c7780.h, not included here)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:43699 (the same function there)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraFollowerSwimBreadcrumbs, ExtraFollowerSwimBreadcrumbs::~ExtraFollowerSwimBreadcrumbs, ExtraFollowerSwimBreadcrumbs::GetType, leaderState, leaderLocation, leaderNavMeshID, crumbs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraFollowerSwimBreadcrumb, startLocation, startNavMeshID, endLocation, endNavMeshID, enteringWater, BREADCRUMB_STATE, kInvalid, kOnGround, kInWater: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UpdateLeaderInfo: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kSwimBreadcrumbMemoryContext, a_size, a_state, a_location, a_navMeshID, context, added, crumb: GUESS(low)
// AutoMemContext, MemoryManager: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSimpleList_1870f0.h"
#include "../../gamebryo/nimain/NiPoint3_7ab700.h"
#include "ExtraDataList_6b3a20.h"
#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

constexpr std::uint32_t kSwimBreadcrumbMemoryContext = 0x61;

enum class BREADCRUMB_STATE
{
    kInvalid = 0,
    kOnGround = 1,
    kInWater = 2,
};

// One place where the leader went into or out of the water.
struct ExtraFollowerSwimBreadcrumb
{
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    NiPoint3      startLocation;   // 00
    std::uint32_t startNavMeshID;  // 0C
    NiPoint3      endLocation;     // 10
    std::uint32_t endNavMeshID;    // 1C
    bool          enteringWater;   // 20
};
static_assert(sizeof(ExtraFollowerSwimBreadcrumb) == 0x24, "ExtraFollowerSwimBreadcrumb size");

class ExtraFollowerSwimBreadcrumbs : public BSExtraData
{
public:
    ~ExtraFollowerSwimBreadcrumbs() override;  // 00
    ExtraDataType GetType() const override;    // 01

    bool UpdateLeaderInfo(BREADCRUMB_STATE a_state, NiPoint3 a_location, std::uint32_t a_navMeshID);

    BREADCRUMB_STATE                           leaderState;      // 10
    NiPoint3                                   leaderLocation;   // 14
    std::uint32_t                              leaderNavMeshID;  // 20
    BSSimpleList<ExtraFollowerSwimBreadcrumb*> crumbs;           // 28
};
static_assert(sizeof(ExtraFollowerSwimBreadcrumbs) == 0x38, "ExtraFollowerSwimBreadcrumbs size");
