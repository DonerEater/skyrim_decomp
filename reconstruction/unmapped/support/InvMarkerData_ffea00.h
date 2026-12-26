// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: InvMarkerData_ffea00::ClampRotation.
// fullTurn: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// InvMarkerData_ffea00::ClampRotation, radians: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// InvMarkerData_ffea00: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
#pragma once

#include <cstdint>

// What the code uses of InvMarkerData: the member function only, no data member.
struct InvMarkerData_ffea00
{
    std::uint16_t ClampRotation(float radians);
};
