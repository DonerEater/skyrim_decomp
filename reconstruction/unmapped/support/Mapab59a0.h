// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Entryab59a0, Mapab59a0, key, val08, val10, elem, unk08, hashMod, GetStart: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Entryab59a0
{
    std::uint64_t key;    // 00
    std::uint64_t val08;  // 08
    std::uint64_t val10;  // 10
};
static_assert(sizeof(Entryab59a0) == 0x18, "Entryab59a0 size");

struct Mapab59a0
{
    std::intptr_t GetStart() const;

    Entryab59a0*  elem;     // 00
    std::int32_t  unk08;    // 08
    std::int32_t  hashMod;  // 0C
};
static_assert(offsetof(Mapab59a0, hashMod) == 0x0C, "Mapab59a0::hashMod offset");
