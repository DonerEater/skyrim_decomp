// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// 0xe06900 GFxShapeHolder::GFxShapeHolder
// CI hash: 0xe06900 ??0GFxShapeHolder@@QEAA@XZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxShapeHolder_e06900.h"

// Starts with an empty shape.
GFxShapeHolder::GFxShapeHolder() :
    shape(new GFxShapeWithStyles(kPathPageSize))
{
    unkB8 = false;
    unkB9 = false;
}
