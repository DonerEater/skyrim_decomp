// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations and the sibling decompilations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0x10a22d0 SortRecords
// 0x10a27a0 IsOrderedBefore
// Adapted bodies: none
#include "ConstraintRecord_10a22d0.h"

#include <intrin.h>

// Compares the bodies first and then the places where the constraints hold them.
bool IsOrderedBefore(const ConstraintRecord_10a22d0& a_left, const ConstraintRecord_10a22d0& a_right)
{
    if (a_left.bodyA->GetOrder() < a_right.bodyA->GetOrder()) {
        return true;
    }
    if (a_left.bodyA->GetOrder() > a_right.bodyA->GetOrder()) {
        return false;
    }
    if (a_left.bodyB->GetOrder() < a_right.bodyB->GetOrder()) {
        return true;
    }
    if (a_left.bodyB->GetOrder() > a_right.bodyB->GetOrder()) {
        return false;
    }

    constexpr int kPivotCount = 2;
    hkVector4     leftPivots[kPivotCount];
    hkVector4     rightPivots[kPivotCount];
    a_left.constraint->GetPivotsInWorld(leftPivots[0], leftPivots[1]);
    a_right.constraint->GetPivotsInWorld(rightPivots[0], rightPivots[1]);
    for (std::ptrdiff_t i = 0; i < kPivotCount; ++i) {
        // Havok vectors are four-float SSE values.
        const __m128 difference = _mm_sub_ps(leftPivots[i].quad, rightPivots[i].quad);
        for (int axis = 0; axis < 3; ++axis) {
            if (difference.m128_f32[axis] < 0.0f) {
                return true;
            }
            if (difference.m128_f32[axis] > 0.0f) {
                return false;
            }
        }
    }
    return false;
}

// Sorts records by exchanging neighbours, and stops as soon as one pass changes nothing.
void SortRecords(ConstraintRecord_10a22d0* a_records, std::int32_t a_count, RecordOrder a_isBefore)
{
    bool moved = true;
    for (std::int32_t pass = 1; pass < a_count && moved; ++pass) {
        moved = false;
        for (std::int32_t i = 0; i < a_count - pass; ++i) {
            if (a_isBefore(a_records[i + 1], a_records[i])) {
                const ConstraintRecord_10a22d0 next(a_records[i + 1]);
                a_records[i + 1] = a_records[i];
                a_records[i] = next;
                moved = true;
            }
        }
    }
}
