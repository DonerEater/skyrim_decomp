// Source exposure: mixed (community headers, by way of GHashSetBase_d559e0.h; this project's unit for 0xd2ff80; the pinned image listing).
// Code origin: the compared body is the adapted one of GHashSetBase_d559e0.h; the types of the keys and values are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Keyd2fc20, Valuesd2fc20, Hashd2fc20: GUESS(low) STANDIN
// unk00, unk04, unk08, unk0A, unk0C, a_other, hash, Noded2fc20, Tabled2fc20, data, size, capacity: GUESS(low)
#pragma once

#include "unmapped/support/GHashSetBase_d559e0.h"

#include <cstdint>

struct Keyd2fc20
{
    std::uint32_t unk00;  // 00; a bit of it tells that the number at 08 counts, too
    std::uint32_t unk04;  // 04
    std::int16_t  unk08;  // 08
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
};

// guess: a growing array of values.
class Valuesd2fc20
{
public:
    Valuesd2fc20(const Valuesd2fc20& a_other);             // callee at 0xd30250
    ~Valuesd2fc20();                                    // callee at 0xd30610
    Valuesd2fc20& operator=(const Valuesd2fc20& a_other);  // callee at 0xd30b60

    void*       data;      // 00
    std::size_t size;      // 08
    std::size_t capacity;  // 10
};

struct Hashd2fc20
{
    UPInt operator()(const Keyd2fc20& a_key) const
    {
        UPInt hash = a_key.unk00;
        if (a_key.unk00 & 0x20000) {
            hash ^= static_cast<SPInt>(a_key.unk08);
        }
        return hash;
    }
};

using Noded2fc20 = GHashNode_d559e0<Keyd2fc20, Valuesd2fc20, Hashd2fc20>;

using Tabled2fc20 = GHashSetBase_d559e0<Noded2fc20, Noded2fc20::NodeHashF, AutoHashAllocator_d559e0<0x143>, GHashsetCachedEntry_d559e0<Noded2fc20, Noded2fc20::NodeHashF>>;

// noinline: the target calls this copy out of line, at 0xd3a2f0.
template <>
void Tabled2fc20::SetRawCapacity(void* a_memAddr, UPInt a_newSize);
