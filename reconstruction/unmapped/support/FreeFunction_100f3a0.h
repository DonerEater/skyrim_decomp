// Source exposure: mixed (momusdigital/f4_decomp@ac7151ed sibling source; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function100f3a0.
// desc, srgb, f: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Function100f3a0, FormatDesc_100f3a0, Function1020580, fmt, unk00, unk04: GUESS(low)
#pragma once

#include <cstdint>

// The part of a format description that the function reads and writes.
struct FormatDesc_100f3a0
{
    std::uint32_t unk00;  // 00
    std::uint8_t  unk04;  // 04
    std::uint8_t  fmt;    // 05
};

std::uint32_t Function1020580(std::uint32_t fmt);  // callee at 0x1020580

// Replaces the description's format by the one that fits the wanted colour space.
void Function100f3a0(FormatDesc_100f3a0* desc, bool srgb);
