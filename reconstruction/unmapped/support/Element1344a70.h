// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included text header).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// CopyableText1344a70, Element1344a70: GUESS(low) STANDIN; only what the listed functions show of an item is known
// unk00, unk08, text10, Clear, a_other: GUESS(low)
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../buffers/FixedText1347460.h"
#include "GrowthAllocator.h"

// The merged FixedText1347460 with what these functions show of its owner's text class: how it is emptied, copied and moved.
class CopyableText1344a70 : public FixedText1347460
{
public:
    CopyableText1344a70(const CopyableText1344a70& a_other)
    {
        Clear();
        Append(a_other.data(), a_other.size());
    }

    // Copies the other text and empties it.
    // noexcept: guess; the functions that move items keep no cleanup for the case that it fails
    CopyableText1344a70(CopyableText1344a70&& a_other) noexcept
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

// An item with two values and a text of up to 499 characters.
struct Element1344a70
{
    Element1344a70(const Element1344a70& a_other) = default;
    // noexcept: guess; the functions that move items keep no cleanup for the case that it fails
    Element1344a70(Element1344a70&& a_other) noexcept;  // callee at 0x1345580

    std::uint32_t       unk00;   // 00
    std::uint64_t       unk08;   // 08
    CopyableText1344a70 text10;  // 10
};
static_assert(sizeof(Element1344a70) == 0x218, "Element1344a70 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element1344a70, GrowthAllocator<Element1344a70>>::_Xlength();  // callee at 0x1348ea0

template <>
void std::vector<Element1344a70, GrowthAllocator<Element1344a70>>::_Change_array(Element1344a70* const, const std::size_t, const std::size_t);  // callee at 0x13489c0
