// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objecta2ad00: GUESS(low) STANDIN
// unk00, unkBE9_0, unkBE9_4, g_object3230778, Functiona2ad00, a_machine, a_stack, a_unused, a_value: GUESS(low)
#pragma once

#include <cstdint>

class Objecta2ad00
{
public:
    std::uint8_t unk00[0xBE9];  // 00
    std::uint8_t unkBE9_0 : 4;  // BE9
    std::uint8_t unkBE9_4 : 1;  // BE9
};

extern Objecta2ad00* g_object3230778;

void Functiona2ad00(void* a_machine, std::uint32_t a_stack, void* a_unused, bool a_value);
