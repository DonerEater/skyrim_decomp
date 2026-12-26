// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Matrixab7420, IsAffine, column: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

// Four columns of four numbers.
struct Matrixab7420
{
    std::int32_t IsAffine() const;  // compared: 0xab7420

    float column[4][4];  // 00
};
