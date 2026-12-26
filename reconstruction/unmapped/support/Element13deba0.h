// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Element13deba0: GUESS(low) STANDIN; only what the listed functions show of an item is known
// name, value: GUESS(low)
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <vector>

#include "TextSpan13e78f0.h"

// A name and a value, both pieces of one text. The merged TextPair13e2390 is the same item, seen in the function that moves the vector.
struct Element13deba0
{
    TextSpan13e78f0 name;   // 00
    TextSpan13e78f0 value;  // 10
};
static_assert(sizeof(Element13deba0) == 0x20, "Element13deba0 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element13deba0, GrowthAllocator<Element13deba0>>::_Xlength();  // callee at 0x13e24f0

template <>
void std::vector<Element13deba0, GrowthAllocator<Element13deba0>>::_Change_array(Element13deba0* const, const std::size_t, const std::size_t);  // callee at 0x13e2390
