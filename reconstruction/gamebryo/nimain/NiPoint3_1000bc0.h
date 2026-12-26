// Source exposure: mixed (community headers; names from a sibling symbol file through MemoryManager.h; a sibling body named below, found by the origin check after drafting; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a80000_o2.cpp:3643 (similar body: NiPoint3::operator[], CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00a80000_o2.cpp:3614 (similar body: NiPoint3::operator[], CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f10000_2_o2.cpp:959 (similar body: NiPoint3::operator[], CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_size, a_index, operator new[]: GUESS(low)
// NiPoint3::operator[]: resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:6 (MIT); found by the origin check after drafting, not opened, nothing adapted
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

// A point that starts at zero.
class NiPoint3
{
public:
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    static void* operator new[](std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    float&       operator[](std::uint32_t a_index) { return (&x)[a_index]; }
    const float& operator[](std::uint32_t a_index) const { return (&x)[a_index]; }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");
