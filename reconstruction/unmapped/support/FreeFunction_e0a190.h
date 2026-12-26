// Source exposure: binary-analysis (no community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione0a190: GUESS(low)
// Entry_e0a190: GUESS(low)
// Arr_e0a190: GUESS(low)
// Reader_e0a190: GUESS(low)
// ReadInt1_e0a190: GUESS(low)
// ReadInt2_e0a190: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_e0a190
{
    std::int32_t id00;
    float val04;
};
static_assert(sizeof(Entry_e0a190) == 0x08, "Entry_e0a190 size");
static_assert(offsetof(Entry_e0a190, val04) == 0x04, "Entry_e0a190::val04");

struct Arr_e0a190
{
    void Reserve(void* a_heap, std::size_t a_newCap);

    Entry_e0a190* data00;
    std::size_t size08;
    std::size_t cap10;
};
static_assert(offsetof(Arr_e0a190, size08) == 0x08, "Arr_e0a190::size08");
static_assert(offsetof(Arr_e0a190, cap10) == 0x10, "Arr_e0a190::cap10");

struct Reader_e0a190;

std::int32_t ReadInt1_e0a190(Reader_e0a190* a_reader, std::uint32_t a_bits);
std::int32_t ReadInt2_e0a190(Reader_e0a190* a_reader, std::uint32_t a_bits);

/// Resizes a_arr to a_count entries, default-fills newly added slots, and reads each entry from a_reader.
void Functione0a190(
    Arr_e0a190* a_arr,
    Reader_e0a190* a_reader,
    std::int32_t a_count,
    std::uint32_t a_bits1,
    std::uint32_t a_bits2);  // compared: 0xe0a190
