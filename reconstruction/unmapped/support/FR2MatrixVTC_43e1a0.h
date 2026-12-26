// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// FR2MatrixVTC: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); that this function belongs to it is a guess: it stands between other functions of the class
// FR2MatrixVTC::operator*=, values, rows, cols, a_scale, it: GUESS(low); rows and cols as in the merged unmapped/support/FR2MatrixVTC43dff0.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

// The merged FR2MatrixVTC43dff0 has the numbers as a bare pointer and unknown bytes, and does not declare this function.
struct FR2MatrixVTC
{
    FR2MatrixVTC& operator*=(float a_scale);  // compared: 0x43e1a0

    std::vector<float> values;  // 00
    std::uint32_t      rows;    // 18
    std::uint32_t      cols;    // 1C
};
static_assert(offsetof(FR2MatrixVTC, rows) == 0x18, "FR2MatrixVTC::rows offset");
static_assert(sizeof(FR2MatrixVTC) == 0x20, "FR2MatrixVTC size");
