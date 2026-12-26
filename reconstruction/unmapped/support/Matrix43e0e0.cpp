// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x43e0e0 Matrix43e0e0::operator+
// CI hash: 0x43e0e0 ??HMatrix43e0e0@@QEBA?AV0@AEBV0@@Z
// Adapted bodies: none.
#include "Matrix43e0e0.h"

// Adds the numbers of the two tables one by one; the check function is called when the dimensions differ.
Matrix43e0e0 Matrix43e0e0::operator+(const Matrix43e0e0& a_other) const
{
    if (rows != a_other.rows || columns != a_other.columns) {
        Function15a6bb0(g_text18c0cc0, kSizeCheckLine43e0e0);
    }
    Matrix43e0e0 sum(rows, columns);
    std::vector<float>::const_iterator right = a_other.values.begin();
    std::vector<float>::iterator       out = sum.values.begin();
    for (std::vector<float>::const_iterator left = values.begin(); left != values.end(); ++left, ++right, ++out) {
        *out = *left + *right;
    }
    return sum;
}
