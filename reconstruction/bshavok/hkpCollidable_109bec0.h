// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; names from a sibling symbol file; a sibling body named below, found by the origin check after drafting; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14022bfd0.cpp:96 (similar body: CFilter::GetLayer, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00700000_o2.cpp:80351 (similar body: CFilter::GetGroup, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14022bfd0.cpp:102 (similar body: CFilter::GetGroup, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// COL_LAYER, kCharController, kCameraSphere, CFilter, hkpCollidable, collisionFilterInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// filter: CRASHLOGGER_PDB(59818@2026.10.24)
// GetLayer, GetGroup: SYMBOLS(tesv-2013-map)
// a_filter, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The collision layers that the including units ask about.
enum class COL_LAYER : std::uint32_t
{
    kCharController = 30,
    kCameraSphere = 36
};

// The filter word of a collidable: its collision layer and its group.
class CFilter
{
public:
    explicit CFilter(std::uint32_t a_filter) : filter(a_filter) {}

    COL_LAYER     GetLayer() const { return static_cast<COL_LAYER>(filter & 0x7F); }
    std::uint32_t GetGroup() const { return filter >> 16; }

    std::uint32_t filter;  // 0
};
static_assert(sizeof(CFilter) == 0x4, "CFilter size");

// The collision data of a Havok object, up to its filter word.
class hkpCollidable
{
public:
    std::uint8_t  unk00[0x2C];          // 00
    std::uint32_t collisionFilterInfo;  // 2C
};
static_assert(offsetof(hkpCollidable, collisionFilterInfo) == 0x2C, "hkpCollidable::collisionFilterInfo offset");
