// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h).
// Code origin: original; template from the compiler's standard headers; the source is our own instantiation, after our unit for 0x12dba20 (std/StdVector12dba20).
// SPDX-License-Identifier: CC0-1.0
// StdVector13a0330, unk00, unk08, unk78, unk80: GUESS(low) STANDIN; the record is not identified
// FixedString13a0330: GUESS(low); after a log text of the library, which says that a string has outgrown its buffer
// a_other: GUESS(low)
// InlineText: declared and labelled in ServiceRequest.h
// StdAllocator12dba20: declared and labelled in StdVector12dba20.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../unmapped/support/ServiceRequest.h"
#include "StdVector12dba20.h"

// A text of the merged layout with the special members that it leaves out. Their bodies are functions of their own in
// the image and are not written here.
template <std::size_t Room>
class FixedString13a0330 : public InlineText<char, Room>
{
public:
    // guess: the default and the copying members are declared because the vector as a whole asks for them.
    FixedString13a0330();
    FixedString13a0330(const FixedString13a0330& a_other);
    // noexcept: the exception data of such a move constructor, at 0x1452650, is marked so, and has only terminate states
    FixedString13a0330(FixedString13a0330&& a_other) noexcept;
    FixedString13a0330& operator=(const FixedString13a0330& a_other);
};

// A text between plain values.
struct StdVector13a0330
{
    std::uint64_t          unk00;  // 00
    FixedString13a0330<80> unk08;  // 08
    std::uint64_t          unk78;  // 78
    std::uint64_t          unk80;  // 80
};
static_assert(offsetof(StdVector13a0330, unk80) == 0x80, "StdVector13a0330::unk80 offset");
static_assert(sizeof(StdVector13a0330) == 0x88, "StdVector13a0330 size");
