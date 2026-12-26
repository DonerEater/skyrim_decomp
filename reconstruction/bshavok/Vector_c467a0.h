// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included merged headers; CrashLogger PDB names; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Vector_c467a0, Vector_c467a0::Vector_c467a0, elements, size, capacityAndFlags, kTopFlag, a_other, vectorCount: GUESS(low) STANDIN; a vector of any length, stored as whole vectors of four
// CopyVectorsc467a0, a_target, a_source, a_count, end: GUESS(low)
// hkVector4, hkMemoryAllocator, BlockAlloc, GetThreadHeapc467a0: from the included headers, labelled there

#pragma once

#include <cstdint>

#include "hkMemoryRouter_c467a0.h"
#include "hkVector4_b06940.h"

inline void CopyVectorsc467a0(hkVector4* a_target, const hkVector4* a_source, std::int32_t a_count)
{
    hkVector4* const end = a_target + a_count;
    while (a_target != end) {
        *a_target++ = *a_source++;
    }
}

// A vector of any length.
struct Vector_c467a0
{
    // The top bit of the capacity word; the merged hkHeapArray does not free storage that has it.
    static constexpr std::uint32_t kTopFlag = 0x80000000;

    Vector_c467a0(const Vector_c467a0& a_other);  // compared: 0xc467a0

    hkVector4*    elements;          // 00
    std::int32_t  size;              // 08, in numbers
    std::uint32_t capacityAndFlags;  // 0C
};
static_assert(sizeof(Vector_c467a0) == 0x10, "Vector_c467a0 size");
