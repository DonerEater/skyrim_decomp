// Source exposure: mixed (community headers, by way of GHashSetBase_d559e0.h; this project's unit for 0xd55680; the pinned image listing).
// Code origin: the compared body is the adapted one of GHashSetBase_d559e0.h; the types of the keys and values are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Keye73250, Hashe73250: GUESS(low) STANDIN
// unk00, Tablee73250: GUESS(low)
#pragma once

#include "unmapped/support/GHashSetBase_d559e0.h"

#include <cstdint>

class Keye73250
{
public:
    std::uint64_t unk00;  // 00
};

// guess: for keys that are addresses.
struct Hashe73250
{
    UPInt operator()(const Keye73250& a_key) const { return (a_key.unk00 >> 6) ^ a_key.unk00; }
};

using Tablee73250 = GHashSetBase_d559e0<Keye73250, Hashe73250, AutoHashAllocator_d559e0<0xC4>, GHashsetCachedEntry_d559e0<Keye73250, Hashe73250>>;

// noinline: the target calls this copy out of line, at 0xe6e8c0.
template <>
void Tablee73250::Clear();
// noinline: the target calls this copy out of line, at 0xe6d390.
template <>
template <>
void Tablee73250::Add<Keye73250>(void* a_memAddr, const Keye73250& a_key, UPInt a_hashValue);
