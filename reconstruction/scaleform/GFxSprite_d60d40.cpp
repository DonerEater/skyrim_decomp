// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd60d40 GFxSprite::Functiond60d40
// Adapted bodies: none
#include "GFxSprite_d60d40.h"

// Writes the four corners of the sprite bounds rectangle clockwise from top-left.
void GFxSprite::Functiond60d40(GPointF* a_corners)
{
    const GRectF bounds = GetBounds();
    a_corners[0].SetPoint(bounds.left, bounds.top);
    a_corners[1].SetPoint(bounds.right, bounds.top);
    a_corners[2].SetPoint(bounds.right, bounds.bottom);
    a_corners[3].SetPoint(bounds.left, bounds.bottom);
}
