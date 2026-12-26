// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; the class name and its string follow the matched 0xf8d310 (reconstruction/gamebryo/nianimation/BSTreadTransfInterpolator_f8d310.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TreadTransf, transform, transform2, name: GUESS(low)
#pragma once

#include <cstddef>

#include "bscore/BSFixedString.h"
#include "gamebryo/nimain/NiQuatTransform.h"

// A named pair of transforms, one entry of the array of a tread interpolator.
struct TreadTransf
{
    TreadTransf();  // compared: 0xf8d280

    NiQuatTransform transform;   // 00
    NiQuatTransform transform2;  // 20
    BSFixedString   name;        // 40
};
static_assert(sizeof(TreadTransf) == 0x48, "TreadTransf size");
