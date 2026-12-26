// Source exposure: mixed (community headers, by way of GHashSetBase_d559e0.h; this project's unit for 0xd55680; the pinned image listing).
// Code origin: the compared body is the adapted one of GHashSetBase_d559e0.h; the types of the keys and values are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Keyd3a2f0, Valuesd3a2f0, Hashd3a2f0: GUESS(low) STANDIN
// unk00, unk04, unk08, unk0A, unk0C, a_other, hash, Noded3a2f0, Tabled3a2f0, data, size, capacity: GUESS(low)
#pragma once

#include "unmapped/support/GHashSetBase_d559e0.h"

#include <cstdint>

struct Keyd3a2f0
{
    std::uint32_t unk00;  // 00; a bit of it tells that the number at 08 counts, too
    std::uint32_t unk04;  // 04
    std::int16_t  unk08;  // 08
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
};

// guess: a growing array of values.
class Valuesd3a2f0
{
public:
    Valuesd3a2f0(const Valuesd3a2f0& a_other);             // callee at 0xd30250
    ~Valuesd3a2f0();                                    // callee at 0xd30610
    Valuesd3a2f0& operator=(const Valuesd3a2f0& a_other);  // callee at 0xd30b60

    void*       data;      // 00
    std::size_t size;      // 08
    std::size_t capacity;  // 10
};

struct Hashd3a2f0
{
    UPInt operator()(const Keyd3a2f0& a_key) const
    {
        UPInt hash = a_key.unk00;
        if (a_key.unk00 & 0x20000) {
            hash ^= static_cast<SPInt>(a_key.unk08);
        }
        return hash;
    }
};

using Noded3a2f0 = GHashNode_d559e0<Keyd3a2f0, Valuesd3a2f0, Hashd3a2f0>;

using Tabled3a2f0 = GHashSetBase_d559e0<Noded3a2f0, Noded3a2f0::NodeHashF, AutoHashAllocator_d559e0<0x143>, GHashsetCachedEntry_d559e0<Noded3a2f0, Noded3a2f0::NodeHashF>>;

// noinline: the target calls this copy out of line, at 0xd31410.
template <>
void Tabled3a2f0::Clear();
// noinline: the target calls this copy out of line, at 0xd2fc20.
template <>
template <>
void Tabled3a2f0::Add<Noded3a2f0>(void* a_memAddr, const Noded3a2f0& a_key, UPInt a_hashValue);
