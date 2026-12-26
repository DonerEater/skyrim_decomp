// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionbebd40, ArrayBebd40, EntryBebd40, unknown00, data00, unknown08, count10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct EntryBebd40
{
    std::uint8_t unknown00[0x10];
};
struct ArrayBebd40
{
    EntryBebd40* data00;
    std::uint8_t unknown08[0x08];
    std::uint32_t count10;
};
static_assert(offsetof(ArrayBebd40, count10) == 0x10, "ArrayBebd40::count10 offset");
static_assert(sizeof(EntryBebd40) == 0x10, "EntryBebd40 size");

EntryBebd40** Functionbebd40(const ArrayBebd40* a_array, EntryBebd40** a_out);
