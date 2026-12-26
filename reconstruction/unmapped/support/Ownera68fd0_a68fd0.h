// Source exposure: mixed (BSUserContent_584ba0.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownera68fd0, Ownera68fd0::GetLevel, Entrya68fd0, Indexa68fd0, Finda76d00, unk00, entries, capacity, size, unk0C, unk14, first, second, level, entry, a_key, a_index: GUESS(low) STANDIN; original names are unknown
// BSPlatform::TextPairKey: labelled in bscore/BSUserContent_584ba0.h
#pragma once
#include <cstddef>
#include <cstdint>

#include "../../bscore/BSUserContent_584ba0.h"

using BSPlatform::TextPairKey;

struct Entrya68fd0
{
    std::uint8_t unk00[0x90];  // 00
    std::int32_t level;        // 90
};
static_assert(offsetof(Entrya68fd0, level) == 0x90, "Entrya68fd0::level offset");

struct Indexa68fd0
{
    Entrya68fd0** entries;   // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(Indexa68fd0) == 0x18, "Indexa68fd0 size");

// Returns the entry with the key, or null.
Entrya68fd0* Finda76d00(TextPairKey a_key, Indexa68fd0* a_index);  // callee at 0xa76d00

class Ownera68fd0
{
public:
    std::int32_t GetLevel(TextPairKey a_key);  // compared: 0xa68fd0

    std::uint8_t unk00[0x10];  // 00
    Indexa68fd0  first;        // 10
    Indexa68fd0  second;       // 28
};
static_assert(offsetof(Ownera68fd0, first) == 0x10, "Ownera68fd0::first offset");
static_assert(offsetof(Ownera68fd0, second) == 0x28, "Ownera68fd0::second offset");
