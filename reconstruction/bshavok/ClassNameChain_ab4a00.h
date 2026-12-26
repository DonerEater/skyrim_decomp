// Source exposure: mixed (the pinned image listing; through hkArray_ab2a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ClassNameChain, CollectParents, unk00, objects, unk68, parents: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray_ab2a50.h"

class ClassNameChain
{
public:
    void CollectParents(std::int32_t a_index, hkArray<void*>& a_out) const;

    std::uint8_t  unk00[0x60];  // 00
    void**        objects;      // 60
    std::uint64_t unk68;        // 68
    std::int32_t* parents;      // 70
};
