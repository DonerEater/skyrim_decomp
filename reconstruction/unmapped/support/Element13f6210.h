// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Record13f6210, Element13f6210: GUESS(low) STANDIN; only what the listed functions show of an item is known
// unk00, a_other: GUESS(low)
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "GrowthAllocator.h"

// The contents of the item, which are not known.
struct Record13f6210
{
    // noexcept: guess; the function that adds an item keeps no cleanup for the case that it fails
    Record13f6210() noexcept;  // callee at 0x1353c00
    // noexcept: guess; the functions that move items keep no cleanup for the case that it fails
    Record13f6210(Record13f6210&& a_other) noexcept;  // callee at 0x13fa590
    ~Record13f6210();  // declared only

    std::uint8_t unk00[0x59a8];  // 00
};
static_assert(sizeof(Record13f6210) == 0x59a8, "Record13f6210 size");

// An item of a growing vector: the record and nothing else.
struct Element13f6210 : Record13f6210
{
};
static_assert(sizeof(Element13f6210) == 0x59a8, "Element13f6210 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element13f6210, GrowthAllocator<Element13f6210>>::_Xlength();  // callee at 0x1404300

template <>
void std::vector<Element13f6210, GrowthAllocator<Element13f6210>>::_Change_array(Element13f6210* const, const std::size_t, const std::size_t);  // callee at 0x1402460
