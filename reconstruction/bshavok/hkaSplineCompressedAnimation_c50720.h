// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// hkaSplineCompressedAnimation_c50720::HandleEndianScalarControlPoints, hkaSplineCompressedAnimation_c50720, HandleEndianScalarControlPoints, ReverseEndian, ScalarQuantization: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// kBits8, kBits16, kChannelCount, kSplineShift, a_size, a_data, a_mask, a_count, a_type, splineChannelCount, channel, controlPointSize, point: GUESS(low); the byte order swap of one scalar track
#pragma once

#include <cstdint>

// Partial view of hkaSplineCompressedAnimation: the byte order of scalar tracks. No data members: partial view of hkaSplineCompressedAnimation.
class hkaSplineCompressedAnimation_c50720 {
public:
    enum ScalarQuantization {
        kBits8,
        kBits16,
    };
    static constexpr int kChannelCount = 3;  // x, y and z
    static constexpr int kSplineShift = 4;   // the high half of the mask marks the channels with a spline

    static void HandleEndianScalarControlPoints(unsigned char a_mask, int a_count, ScalarQuantization a_type, unsigned char*& a_data);  // compared: 0xc50720
    static void ReverseEndian(int a_size, unsigned char*& a_data);  // callee at 0xc505b0
};
