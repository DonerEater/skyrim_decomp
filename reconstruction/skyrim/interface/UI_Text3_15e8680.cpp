// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via thirdparty/scaleform/HeapString.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15e8680 UI_Text3_15e8680::MeasureTextWidth
// Adapted bodies: none.
#include "UI_Text3_15e8680.h"

// Width the shown label needs in the element's width with two of the style's switches cleared, plus a margin
// (guess: the switches are wrapping options).
float UI_Text3_15e8680::MeasureTextWidth()
{
    TextParams15e8680 params = style;
    params.unk21 = false;
    params.unk22 = false;
    const float boxWidth = right - left;
    if (useAltLabel) {
        const TextExtent15e8680 extent = g_drawTextManager369ade0->GetTextExtent(altLabel.c_str(), boxWidth, &params);
        return extent.width + 2.0f;
    }
    const TextExtent15e8680 extent = g_drawTextManager369ade0->GetTextExtent(label.c_str(), boxWidth, &params);
    return extent.width + 2.0f;
}
