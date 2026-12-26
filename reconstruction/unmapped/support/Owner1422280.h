// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner1422280: GUESS(low) STANDIN
// Function14224b0, Function1422280, unk00, unk11: GUESS(low)
#pragma once

#include <atomic>
#include <cstdint>

class Owner1422280
{
public:
    void Function14224b0();  // callee at 0x14224b0
    void Function1422280();

    std::uint8_t unk00[0x11];  // 00
    std::atomic<bool> unk11;  // 11
};
