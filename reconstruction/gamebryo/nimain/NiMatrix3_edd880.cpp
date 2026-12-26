// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0xedd880 NiMatrix3::Functionedd880
// CI hash: 0xedd880 ?Functionedd880@NiMatrix3@@QEBA?AU1@AEBU1@@Z
// Adapted bodies: none.
#include "NiMatrix3_edd880.h"

// Multiplies by a_other on the left, then by its transpose on the right.
NiMatrix3 NiMatrix3::Functionedd880(const NiMatrix3& a_other) const
{
    NiMatrix3 product;
    for (int row = 0; row < 3; ++row) {
        for (int column = 0; column < 3; ++column) {
            product.entry[row][column] = 0.0f;
            for (int i = 0; i < 3; ++i) {
                product.entry[row][column] += a_other.entry[row][i] * entry[i][column];
            }
        }
    }

    NiMatrix3 result;
    for (int row = 0; row < 3; ++row) {
        for (int column = 0; column < 3; ++column) {
            result.entry[row][column] = 0.0f;
            for (int i = 0; i < 3; ++i) {
                result.entry[row][column] += product.entry[row][i] * a_other.entry[column][i];
            }
        }
    }
    return result;
}
