// Source exposure: mixed (community headers and CrashLogger PDB names; symbol files and an anonymous sibling through the included header; the public Fallout 4 sibling's name of one helper through a merged header; the pinned image listing; 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSTerrainNode519cf0, BGSTerrainManager519cf0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); BGSTerrainNode and BGSTerrainManager there, partial views; the merged skyrim_shared/world/BGSTerrainNode_518ad0.h has the manager as an open pointer only
// TESWorldSpace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view
// BGSTerrainNode519cf0::manager, BGSTerrainNode519cf0::nodeState, BGSTerrainManager519cf0::worldSpace, BGSTerrainManager519cf0::minLevel, TESWorldSpace::distantLODMult: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSTerrainNode519cf0::ShouldSplit, BGSTerrainNode519cf0::GetLevel, a_point, a_bit: GUESS(low)
// BGSTerrainNode519cf0::GetStateBit: from skyrim_shared/world/BGSTerrainNode_518ad0.h, labelled there
// BGSTerrainNode519cf0::Function51a6e0: GUESS(low); the merged skyrim_shared/world/BGSTerrainNode.h declares it as a free function without parameters, because its signature was not known there
// unkA0, unkA4, unk00, unk08, unk10, unk24, unkA1: GUESS(low)
// TES, TES::GetWorldSpace, g_tes, NiPoint3: from bsmain/TES.h, labelled there
// Cache519a80, gCache3203570: from unmapped/support/FreeFunction_519a80.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsmain/TES.h"
#include "../../unmapped/support/FreeFunction_519a80.h"

class TESWorldSpace
{
public:
    std::uint8_t unk00[0x218];    // 000
    float        distantLODMult;  // 218
};
static_assert(offsetof(TESWorldSpace, distantLODMult) == 0x218, "distantLODMult offset");

class BGSTerrainManager519cf0
{
public:
    std::uint64_t  unk00;        // 00
    TESWorldSpace* worldSpace;   // 08
    std::uint8_t   unk10[0x10];  // 10
    std::uint32_t  minLevel;     // 20
    std::uint8_t   unk24[0x7C];  // 24
    bool           unkA0;        // A0; the level of unkA4 decides instead of the distance
    std::uint8_t   unkA1[0x3];   // A1
    std::uint32_t  unkA4;        // A4
};
static_assert(offsetof(BGSTerrainManager519cf0, minLevel) == 0x20, "minLevel offset");
static_assert(offsetof(BGSTerrainManager519cf0, unkA4) == 0xA4, "unkA4 offset");

class BGSTerrainNode519cf0
{
public:
    bool ShouldSplit(const NiPoint3& a_point);     // compared: 0x519cf0
    float Function51a6e0(const NiPoint3& a_point);  // callee at 0x51a6e0

    // Reports one bit of the state word.
    bool GetStateBit(std::uint32_t a_bit) const { return ((nodeState >> a_bit) & 1) != 0; }

    // The state word keeps a quarter of the level in eight bits from bit 23 on.
    std::uint32_t GetLevel() const { return ((nodeState >> 23) & 0xFF) << 2; }

    BGSTerrainManager519cf0* manager;      // 00
    std::uint8_t             unk08[0x38];  // 08
    std::uint32_t            nodeState;    // 40
};
static_assert(offsetof(BGSTerrainNode519cf0, nodeState) == 0x40, "nodeState offset");
