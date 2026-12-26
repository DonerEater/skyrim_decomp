// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling declarations; community headers, the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xbf6c30 Matrixbf6c30::IsSymmetric
// CI hash: 0xbf6c30 ?IsSymmetric@Matrixbf6c30@@QEBA?AUhkBool@@M@Z
// Adapted bodies: none.
#include "Matrixbf6c30.h"

#include <cmath>

// Compares each value below the diagonal with the one mirrored at it.
hkBool Matrixbf6c30::IsSymmetric(float a_tolerance) const
{
    if (numColumns != numRows) {
        return false;
    }
    const std::int32_t columnStep = (numRows + 3) & ~3;
    const float* const values = &(*elements._data)(0);
    const float*       below = values + 1;
    const float*       right = values + columnStep;
    for (std::int32_t i = 1; i < numColumns; ++i) {
        const float* lower = below;
        const float* upper = right;
        for (std::int32_t j = i; j < numColumns; ++j) {
            if (std::fabs(*lower - *upper) > a_tolerance) {
                return false;
            }
            ++lower;
            upper += columnStep;
        }
        below += columnStep + 1;
        right += columnStep + 1;
    }
    return true;
}
