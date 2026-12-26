// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; twin of 0xab59a0 (Mapab59a0.cpp).
// SPDX-License-Identifier: CC0-1.0
// Entryabf400, Mapabf400, key, val08, val10, elem, unk08, hashMod, GetStart: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Entryabf400
{
    std::uint64_t key;    // 00
    std::uint64_t val08;  // 08
    std::uint64_t val10;  // 10
};
static_assert(sizeof(Entryabf400) == 0x18, "Entryabf400 size");

struct Mapabf400
{
    std::intptr_t GetStart() const;

    Entryabf400*  elem;     // 00
    std::int32_t  unk08;    // 08
    std::int32_t  hashMod;  // 0C
};
static_assert(offsetof(Mapabf400, hashMod) == 0x0C, "Mapabf400::hashMod offset");
