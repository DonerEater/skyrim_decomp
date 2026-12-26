// 0xdd7cb0 Owner_dd7cb0::Functiondd7cb0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_dd7cb0.h"

/// Initialize a zeroed bounds rect and local 2D matrix; if children120[index] is non-null,
/// prepend that child's matrix to inMat, query its bounds, and return the result.
RectF_dd7cb0 Owner_dd7cb0::Functiondd7cb0(const Matrix2D_dd7cb0& inMat, std::uint32_t index)
{
    // NOTE: original function does not check this->children120 for null.
    RectF_dd7cb0 result;
    Matrix2D_dd7cb0 localMat;
    InitMatrix_dd7cb0(&localMat);

    if (children120[index] != nullptr) {
        localMat.SetMatrix(inMat);
        PrependMatrix_dd7cb0(&localMat, &children120[index]->mat58);
        result = children120[index]->GetBounds(localMat);
    }

    return result;
}
