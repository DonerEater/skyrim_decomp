// Source exposure: mixed (community declarations; sibling sources cited below and through AutoMemContext.h; the image's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing; ExtraFollowerSwimBreadcrumbs::RemoveFirstCrumb was then checked against the cited CC0 Fallout 4 body
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none here; the list comes from bscore/BSSimpleList_1872d0.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400beda0.cpp:30
// ExtraFollowerSwimBreadcrumbs, leaderState, leaderLocation, leaderNavMeshID, crumbs, ExtraFollowerSwimBreadcrumb, startLocation, startNavMeshID, endLocation, endNavMeshID, enteringWater: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraFollowerSwimBreadcrumbs::RemoveFirstCrumb: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kMemoryContext, context, unk21, unk22, unk24: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSSimpleList_1872d0.h"
#include "gamebryo/nimain/NiPoint3_675110.h"
#include "skyrim_shared/extradata/BSExtraData_1872d0.h"

struct ExtraFollowerSwimBreadcrumb
{
    NiPoint3      startLocation;   // 00
    std::uint32_t startNavMeshID;  // 0C
    NiPoint3      endLocation;     // 10
    std::uint32_t endNavMeshID;    // 1C
    bool          enteringWater;   // 20
    std::uint8_t  unk21;           // 21
    std::uint16_t unk22;           // 22
};
static_assert(sizeof(ExtraFollowerSwimBreadcrumb) == 0x24, "ExtraFollowerSwimBreadcrumb size");

class ExtraFollowerSwimBreadcrumbs : public BSExtraData
{
public:
    // guess: the allocation context of the breadcrumbs.
    static constexpr std::uint32_t kMemoryContext = 0x61;

    void RemoveFirstCrumb();  // compared: 0x1872d0

    std::uint32_t                              leaderState;      // 10
    NiPoint3                                   leaderLocation;   // 14
    std::uint32_t                              leaderNavMeshID;  // 20
    std::uint32_t                              unk24;            // 24
    BSSimpleList<ExtraFollowerSwimBreadcrumb*> crumbs;           // 28
};
static_assert(offsetof(ExtraFollowerSwimBreadcrumbs, crumbs) == 0x28, "crumbs offset");
static_assert(sizeof(ExtraFollowerSwimBreadcrumbs) == 0x38, "ExtraFollowerSwimBreadcrumbs size");
