// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: BSCurrent::Point::Finalize.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xfcb870 BSCurrent::Point::Finalize
// CI hash: 0xfcb870 ?Finalize@Point@BSCurrent@@QEAAX_NAEBVVelocities@2@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ca0000_8_o2.cpp:1412
#include "Point_fcb870.h"

namespace BSCurrent {

// When applied, replaces each final velocity with the scaled difference from arVels, zero in lanes where arVels is zero;
// otherwise zeroes both.
void Point::Finalize(bool abApplied, const Velocities& arVels)
{
    using namespace DirectX;
    if (abApplied) {
        XMVECTOR scale = XMVectorSplatW(FinalLinear);
        XMVECTOR linear = arVels.Linear;
        XMVECTOR angular = arVels.Angular;
        XMVECTOR linearZero = XMVectorEqual(linear, kZeroVec_fcb870);
        XMVECTOR angularZero = XMVectorEqual(angular, kZeroVec_fcb870);
        FinalLinear = XMVectorSelect(XMVectorMultiply(XMVectorSubtract(linear, FinalLinear), scale), kZeroVec_fcb870, linearZero);
        FinalAngular = XMVectorSelect(XMVectorMultiply(XMVectorSubtract(angular, FinalAngular), scale), kZeroVec_fcb870, angularZero);
    } else {
        FinalLinear = kZeroVec_fcb870;
        FinalAngular = kZeroVec_fcb870;
    }
}

}  // namespace BSCurrent
