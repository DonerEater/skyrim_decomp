// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; FreeFunction_e81170.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142420000_9_o2.cpp:7
// Adapted bodies: Functione80ed0, from src/f4staging/f4blk_142420000_9_o2.cpp (0x142429050) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Labels: Ownere80ed0_e80ed0.h.
// 0xe80ed0 Ownere80ed0::Functione80ed0
// CI hash: 0xe80ed0 ?Functione80ed0@Ownere80ed0@@QEAAXI@Z
#include "Ownere80ed0_e80ed0.h"

// Appends the four bytes of the value, lowest first.
void Ownere80ed0::Functione80ed0(std::uint32_t a_value)
{
    Write(static_cast<std::uint8_t>(a_value));
    Write(static_cast<std::uint8_t>(a_value >> 8));
    Write(static_cast<std::uint8_t>(a_value >> 16));
    Write(static_cast<std::uint8_t>(a_value >> 24));
}
