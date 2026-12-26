// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: hkaSplineCompressedAnimation_c50720::HandleEndianScalarControlPoints.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xc50720 hkaSplineCompressedAnimation_c50720::HandleEndianScalarControlPoints
// CI hash: 0xc50720 ?HandleEndianScalarControlPoints@hkaSplineCompressedAnimation_c50720@@SAXEHW4ScalarQuantization@1@AEAPEAE@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ec0000_9_o2.cpp:461
// Adapted bodies: hkaSplineCompressedAnimation_c50720::HandleEndianScalarControlPoints.
#include "hkaSplineCompressedAnimation_c50720.h"

// Each channel starts with its range or its one value; the quantized control points follow, one value per spline channel.
void hkaSplineCompressedAnimation_c50720::HandleEndianScalarControlPoints(unsigned char a_mask, int a_count, ScalarQuantization a_type,
                                                                         unsigned char*& a_data)
{
    if (a_mask == 0) {
        return;
    }
    // the track starts on the next multiple of four
    a_data = reinterpret_cast<unsigned char*>((reinterpret_cast<std::uintptr_t>(a_data) + 3) & ~static_cast<std::uintptr_t>(3));
    int splineChannelCount = 0;
    for (int channel = 0; channel < kChannelCount; ++channel) {
        if (a_mask & (1 << (channel + kSplineShift))) {
            ReverseEndian(4, a_data);
            ReverseEndian(4, a_data);
            ++splineChannelCount;
        } else if (a_mask & (1 << channel)) {
            ReverseEndian(4, a_data);
        }
    }
    if (splineChannelCount != 0) {
        const int controlPointSize = a_type == kBits8 ? 1 : 2;
        for (int point = 0; point <= a_count; ++point) {
            for (int channel = 0; channel < splineChannelCount; ++channel) {
                ReverseEndian(controlPointSize, a_data);
            }
        }
    }
}
