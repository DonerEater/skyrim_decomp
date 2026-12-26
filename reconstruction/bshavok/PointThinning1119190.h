// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations and sibling-build symbol names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkArray, hkArrayUtil, hkContainerHeapAllocator: from the bshavok headers of those names, labelled there
// PointThinning1119190, PointThinning1119190::RemoveClosePoints, PointThinning1119190::DistanceSquared3, PointThinning1119190::SetSize, kSortSlack: GUESS(low) STANDIN
// a_limitSquared, a_points, a_count, a_first, a_second, a_array, a_size, difference, square, sum, result, capacity, keep, kept, slot, source, earlier, remaining, ahead, count: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <intrin.h>

#include "hkArray.h"
#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"

// Thins out an array of points that is sorted by x.
class PointThinning1119190
{
public:
    // Drops a point when its squared distance to a kept point is below the limit. The search
    // back from a point stops at a kept point more than kSortSlack behind it in x; the points that follow a kept point
    // are compared with it at any distance. a_count receives the number of points left.
    static void RemoveClosePoints(float a_limitSquared, hkArray<__m128>& a_points, std::int32_t& a_count);  // compared: 0x1119190

    // A kept point further behind in x than this is not compared any more.
    static constexpr float kSortSlack = 0.01f;

    // Squared distance of two points; the fourth component is ignored.
    static float DistanceSquared3(const __m128& a_first, const __m128& a_second)
    {
        // Vector subtraction of the points.
        const __m128 difference = _mm_sub_ps(a_first, a_second);
        // Square of each component.
        const __m128 square = _mm_mul_ps(difference, difference);
        // Add the y component to x.
        __m128 sum = _mm_add_ss(_mm_shuffle_ps(square, square, _MM_SHUFFLE(1, 1, 1, 1)), square);
        // Add the z component to the sum.
        sum = _mm_add_ss(_mm_shuffle_ps(square, square, _MM_SHUFFLE(2, 2, 2, 2)), sum);
        float result;
        _mm_store_ss(&result, sum);  // the sum as a plain number
        return result;
    }

    // Sets the size of the array; one that is too small grows to at least twice its capacity.
    static void SetSize(hkArray<__m128>& a_array, std::int32_t a_size)
    {
        const std::int32_t capacity = a_array._capacityAndFlags & hkArrayUtil::kCapacityMask;
        if (capacity < a_size) {
            hkArrayUtil::_reserve(hkContainerHeapAllocator::getAllocator(), &a_array,
                                  a_size < 2 * capacity ? 2 * capacity : a_size, sizeof(__m128));
        }
        a_array._size = a_size;
    }
};
