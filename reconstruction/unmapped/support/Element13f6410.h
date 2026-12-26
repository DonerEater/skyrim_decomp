// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Record13f6410, Element13f6410: GUESS(low) STANDIN; only what the listed functions show of an item is known
// unk00, a_other: GUESS(low)
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "GrowthAllocator.h"

// The contents of the item, which are not known.
struct Record13f6410
{
    // noexcept: guess; the function that adds an item keeps no cleanup for the case that it fails
    Record13f6410() noexcept;  // callee at 0x134d980
    // noexcept: guess; the functions that move items keep no cleanup for the case that it fails
    Record13f6410(Record13f6410&& a_other) noexcept;  // callee at 0x13faa70
    ~Record13f6410();  // declared only

    std::uint8_t unk00[0xed0];  // 00
};
static_assert(sizeof(Record13f6410) == 0xed0, "Record13f6410 size");

// An item of a growing vector: the record and nothing else.
struct Element13f6410 : Record13f6410
{
};
static_assert(sizeof(Element13f6410) == 0xed0, "Element13f6410 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element13f6410, GrowthAllocator<Element13f6410>>::_Xlength();  // callee at 0x1404320

template <>
void std::vector<Element13f6410, GrowthAllocator<Element13f6410>>::_Change_array(Element13f6410* const, const std::size_t, const std::size_t);  // callee at 0x1402510
