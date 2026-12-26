// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionf44bd0.
// box, i, j, k, point, direction, parameter, distanceSquared, deltaI, deltaJ, crossI, crossJ, opposite, residual, lengthSquared, inverse, delta: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// BoxAxes_f44bd0: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// extent: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// unk00, Functionf44bd0: GUESS(low); names chosen here: unk and Unk_ names say the place, Function and g_ names the address, the others the use
#pragma once

#include <cstdint>

// What the code uses of BoxAxes: extent; the unknown members only keep the places.
struct BoxAxes_f44bd0
{
    std::uint64_t unk00[6];   // 00
    float         extent[3];  // 30
};

// Sets point[i] and point[j] on the box: when direction[j] times (point[i] minus extent[i]) is at least direction[i] times (point[j] minus extent[j]), point[i] becomes extent[i] and point[j] the place where the line crosses that side, or minus extent[j] when it passes beyond; otherwise the same with i and j exchanged. Also writes the line parameter to parameter, limits point[k] to the range from minus extent[k] to extent[k], and adds the squared distances left outside to distanceSquared.
void Functionf44bd0(const BoxAxes_f44bd0& box, int i, int j, int k, float point[3], const float direction[3], float& parameter, float& distanceSquared);
