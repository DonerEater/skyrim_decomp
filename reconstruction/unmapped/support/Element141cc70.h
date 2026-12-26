// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Values141cc70, TextSpan141cc70, Element141cc70: GUESS(low) STANDIN; only what the listed functions show of an item is known
// unk00, unk08, text, length, values, a_other: GUESS(low)
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "GrowthAllocator.h"

// Two values of 8 bytes that are copied together.
struct Values141cc70
{
    // Written out as it is not a plain copy of the bytes for the vector; the reason is not known.
    Values141cc70(const Values141cc70& a_other) :
        unk00(a_other.unk00),
        unk08(a_other.unk08)
    {}

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

// A piece of text, given by its start and its length.
struct TextSpan141cc70
{
    // Written out as it is not a plain copy of the bytes for the vector; the reason is not known.
    TextSpan141cc70(const TextSpan141cc70& a_other) :
        text(a_other.text),
        length(a_other.length)
    {}

    const wchar_t* text;    // 00
    std::size_t length;  // 08
};

// Two values and a wide text. The merged NamedText1420a40 is the same item, seen in the function that moves the vector.
struct Element141cc70
{
    Values141cc70   values;  // 00
    TextSpan141cc70 text;    // 10
};
static_assert(sizeof(Element141cc70) == 0x20, "Element141cc70 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element141cc70, GrowthAllocator<Element141cc70>>::_Xlength();  // callee at 0x1420ba0

template <>
void std::vector<Element141cc70, GrowthAllocator<Element141cc70>>::_Change_array(Element141cc70* const, const std::size_t, const std::size_t);  // callee at 0x1420a40
