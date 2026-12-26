// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Element144a1d0: GUESS(low) STANDIN; declared in Element144a1d0.h
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <vector>

#include "Element144a1d0.h"

// Kept apart from Element144a1d0.cpp, whose functions do not need the declarations below. The original grouping is not known.

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
bool std::vector<Element144a1d0, GrowthAllocator<Element144a1d0>>::_Buy(const std::size_t);  // callee at 0x12735a0

template <>
template <>
Element144a1d0* std::vector<Element144a1d0, GrowthAllocator<Element144a1d0>>::_Ucopy<Element144a1d0*>(Element144a1d0*, Element144a1d0*, Element144a1d0*);  // callee at 0x1268a10

template <>
Element144a1d0* std::_Copy_unchecked<Element144a1d0*, Element144a1d0*>(Element144a1d0*, Element144a1d0*, Element144a1d0*);  // callee at 0x1264ae0
