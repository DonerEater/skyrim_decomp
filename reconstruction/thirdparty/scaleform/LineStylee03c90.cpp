// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included headers; the public Fallout 4 sibling decompilation through ScaleformHeape43af0_e43af0.h and GFxEditTextCharacterDef_d945c0.h; community headers through the included header).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe03c90 LineStylee03c90::operator=
// CI hash: 0xe03c90 ??4LineStylee03c90@@QEAAAEAV0@AEBV0@@Z
// Adapted bodies: none.
#include "LineStylee03c90.h"

// Takes over all values; the line gets its own copy of the fill.
LineStylee03c90& LineStylee03c90::operator=(const LineStylee03c90& a_other)
{
    width = a_other.width;
    color = a_other.color;
    flags = a_other.flags;
    miterLimit = a_other.miterLimit;
    if (fill) {
        delete fill;
        fill = nullptr;
    }
    if (a_other.fill) {
        fill = new FillStylee03c90(*a_other.fill);
    }
    return *this;
}
