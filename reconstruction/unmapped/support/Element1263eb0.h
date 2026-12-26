// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Element1263eb0: GUESS(low) STANDIN; its size and the functions that copy and destroy it are known, its contents are not
// a_other, unk00: GUESS(low)
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "GrowthAllocator.h"

// An item of a growing vector. Its contents are not known.
struct Element1263eb0
{
    // The range copy at 0x1263eb0 makes copies of items and assigns to them.
    Element1263eb0(const Element1263eb0& a_other);             // declared only
    Element1263eb0& operator=(const Element1263eb0& a_other);  // declared only
    ~Element1263eb0();  // callee at 0x126ee30

    std::uint8_t unk00[0x5a8];  // 00
};
static_assert(sizeof(Element1263eb0) == 0x5a8, "Element1263eb0 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element1263eb0, GrowthAllocator<Element1263eb0>>::_Xlength();  // callee at 0x1274280

template <>
bool std::vector<Element1263eb0, GrowthAllocator<Element1263eb0>>::_Buy(const std::size_t);  // callee at 0x1273680

template <>
template <>
Element1263eb0* std::vector<Element1263eb0, GrowthAllocator<Element1263eb0>>::_Ucopy<const Element1263eb0*>(const Element1263eb0*, const Element1263eb0*, Element1263eb0*);  // callee at 0x1268ba0

template <>
Element1263eb0* std::_Copy_unchecked1<const Element1263eb0*, Element1263eb0*>(const Element1263eb0*, const Element1263eb0*, Element1263eb0*, std::_General_ptr_iterator_tag);  // callee at 0x1264400
