// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Element146f030: GUESS(low) STANDIN; its size and the functions that copy and destroy it are known, its contents are not
// a_other, unk00: GUESS(low)
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "GrowthAllocator.h"

// An item of a growing vector. Its contents are not known.
struct Element146f030
{
    // The range copy at 0x146f030 makes copies of items and assigns to them.
    Element146f030(const Element146f030& a_other);             // declared only
    Element146f030& operator=(const Element146f030& a_other);  // declared only

    std::uint8_t unk00[0x68];  // 00
};
static_assert(sizeof(Element146f030) == 0x68, "Element146f030 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element146f030, GrowthAllocator<Element146f030>>::_Xlength();  // callee at 0x139b850

template <>
void std::vector<Element146f030, GrowthAllocator<Element146f030>>::_Destroy(Element146f030*, Element146f030*);  // callee at 0x139b360

template <>
template <>
Element146f030* std::vector<Element146f030, GrowthAllocator<Element146f030>>::_Ucopy<const Element146f030*>(const Element146f030*, const Element146f030*, Element146f030*);  // callee at 0x146f260

template <>
Element146f030* std::_Copy_unchecked<const Element146f030*, Element146f030*>(const Element146f030*, const Element146f030*, Element146f030*);  // callee at 0x146f1f0
