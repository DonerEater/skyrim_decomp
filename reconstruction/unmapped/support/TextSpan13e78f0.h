// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// TextSpan13e78f0: GUESS(low) STANDIN; only what the listed functions show of an item is known
// text, length, a_other: GUESS(low)
// bnet::impl::FixedVector: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector_1404890.h
// Adapted bodies: the steps of push_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <vector>

#include "FixedVector_1404890.h"
#include "GrowthAllocator.h"

// A piece of text, given by its start and its length.
struct TextSpan13e78f0
{
    // Written out as it is not a plain copy of the bytes for the vector; the reason is not known.
    TextSpan13e78f0(const TextSpan13e78f0& a_other) :
        text(a_other.text),
        length(a_other.length)
    {}

    const char* text;    // 00
    std::size_t length;  // 08
};
static_assert(sizeof(TextSpan13e78f0) == 0x10, "TextSpan13e78f0 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<TextSpan13e78f0, GrowthAllocator<TextSpan13e78f0>>::_Xlength();  // callee at 0x13e78b0

template <>
void std::vector<TextSpan13e78f0, GrowthAllocator<TextSpan13e78f0>>::_Reallocate_exactly(const std::size_t);  // callee at 0x13e77e0

template <>
template <>
TextSpan13e78f0* std::vector<TextSpan13e78f0, GrowthAllocator<TextSpan13e78f0>>::_Emplace_reallocate<const TextSpan13e78f0&>(TextSpan13e78f0* const, const TextSpan13e78f0&);  // callee at 0x13e61c0
