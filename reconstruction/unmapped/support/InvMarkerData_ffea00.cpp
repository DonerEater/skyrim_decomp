// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: InvMarkerData_ffea00::ClampRotation.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xffea00 InvMarkerData_ffea00::ClampRotation
// CI hash: 0xffea00 ?ClampRotation@InvMarkerData_ffea00@@QEAAGM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cf0000_c_o2.cpp:310
// Adapted bodies: InvMarkerData_ffea00::ClampRotation, from src/f4staging/f4blk_141cf0000_c_o2.cpp (0x141cfc620) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "InvMarkerData_ffea00.h"

// Adds or takes away full turns until radians is at least 0 and below one full turn, and returns 1000 times that as an unsigned 16-bit number.
std::uint16_t InvMarkerData_ffea00::ClampRotation(float radians)
{
    const float fullTurn = 6.2831853071795864769f;
    while (!(radians >= 0.0f)) {
        radians += fullTurn;
    }
    while (radians >= fullTurn) {
        radians -= fullTurn;
    }
    return static_cast<std::uint16_t>(radians * 1000.0f);
}
