// Source exposure: mixed (the pinned image listing; through hkArray_ab2a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// KeyHolder, unk00, key, TargetHolder, KeyPair, first, second, IndexGroup, indices, CollisionFilterLog, OnAdded: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray_ab2a50.h"

struct KeyHolder
{
    std::uint8_t  unk00[0x10];  // 00
    std::uint64_t key;          // 10
};
struct TargetHolder
{
    std::uint8_t unk00[0x10];  // 00
    union
    {
        std::int32_t  offset;  // 10
        std::uint64_t key;     // 10
    };
};
struct KeyPair
{
    std::uint64_t first;   // 00
    std::uint64_t second;  // 08
};
struct IndexGroup
{
    std::uint64_t          unk00;    // 00
    hkArray<std::uint16_t> indices;  // 08
};
class CollisionFilterLog
{
public:
    void OnAdded(const KeyHolder& a_source, std::int32_t a_index, const TargetHolder& a_target, hkArray<KeyPair>& a_pairs);
};
