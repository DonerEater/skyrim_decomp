// Source exposure: mixed (the pinned image listing; through the included header, the sources it names).
// Code origin: original; explicit instantiation of the compiler's standard header template over the record below
// SPDX-License-Identifier: CC0-1.0
// Template from the compiler's standard headers; the source is our own instantiation.
// FR2MatrixVTC: from FR2MatrixVTC_15a4970.h, labelled there
// FaceGenDetail, scale, inverseLength, coefficients: GUESS(low); the merged unit unmapped/support/FreeFunction_15a3e30 calls the record Record15a3e30
#pragma once

#include "FR2MatrixVTC_15a4970.h"

#include <vector>

// One more set of face coordinates that is added to the ones of the shape and the texture. 0x15a15c0
// reads the scale from a file and 0x15a1ad0 from memory; both set the other number to one through the sum of the lengths of the four matrices.
struct FaceGenDetail
{
    float               scale;            // 00
    float               inverseLength;    // 04
    FR2MatrixVTC<float> coefficients[4];  // 08  a 2 by 2 set, [row * 2 + column]
};
static_assert(sizeof(FaceGenDetail) == 0x88, "FaceGenDetail size");
