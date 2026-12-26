// Source exposure: mixed (community headers, by way of GHashSetBase_d559e0.h; this project's unit for 0xd55680; the pinned image listing).
// Code origin: the compared body is the adapted one of GHashSetBase_d559e0.h; the types of the keys and values are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Keye81ef0, Hashe81ef0: GUESS(low) STANDIN
// unk00, Tablee81ef0: GUESS(low)
#pragma once

#include "unmapped/support/GHashSetBase_d559e0.h"

#include <cstdint>

class Keye81ef0
{
public:
    std::uint64_t unk00;  // 00
};

struct Hashe81ef0
{
    UPInt operator()(const Keye81ef0& a_key) const;  // callee at 0xe7d560
};

using Tablee81ef0 = GHashSetBase_d559e0<Keye81ef0, Hashe81ef0, GlobalHashAllocator_d559e0<2>, GHashsetCachedEntry_d559e0<Keye81ef0, Hashe81ef0>>;

// noinline: the target calls this copy out of line, at 0xe7db30.
template <>
void Tablee81ef0::Clear();
// noinline: the target calls this copy out of line, at 0xe7cd50.
template <>
template <>
void Tablee81ef0::Add<Keye81ef0>(void* a_memAddr, const Keye81ef0& a_key, UPInt a_hashValue);
