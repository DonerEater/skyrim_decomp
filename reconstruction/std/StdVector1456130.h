// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h).
// Code origin: original; template from the compiler's standard headers; the source is our own instantiation, after our unit for 0x12dba20 (std/StdVector12dba20).
// SPDX-License-Identifier: CC0-1.0
// StdVector1456130, Choice1472c40, unk000, unk00, text08, choice, unk278, unk280, unk281, unk288, unk290, a_other: GUESS(low) STANDIN; the record is not identified
// FixedString13a0330: declared and labelled in StdVector13a0330.h
// StdAllocator12dba20: declared and labelled in StdVector12dba20.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "StdVector12dba20.h"
#include "StdVector13a0330.h"

// One of two kinds of choice; its members are not worked out here.
struct Choice1472c40
{
    // guess: the default and the copying members are declared because the vector as a whole asks for them.
    Choice1472c40();
    Choice1472c40(const Choice1472c40& a_other);
    // noexcept: the function at 0x1472c40 has no exception data of its own, and the unwind data of 0x1456130 has no state for the
    // elements already moved
    Choice1472c40(Choice1472c40&& a_other) noexcept;  // callee at 0x1472c40, declared only
    Choice1472c40& operator=(const Choice1472c40& a_other);
    ~Choice1472c40();

    std::uint64_t unk000[0x48];  // 000
};
static_assert(sizeof(Choice1472c40) == 0x240, "Choice1472c40 size");

// A value, a text and one of two kinds of choice.
struct StdVector1456130
{
    std::uint64_t          unk00;   // 000
    FixedString13a0330<16> text08;  // 008
    Choice1472c40          choice;  // 038
    std::uint64_t          unk278;  // 278
    bool                   unk280;  // 280
    bool                   unk281;  // 281
    std::uint64_t          unk288;  // 288
    bool                   unk290;  // 290
};
static_assert(offsetof(StdVector1456130, unk290) == 0x290, "StdVector1456130::unk290 offset");
static_assert(sizeof(StdVector1456130) == 0x298, "StdVector1456130 size");
