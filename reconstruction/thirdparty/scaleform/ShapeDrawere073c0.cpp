// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included headers; the public Fallout 4 sibling decompilation through ScaleformHeape43af0_e43af0.h and GFxEditTextCharacterDef_d945c0.h; community headers through the included header).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe073c0 ShapeDrawere073c0::SetLineStyle
// CI hash: 0xe073c0 ?SetLineStyle@ShapeDrawere073c0@@QEAAXMVGColor@@_NIIIM@Z
// Adapted bodies: none.
#include "ShapeDrawere073c0.h"

// Fills in the current line style, adds it to the styles of the drawing and marks the drawing as changed.
void ShapeDrawere073c0::SetLineStyle(float a_width, GColor a_color, bool a_hinting, std::uint32_t a_scaling, std::uint32_t a_cap, std::uint32_t a_join, float a_miterLimit)
{
    lineStyle.width = static_cast<std::uint16_t>(static_cast<int>(a_width));
    lineStyle.color = a_color;
    lineStyle.SetPixelHinting(a_hinting);
    lineStyle.SetScaling(a_scaling);
    lineStyle.SetStartCap(a_cap);
    lineStyle.SetEndCap((a_cap & LineStylee03c90::kStartCapMask) << kEndCapShift);
    lineStyle.SetJoin(a_join);
    lineStyle.miterLimit = a_miterLimit;
    lineIndex = styles->AddLineStyle(lineStyle);
    isChanged = true;
}
