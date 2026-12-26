// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdd7b70 ButtonCharacter_dd7b70::GetBounds
// Adapted bodies: none.
#include "FreeFunction_dd7b70.h"

// Computes the combined bounding rectangle of all button records active for the current button state.
RectF_dd7b70 ButtonCharacter_dd7b70::GetBounds(const Matrix2D_dd7b70& matrix) const
{
    RectF_dd7b70 bounds;
    bounds.Clear();
    bool hasBounds = false;
    for (std::uint32_t i = 0; i < def110->recordCount30; ++i) {
        const ButtonRecord_dd7b70& record = def110->records28[i];
        if ((state140 == 0 && (record.flags5c & 0x08U) != 0U) ||
            (state140 == 1 && (record.flags5c & 0x02U) != 0U) ||
            (state140 == 2 && (record.flags5c & 0x04U) != 0U)) {
            RectF_dd7b70 tmp;
            const RectF_dd7b70 rect = GetRecordBounds(&tmp, matrix, i);
            if (!rect.IsNull()) {
                if (!hasBounds) {
                    bounds = rect;
                    hasBounds = true;
                } else {
                    bounds = bounds.Union(rect);
                }
            }
        }
    }
    return bounds;
}
