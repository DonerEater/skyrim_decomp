// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Decals_1001390, Decals_1001390::Decals_1001390, count, positions, directions, kCount, g_zeroPoint331c458, a_other: GUESS(low) STANDIN; original names are unknown
#pragma once
#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    NiPoint3() = default;
    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x = 0.0f;  // 00
    float y = 0.0f;  // 04
    float z = 0.0f;  // 08
};

extern NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

// Up to eight places with a direction each.
struct Decals_1001390
{
    static constexpr std::size_t kCount = 8;

    Decals_1001390();  // compared: 0x1001390

    std::uint16_t count;               // 00
    NiPoint3      positions[kCount];   // 04
    NiPoint3      directions[kCount];  // 64
};
static_assert(offsetof(Decals_1001390, positions) == 0x04, "Decals_1001390::positions offset");
static_assert(offsetof(Decals_1001390, directions) == 0x64, "Decals_1001390::directions offset");
