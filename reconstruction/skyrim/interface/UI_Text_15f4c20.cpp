// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x15f4c20 UI_Text::MoveCenterTo
// Adapted bodies: none
#include "UI_Text_15f4c20.h"

void UI_Text::MoveCenterTo(float centerX, float centerY)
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
