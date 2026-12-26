// Source exposure: mixed (the pinned image listing; through hkArray_ab2a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MapElement, key, value, unk0C, unk10, hkMapBase, GetKeysAndValues, elements: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray_ab2a50.h"

struct MapElement
{
    std::uint64_t key;    // 00
    std::int32_t  value;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
};
class hkMapBase
{
public:
    void GetKeysAndValues(hkArray<std::uint64_t>& a_keys, hkArray<std::int32_t>& a_values) const;

    hkArray<MapElement> elements;  // 00
};
