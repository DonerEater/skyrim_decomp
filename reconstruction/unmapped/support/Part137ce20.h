// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: the class and its defaulted move follow TextRecord139e940 of unmapped/support/TextRecord139e940.h of the open pull request 4148 (commit 45c50e6b17, same contributor, CC0-1.0); members, offsets and callees are checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Part137ce20: GUESS(low) STANDIN; the original owner is unknown
// text000, text820, text860, text900, unk960, a_other: GUESS(low)
// MovedText: from unmapped/support/MovedText.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "MovedText.h"

// Four texts of different room and a number. The merged Item968 (HookedVector_12735a0.h) has the same size and gives back blocks at the
// places of the four texts when it is destroyed.
struct Part137ce20
{
    // noexcept: the exception data of 0x137ce20 marks it as a function that cannot throw.
    Part137ce20(Part137ce20&& a_other) noexcept;  // compared: 0x137ce20
    ~Part137ce20();                               // callee at 0x137d4a0, declared only

    MovedText<0x800> text000;  // 000
    MovedText<0x20>  text820;  // 820
    MovedText<0x80>  text860;  // 860
    MovedText<0x40>  text900;  // 900
    std::uint64_t    unk960;   // 960
};
static_assert(offsetof(Part137ce20, text820) == 0x820, "Part137ce20::text820 offset");
static_assert(offsetof(Part137ce20, text860) == 0x860, "Part137ce20::text860 offset");
static_assert(offsetof(Part137ce20, text900) == 0x900, "Part137ce20::text900 offset");
static_assert(offsetof(Part137ce20, unk960) == 0x960, "Part137ce20::unk960 offset");
static_assert(sizeof(Part137ce20) == 0x968, "Part137ce20 size");
