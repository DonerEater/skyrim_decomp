// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e40000_5_o2.cpp:1084
// Adapted bodies: CanSetActionHeadTrackTarget, from src/f4staging/f4blk_140e40000_5_o2.cpp (0x140e45d00) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Owner6feff0, Owner6feff0::Function6feff0, high, unk00, kFirstType, kTypeCount: GUESS(low)
// HighData_6feff0, activeTargets: GUESS(low) STANDIN; guess: partial view of HighProcessData (skyrim/ai/AIProcess.h), whose field at 158 is unnamed; only what the code uses is declared
// type, active, canSet: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

struct HighData_6feff0
{
    static constexpr int kTypeCount = 6;

    std::uint8_t unk00[0x158];               // 000
    bool         activeTargets[kTypeCount];  // 158
};
static_assert(offsetof(HighData_6feff0, activeTargets) == 0x158, "activeTargets offset");

class Owner6feff0
{
public:
    static constexpr int kFirstType = 1;

    // True when there is a data block and none of the flags of types 1 to 5 is set; false in every other case.
    bool Function6feff0() const;  // compared: 0x6feff0

    std::uint8_t     unk00[0x10];  // 00
    HighData_6feff0* high;         // 10
};
static_assert(offsetof(Owner6feff0, high) == 0x10, "high offset");
