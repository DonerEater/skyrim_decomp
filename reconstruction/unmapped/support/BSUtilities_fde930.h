// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: BSUtilities_fde930::GenerateConvexHull2D.
// i, freehull, kline, set0, set1, uisetCount0, uisetCount1, d, uifreehull, idx: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// BSUtilities_fde930::GenerateConvexHull2D, Deallocate, Allocate, apScrapHeap, auiInCount, apIn, auiOutCount, apOut: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the code that the .cpp names, in a class named here
// BSTPointDefaultOps_fde930, QuickHullList_fde930, BSUtilities_fde930, SignedDistance_fde930, QuickHull2D_fde930: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the code that the .cpp names, with an address added here
// ScrapHeap_fde930: STANDIN GUESS(low); partial view of ScrapHeap (leaves/ScopedScrapDtor.h): as the code the .cpp names has it
// BSTPoint2_fde930, BSTPoint2_fde930::x, BSTPoint2_fde930::y: STANDIN GUESS(low); partial view of BSTPoint2 (skyrim/camera/TESCamera.h): as the code the .cpp names has it
// BSTPoint3_fde930, BSTPoint3_fde930::x, BSTPoint3_fde930::y, BSTPoint3_fde930::z: STANDIN GUESS(low); partial view of BSTPoint3 (skyrim/camera/TESCamera.h): as the code the .cpp names has it
// first, uiPoint, uiNext: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
// aAlignment, aLine, aSize, apHull, apMem, apuiSet, auiFreeHull, auiPt0, auiPt1, auiSetCount, distance, farthest, firstHull, firstX, firstY, index, lastHull, lastIndex, lastX, lastY, line, maxDistance, newHull, normalX, normalY, point, setA, setB, uisetCountA: GUESS(low) STANDIN; placeholder names
// klineA, klineB, uisetCountB: GUESS(low)
// kNoPoint, Clear: GUESS(low); own names
#pragma once

#include <cmath>
#include <cstdint>

class ScrapHeap_fde930;
struct QuickHullList_fde930;
class BSUtilities_fde930;

// The thread's short-lived heap; only the two calls the code makes are declared.
class ScrapHeap_fde930
{
  public:
    void* Allocate(std::uint64_t aSize, std::uint64_t aAlignment);
    void Deallocate(void* apMem);
};

// Empty operations type that only keeps the template arguments of the points.
template <class T>
class BSTPointDefaultOps_fde930
{
};

// A point with two numbers.
template <class T, class Ops = BSTPointDefaultOps_fde930<T>>
class BSTPoint2_fde930
{
  public:
    T x;
    T y;
};

// A point with three numbers, used here for a line's coefficients.
template <class T, class Ops = BSTPointDefaultOps_fde930<T>>
class BSTPoint3_fde930
{
  public:
    T x;
    T y;
    T z;
};

// One link of the hull: a point index and the next link.
struct QuickHullList_fde930
{
    static constexpr std::uint32_t kNoPoint = 0xffff;

    std::uint32_t uiPoint;
    std::uint32_t uiNext;

    // Makes the link an empty one, which has no point yet.
    void Clear() { uiPoint = kNoPoint; }
};

// Returns the signed distance of the point from the line, scaled by the line's normal.
inline float SignedDistance_fde930(const BSTPoint3_fde930<float>& line, const BSTPoint2_fde930<int>& point)
{
    return line.x * float(point.x) + line.y * float(point.y) - line.z;
}

// Adds the point farthest from the line to the hull and repeats this on each side of it.
inline void QuickHull2D_fde930(ScrapHeap_fde930* apScrapHeap, std::uint32_t auiInCount, const BSTPoint2_fde930<int>* apIn, std::uint32_t& auiFreeHull,
                               QuickHullList_fde930* apHull, std::uint32_t auiPt0, std::uint32_t auiPt1, const BSTPoint3_fde930<float>& aLine,
                               std::uint32_t& auiSetCount, std::uint32_t* apuiSet)
{
    std::uint32_t farthest = 0;
    if (auiSetCount) {
        float maxDistance = fabsf(SignedDistance_fde930(aLine, apIn[apuiSet[0]]));
        for (std::uint32_t i = 1; i < auiSetCount; ++i) {
            float distance = fabsf(SignedDistance_fde930(aLine, apIn[apuiSet[i]]));
            if (distance > maxDistance) {
                farthest = i;
                maxDistance = distance;
            }
        }
    }
    const QuickHullList_fde930& lastHull = apHull[auiPt1];
    const std::uint32_t newHull = auiFreeHull++;
    apHull[newHull].uiPoint = apuiSet[farthest];
    apHull[newHull].uiNext = auiPt1;
    QuickHullList_fde930& firstHull = apHull[auiPt0];
    firstHull.uiNext = newHull;
    if (auiSetCount > 1) {
        const std::uint32_t lastIndex = lastHull.uiPoint;
        const BSTPoint2_fde930<int>& first = apIn[firstHull.uiPoint];
        const BSTPoint2_fde930<int>& point = apIn[apuiSet[farthest]];
        BSTPoint3_fde930<float> klineA, klineB;
        {
            const int firstY = first.y;
            const float normalX = float(firstY) - float(point.y);
            const float firstX = float(first.x);
            klineA.x = normalX;
            const float normalY = float(point.x) - firstX;
            klineA.y = normalY;
            klineA.z = firstX * normalX + float(firstY) * normalY;
        }
        {
            const int lastY = apIn[lastIndex].y;
            const float normalX = float(point.y) - float(lastY);
            const float lastX = float(apIn[lastIndex].x);
            klineB.x = normalX;
            const float normalY = lastX - float(point.x);
            klineB.y = normalY;
            klineB.z = lastX * normalX + float(lastY) * normalY;
        }
        std::uint32_t* setA = static_cast<std::uint32_t*>(apScrapHeap->Allocate(sizeof(std::uint32_t) * auiSetCount, 8));
        std::uint32_t* setB = static_cast<std::uint32_t*>(apScrapHeap->Allocate(sizeof(std::uint32_t) * auiSetCount, 8));
        std::uint32_t uisetCountA = 0, uisetCountB = 0;
        for (std::uint32_t i = 0; i < auiSetCount; ++i) {
            if (i != farthest) {
                const std::uint32_t index = apuiSet[i];
                if (SignedDistance_fde930(klineA, apIn[index]) > 0.f) {
                    setA[uisetCountA++] = index;
                } else if (SignedDistance_fde930(klineB, apIn[index]) > 0.f) {
                    setB[uisetCountB++] = index;
                }
            }
        }
        if (uisetCountA) {
            QuickHull2D_fde930(apScrapHeap, auiInCount, apIn, auiFreeHull, apHull, auiPt0, newHull, klineA, uisetCountA, setA);
        }
        if (uisetCountB) {
            QuickHull2D_fde930(apScrapHeap, auiInCount, apIn, auiFreeHull, apHull, newHull, auiPt1, klineB, uisetCountB, setB);
        }
        apScrapHeap->Deallocate(setA);
        apScrapHeap->Deallocate(setB);
    }
}

// Builds convex hulls.
class BSUtilities_fde930
{
  public:
    // Writes the indices of the convex hull of the points to the output; with three points or fewer it writes all of them.
    static void GenerateConvexHull2D(ScrapHeap_fde930* apScrapHeap, std::uint32_t auiInCount, const BSTPoint2_fde930<int>* apIn, std::uint32_t& auiOutCount,
                                     std::uint32_t* apOut);
};
