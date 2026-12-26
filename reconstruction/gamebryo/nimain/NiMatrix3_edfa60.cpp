// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xedfa60 NiMatrix3::ClearTiny
// CI hash: 0xedfa60 ?ClearTiny@NiMatrix3@@QEAAXXZ
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Adapted bodies: none
#include "NiMatrix3_edfa60.h"

#include <cmath>
#include <cstddef>

// The largest size that counts as almost zero.
constexpr float kTiny = 1.0e-8f;

// Sets a number to zero when it is almost zero.
// Leaves a number alone that is zero already.
inline void ClearTinyNumber(float& a_number)
{
    if (std::fabs(a_number) <= kTiny && a_number != 0.0f) {
        a_number = 0.0f;
    }
}

// Goes through the matrix row by row.
void NiMatrix3::ClearTiny()
{
    for (std::size_t row = 0; row < 3; ++row) {
        for (std::size_t column = 0; column < 3; ++column) {
            ClearTinyNumber(entry[row][column]);
        }
    }
}
