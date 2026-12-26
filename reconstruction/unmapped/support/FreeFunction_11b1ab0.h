// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function11b1ab0, Region11b1ab0, Sink11b1ab0, Unk_00, Handle01, kPageSize11b1ab0, unk00, next, unk10, left, right, unk28, count, a_shift, a_root, a_sink, a_value, a_zero, a_start, a_length: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

constexpr std::uint64_t kPageSize11b1ab0 = 0x1000;

// A tree node that also heads a circular list of free regions sharing a size class.
struct Region11b1ab0
{
    void*          unk00;     // 00
    Region11b1ab0* next;      // 08
    void*          unk10;     // 10
    Region11b1ab0* left;      // 18
    Region11b1ab0* right;     // 20
    std::uint64_t  unk28[4];  // 28
    std::uint64_t  count;     // 48
};
static_assert(offsetof(Region11b1ab0, next) == 0x08, "Region11b1ab0::next offset");
static_assert(offsetof(Region11b1ab0, left) == 0x18, "Region11b1ab0::left offset");
static_assert(offsetof(Region11b1ab0, right) == 0x20, "Region11b1ab0::right offset");
static_assert(offsetof(Region11b1ab0, count) == 0x48, "Region11b1ab0::count offset");

// Callback interface receiving page-aligned ranges for release.
class Sink11b1ab0
{
public:
    // First virtual slot; unused by this unit.
    virtual void Unk_00();  // 00

    // Handles a page-aligned address range belonging to a free region.
    virtual void Handle01(std::uint32_t a_value, std::uint32_t a_zero, std::uint64_t a_start, std::uint64_t a_length);  // 01
};

// Traverses the region tree in order and reports each region's whole-page span to the sink.
void Function11b1ab0(const std::uint64_t* a_shift, Region11b1ab0* a_root, Sink11b1ab0* a_sink, std::uint32_t a_value);  // compared: 0x11b1ab0
