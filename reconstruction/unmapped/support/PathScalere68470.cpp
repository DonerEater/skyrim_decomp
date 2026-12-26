// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xe68470 PathScalere68470::Functione68470
// CI hash: 0xe68470 ?Functione68470@PathScalere68470@@QEAAXPEBUBounds@1@M@Z
// Adapted bodies: none.
#include "PathScalere68470.h"

// Picks the scale that keeps the bounds and the space around them inside 16-bit coordinates. Tiny bounds keep their size.
void PathScalere68470::Functione68470(const Bounds* a_bounds, float a_width)
{
    const float extent = Max(Max(Abs(a_bounds->x1), Abs(a_bounds->x2)), Max(Abs(a_bounds->y1), Abs(a_bounds->y2)));
    if (extent < kSmallestExtent) {
        scale = 1.0f;
    } else {
        scale = kLargestCoordinate / (Max(kSmallestMargin, a_width * 2.0f + kWidthMargin + kExtraMargin) + extent);
    }
    inverseScale = 1.0f / scale;
}
