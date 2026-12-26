// Source exposure: mixed (community headers, by way of GHashSetBase_d559e0.h; this project's unit for 0xd55680; the pinned image listing).
// Code origin: the compared body is the adapted one of GHashSetBase_d559e0.h; the types of the keys and values are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Resourced559e0, Pointerd559e0, Hashd559e0: GUESS(low) STANDIN
// Functioncf3250, unk00, unk10, object, Tabled559e0: GUESS(low)
#pragma once

#include "unmapped/support/GHashSetBase_d559e0.h"

#include <cstdint>

class Resourced559e0
{
public:
    void Functioncf3250();

    std::uint64_t unk00[2];  // 00
    std::int32_t  unk10;     // 10
};

// guess: a counted pointer; the last use ends the object. Only the destructor shows in the compared code; copies are not worked out.
class Pointerd559e0
{
public:
    ~Pointerd559e0()
    {
        if (object) {
            object->Functioncf3250();
        }
    }

    Resourced559e0* object;  // 00
};

struct Hashd559e0
{
    UPInt operator()(const Pointerd559e0& a_key) const { return static_cast<SPInt>(a_key.object->unk10); }
};

using Tabled559e0 = GHashSetBase_d559e0<Pointerd559e0, Hashd559e0, GlobalHashAllocator_d559e0<2>, GHashsetCachedEntry_d559e0<Pointerd559e0, Hashd559e0>>;

// noinline: the target calls this copy out of line, at 0xd45400.
template <>
void Tabled559e0::Clear();
// noinline: the target calls this copy out of line, at 0xd3d630.
template <>
template <>
void Tabled559e0::Add<Pointerd559e0>(void* a_memAddr, const Pointerd559e0& a_key, UPInt a_hashValue);
