// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Element13f4660: GUESS(low) STANDIN; declared in Element13f4660.h
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <vector>

#include "Element13f4660.h"

// Kept apart from Element13f4660.cpp, whose functions do not need the declarations below. The original grouping is not known.

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
bool std::vector<Element13f4660, GrowthAllocator<Element13f4660>>::_Buy(const std::size_t);  // callee at 0x12733e0

template <>
template <>
Element13f4660* std::vector<Element13f4660, GrowthAllocator<Element13f4660>>::_Ucopy<const Element13f4660*>(const Element13f4660*, const Element13f4660*, Element13f4660*);  // callee at 0x1268750

template <>
Element13f4660* std::_Copy_unchecked<const Element13f4660*, Element13f4660*>(const Element13f4660*, const Element13f4660*, Element13f4660*);  // callee at 0x1264840
