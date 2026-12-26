// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Element1477010: GUESS(low) STANDIN; declared in Element1477010.h
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <vector>

#include "Element1477010.h"

// Kept apart from Element1477010.cpp, whose functions do not need the declarations below. The original grouping is not known.

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
bool std::vector<Element1477010, GrowthAllocator<Element1477010>>::_Buy(const std::size_t);  // callee at 0x12736f0

template <>
template <>
Element1477010* std::vector<Element1477010, GrowthAllocator<Element1477010>>::_Ucopy<const Element1477010*>(const Element1477010*, const Element1477010*, Element1477010*);  // callee at 0x1268c20

template <>
Element1477010* std::_Copy_unchecked1<const Element1477010*, Element1477010*>(const Element1477010*, const Element1477010*, Element1477010*, std::_General_ptr_iterator_tag);  // callee at 0x12645d0
