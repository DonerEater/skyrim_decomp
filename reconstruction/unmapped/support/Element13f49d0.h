// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included text header).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// MovableText13f49d0, Element13f49d0: GUESS(low) STANDIN; only what the listed functions show of an item is known
// Clear, a_other: GUESS(low)
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <vector>

#include "../buffers/FixedText1271270.h"
#include "GrowthAllocator.h"

// The merged FixedText1271270 with what these functions show of its owner's text class: how it is emptied and moved.
class MovableText13f49d0 : public FixedText1271270
{
public:
    // Leaves the members as they are.
    MovableText13f49d0() = default;

    // Copies the other text and empties it.
    // noexcept: guess; the functions that move items keep no cleanup for the case that it fails
    MovableText13f49d0(MovableText13f49d0&& a_other) noexcept
    {
        Clear();
        Append(a_other.data(), a_other.size());
        a_other.Clear();
    }

    const char* data() const { return text; }
    std::size_t size() const { return length; }

    void Clear()
    {
        length = 0;
        text[0] = 0;
    }
};

// An item that is one text of up to 79 characters.
class Element13f49d0 : public MovableText13f49d0
{
public:
    Element13f49d0() { Clear(); }
    // The range copy at 0x12c1dc0 makes copies of items and assigns to them.
    Element13f49d0(const Element13f49d0& a_other);             // declared only
    Element13f49d0& operator=(const Element13f49d0& a_other);  // declared only
    Element13f49d0(Element13f49d0&& a_other) = default;
};
static_assert(sizeof(Element13f49d0) == 0x60, "Element13f49d0 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element13f49d0, GrowthAllocator<Element13f49d0>>::_Xlength();  // callee at 0x1274180
