// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond1edf0, KeyEvent_d1edf0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct KeyEvent_d1edf0
{
    std::uint64_t unk00;      // 00
    std::int16_t  keyCode08;  // 08
    std::uint8_t  ascii0A;    // 0A
};
static_assert(offsetof(KeyEvent_d1edf0, keyCode08) == 0x8, "KeyEvent_d1edf0::keyCode08 offset");
static_assert(offsetof(KeyEvent_d1edf0, ascii0A) == 0xA, "KeyEvent_d1edf0::ascii0A offset");

std::uint32_t Functiond1edf0(const KeyEvent_d1edf0* a_event);  // compared: 0xd1edf0
