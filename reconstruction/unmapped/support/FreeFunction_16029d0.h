// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function16029d0, Child_16029d0, Entry_16029d0, Container_16029d0, a_container: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Child_16029d0
{
    std::uint8_t unk00[0xE1];
    std::uint8_t flagE1;
};

static_assert(offsetof(Child_16029d0, flagE1) == 0xE1, "flagE1 offset");

struct Entry_16029d0
{
    std::uint8_t unk00[0xA0];
    Child_16029d0* childA0;
};

static_assert(offsetof(Entry_16029d0, childA0) == 0xA0, "childA0 offset");

struct Container_16029d0
{
    std::uint8_t unk00[0x80];
    Entry_16029d0** entries80;
    std::uint8_t unk88[0x8];
    std::uint32_t count90;
};

static_assert(offsetof(Container_16029d0, entries80) == 0x80, "entries80 offset");
static_assert(offsetof(Container_16029d0, count90) == 0x90, "count90 offset");

std::uint32_t Function16029d0(const Container_16029d0* a_container);
