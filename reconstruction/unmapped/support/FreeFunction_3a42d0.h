// Source exposure: binary-analysis (from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function3a42d0, Entry_3a42d0, ScatterTable_3a42d0, HashKey64_3a42d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_3a42d0 {
    std::uint64_t key;
    std::uint64_t value;
    Entry_3a42d0* next;
};
static_assert(sizeof(Entry_3a42d0) == 0x18, "Entry_3a42d0 size");

struct ScatterTable_3a42d0 {
    std::uint64_t unk00;
    std::uint32_t unk08;
    std::uint32_t capacity;
    std::uint32_t freeCount;
    std::uint32_t unk14;
    Entry_3a42d0* sentinel;
    std::uint64_t unk20;
    Entry_3a42d0* entries;
};
static_assert(sizeof(ScatterTable_3a42d0) == 0x30, "ScatterTable_3a42d0 size");

void HashKey64_3a42d0(std::uint32_t* outHash, std::uint64_t key);

bool Function3a42d0(ScatterTable_3a42d0* table, const std::uint64_t* key);  // compared: 0x3a42d0
