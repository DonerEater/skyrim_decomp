// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x16084a0 UI_Text2::MoveCenterTo
// Adapted bodies: none
#include "UI_Text2_16084a0.h"

void UI_Text2::MoveCenterTo(float centerX, float centerY)
{
    const float currentX = (left + right) * 0.5f;
    if (currentX == centerX && (top + bottom) * 0.5f == centerY) {
        return;
    }
    centerX -= currentX;
    const float shiftY = centerY - (top + bottom) * 0.5f;
    left += centerX;
    right += centerX;
    top += shiftY;
    bottom += shiftY;
}
