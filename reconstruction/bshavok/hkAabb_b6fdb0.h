// Source exposure: mixed (community headers; sibling decompilation code through hkVector4_b06940.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkAabb, min, max: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "hkVector4_b06940.h"

// A box between two corners.
class hkAabb
{
public:
    hkVector4 min;  // 00
    hkVector4 max;  // 10
};
static_assert(sizeof(hkAabb) == 0x20, "hkAabb size");
