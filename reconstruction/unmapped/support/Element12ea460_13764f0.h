// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Element12ea460: GUESS(low) STANDIN; declared in Element12ea460.h
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <vector>

#include "Element12ea460.h"

// Kept apart from Element12ea460.cpp, whose functions do not need the declarations below. The original grouping is not known.

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
bool std::vector<Element12ea460, GrowthAllocator<Element12ea460>>::_Buy(const std::size_t);  // callee at 0x137a170

template <>
template <>
Element12ea460* std::vector<Element12ea460, GrowthAllocator<Element12ea460>>::_Ucopy<const Element12ea460*>(const Element12ea460*, const Element12ea460*, Element12ea460*);  // callee at 0x1376860

template <>
Element12ea460* std::_Copy_unchecked<const Element12ea460*, Element12ea460*>(const Element12ea460*, const Element12ea460*, Element12ea460*);  // callee at 0x13766b0
