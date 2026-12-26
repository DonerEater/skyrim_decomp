// Source exposure: mixed (community headers; sibling decompilation code; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; getScaleInfo follows the steps of the sibling body named below, read while drafting; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/internal/collide/mopp/builder/assembler/hkpmoppdefaultassembler.cpp:2416 (CC0-1.0); getScaleInfo follows the same steps
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/debugshader.cpp:959 resembles Larger (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/debugshader.cpp:1023 resembles Larger (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140660000_8_f2.cpp:17 resembles Larger (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0x112c1e0 hkpMoppDefaultAssembler::getScaleInfo
#include "hkpMoppDefaultAssembler_112c1e0.h"

#include <intrin.h>

namespace
{
// The larger of two numbers.
inline float Larger(float a_left, float a_right)
{
    return a_left > a_right ? a_left : a_right;
}
}

// Puts the origin at the smallest corner and scales the longest side of the box to the cells of one axis.
void hkpMoppDefaultAssembler::getScaleInfo(const MoppBounds& a_bounds, MoppCodeInfo& a_info) const
{
    constexpr float kCellsPerAxis = 254.0f;
    constexpr float kFixedPointOne = 65536.0f;

    // Fills the four lanes at once.
    _mm_store_ps(a_info.offset.quad, _mm_setr_ps(a_bounds.x.minimum, a_bounds.y.minimum, a_bounds.z.minimum, 0.0f));

    float largest = 0.0f;
    largest = Larger(largest, a_bounds.x.maximum - a_bounds.x.minimum);
    largest = Larger(largest, a_bounds.y.maximum - a_bounds.y.minimum);
    largest = Larger(largest, a_bounds.z.maximum - a_bounds.z.minimum);
    a_info.offset.quad[3] = kCellsPerAxis / largest * kFixedPointOne;
}
