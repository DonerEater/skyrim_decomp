// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCollisionFilter.h, project views and CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the base class comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpGroupFilter: EXE_RTTI STANDIN; only the members that the compared code uses are declared
// EnableLayerPair, DisableLayerPair, EnableLayerGroups, DisableLayerGroups, unk48, layerMasks, a_layerA, a_layerB, a_groupA, a_groupB: GUESS(low)
// kLayerCount: GUESS(low); the number of entries that the loops visit
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCollisionFilter.h"

// A filter with one word per layer; the pair check of the class (0xb3c490) reads a bit of a word as
// "collides with that layer".
class hkpGroupFilter : public hkpCollisionFilter
{
public:
    static constexpr std::int32_t kLayerCount = 32;

    void EnableLayerPair(std::int32_t a_layerA, std::int32_t a_layerB);  // compared: 0xb3c110
    void DisableLayerPair(std::int32_t a_layerA, std::int32_t a_layerB);  // compared: 0xb3c140
    void EnableLayerGroups(std::uint32_t a_groupA, std::uint32_t a_groupB);  // compared: 0xb3c180
    void DisableLayerGroups(std::uint32_t a_groupA, std::uint32_t a_groupB);  // compared: 0xb3c1c0

    std::uint32_t unk48;                    // 48
    std::uint32_t layerMasks[kLayerCount];  // 4C
};
static_assert(offsetof(hkpGroupFilter, unk48) == 0x48, "unk48 offset");
static_assert(offsetof(hkpGroupFilter, layerMasks) == 0x4C, "layerMasks offset");
