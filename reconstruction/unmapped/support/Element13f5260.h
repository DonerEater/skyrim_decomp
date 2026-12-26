// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// PartB13f5260, PartC13f5260, PartD13f5260, Element13f5260: GUESS(low) STANDIN; only what the listed functions show of an item is known
// unk00, part00, part59A8, part5F50, partA350, unkAC70, a_other: GUESS(low)
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "Element13f6210.h"

// The second part of the item. Its contents are not known.
struct PartB13f5260
{
    // noexcept: guess; the functions that move items keep no cleanup for the case that it fails
    PartB13f5260(PartB13f5260&& a_other) noexcept;  // callee at 0x13fb480
    ~PartB13f5260();  // declared only

    std::uint8_t unk00[0x5a8];  // 00
};

// The third part of the item. Its contents are not known.
struct PartC13f5260
{
    // noexcept: guess; the functions that move items keep no cleanup for the case that it fails
    PartC13f5260(PartC13f5260&& a_other) noexcept;  // callee at 0x13fa0f0
    ~PartC13f5260();  // declared only

    std::uint8_t unk00[0x4400];  // 00
};

// The fourth part of the item. Its contents are not known.
struct PartD13f5260
{
    // noexcept: guess; the functions that move items keep no cleanup for the case that it fails
    PartD13f5260(PartD13f5260&& a_other) noexcept;  // callee at 0x13fa1e0
    ~PartD13f5260();  // declared only

    std::uint8_t unk00[0x920];  // 00
};

// An item of four parts and a value. The first part is moved by the same function as the item of 0x13f6210.
struct Element13f5260
{
    Record13f6210 part00;    // 00
    PartB13f5260  part59A8;  // 59A8
    PartC13f5260  part5F50;  // 5F50
    PartD13f5260  partA350;  // A350
    std::uint64_t unkAC70;   // AC70
};
static_assert(sizeof(Element13f5260) == 0xac78, "Element13f5260 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element13f5260, GrowthAllocator<Element13f5260>>::_Xlength();  // callee at 0x14041e0

template <>
void std::_Destroy_range(Element13f5260*, Element13f5260*, GrowthAllocator<Element13f5260>&);  // callee at 0x13f42c0

// noexcept: guess; the function that adds an item keeps no cleanup for the case that it fails
template <>
template <>
void GrowthAllocator<Element13f5260>::construct<Element13f5260>(Element13f5260*) noexcept;  // callee at 0x13f9000
