// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione09260, Entry_e09260, EntryArray_e09260: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_e09260
{
    std::uint64_t unk00;
    std::uint64_t value;
};
static_assert(sizeof(Entry_e09260) == 0x10, "Entry_e09260 size");

struct EntryArray_e09260
{
    const Entry_e09260* items;
    std::size_t         count;
};
static_assert(offsetof(EntryArray_e09260, count) == 0x08, "EntryArray_e09260::count offset");

// Sums the value field across all entries in array and returns the 64-bit total.
std::uint64_t Functione09260(const EntryArray_e09260* array);  // compared: 0xe09260
