// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Value14a2340, type, kBool, asUInt32, words, a_value: GUESS(low) STANDIN; the merged Value14a2300 is the same value and has the constructor of another kind
#pragma once

#include <cstdint>

// guess: a value with a tag for its kind.
class Value14a2340
{
public:
    static constexpr std::uint32_t kBool = 5;

    explicit Value14a2340(bool a_value);  // compared: 0x14a2340

    std::uint32_t type;  // 00
    union
    {
        std::uint32_t asUInt32;  // 04
        std::uint32_t words[2];  // 04
    };
};
static_assert(sizeof(Value14a2340) == 0xC, "Value14a2340 size");
