// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Part1450530, Element1450530: GUESS(low) STANDIN; only what the listed functions show of an item is known
// unk00, part00, items1598, unk15B0, unk15B8, a_other: GUESS(low)
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "GrowthAllocator.h"

// The larger part of the item. Its contents are not known.
struct Part1450530
{
    // noexcept: guess; the function that adds an item keeps no cleanup for the case that it fails
    Part1450530() noexcept;  // callee at 0x1443200

    std::uint8_t unk00[0x1598];  // 00
};

// An item of a growing vector. A new item is all zero besides its large part.
struct Element1450530
{
    Element1450530() = default;
    Element1450530(Element1450530&& a_other);  // declared only
    ~Element1450530();  // declared only

    Part1450530                                part00;       // 00
    std::vector<void*, GrowthAllocator<void*>> items1598;    // 1598
    std::size_t                                unk15B0 = 0;  // 15B0
    std::uint64_t                              unk15B8[112]; // 15B8
};
static_assert(sizeof(Element1450530) == 0x1938, "Element1450530 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element1450530, GrowthAllocator<Element1450530>>::_Xlength();  // callee at 0x1456440

template <>
void std::vector<Element1450530, GrowthAllocator<Element1450530>>::_Change_array(Element1450530* const, const std::size_t, const std::size_t);  // callee at 0x1455540

template <>
Element1450530* std::_Uninitialized_move_al_unchecked(Element1450530*, Element1450530* const, Element1450530* const, GrowthAllocator<Element1450530>&, std::_General_ptr_iterator_tag, std::_Any_tag);  // callee at 0x1452180
