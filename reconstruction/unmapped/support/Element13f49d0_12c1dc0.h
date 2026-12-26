// Source exposure: mixed (type names in the pinned image; the pinned image listing; CrashLogger PDB function boundaries through the included text header).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Element13f49d0: GUESS(low) STANDIN; declared in Element13f49d0.h
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <vector>

#include "Element13f49d0.h"

// Kept apart from Element13f49d0.cpp, whose functions do not need the declarations below. The original grouping is not known.

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
template <>
Element13f49d0* std::vector<Element13f49d0, GrowthAllocator<Element13f49d0>>::_Ucopy<const Element13f49d0*>(const Element13f49d0*, const Element13f49d0*, Element13f49d0*);  // callee at 0x12688d0

template <>
Element13f49d0* std::_Copy_unchecked<const Element13f49d0*, Element13f49d0*>(const Element13f49d0*, const Element13f49d0*, Element13f49d0*);  // callee at 0x12649a0
