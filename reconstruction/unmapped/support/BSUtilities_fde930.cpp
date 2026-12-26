// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: BSUtilities_fde930::GenerateConvexHull2D.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xfde930 BSUtilities_fde930::GenerateConvexHull2D
// CI hash: 0xfde930 ?GenerateConvexHull2D@BSUtilities_fde930@@SAXPEAVScrapHeap_fde930@@IPEBV?$BSTPoint2_fde930@HV?$BSTPointDefaultOps_fde930@H@@@@AEAIPEAI@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c90000_4_f2.cpp:7
// Adapted bodies: BSUtilities_fde930::GenerateConvexHull2D, from src/f4staging/f4blk_141c90000_4_f2.cpp (0x141c946d0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "BSUtilities_fde930.h"

// Writes the indices of the convex hull of the points to the output; with three points or fewer it writes all of them.
void BSUtilities_fde930::GenerateConvexHull2D(ScrapHeap_fde930* apScrapHeap, std::uint32_t auiInCount, const BSTPoint2_fde930<int>* apIn,
                                              std::uint32_t& auiOutCount, std::uint32_t* apOut)
{
    auiOutCount = 0;
    if (auiInCount <= 3) {
        // NOTE: original leaves the output count at zero here, although it writes every index.
        for (std::uint32_t i = 0; i < auiInCount; ++i) {
            apOut[i] = i;
        }
        return;
    }
    QuickHullList_fde930* freehull = static_cast<QuickHullList_fde930*>(apScrapHeap->Allocate(auiInCount * sizeof(QuickHullList_fde930), 8));
    // The heap gives raw memory: links 0 and 1 take the points with the smallest and the largest x,
    // and every further link starts empty until QuickHull2D_fde930 takes it.
    freehull[0].uiPoint = 0;
    freehull[1].uiPoint = 0;
    for (std::uint32_t i = 1; i < auiInCount; ++i) {
        if (apIn[i].x < apIn[freehull[0].uiPoint].x) {
            freehull[0].uiPoint = i;
        }
        if (apIn[i].x > apIn[freehull[1].uiPoint].x) {
            freehull[1].uiPoint = i;
        }
        if (i > 1) {
            freehull[i].Clear();
        }
    }
    freehull[0].uiNext = 1;
    freehull[1].uiNext = 0;
    const BSTPoint2_fde930<int>& first = apIn[freehull[0].uiPoint];
    BSTPoint3_fde930<float> kline;
    kline.x = float(apIn[freehull[0].uiPoint].y) - float(apIn[freehull[1].uiPoint].y);
    kline.y = float(apIn[freehull[1].uiPoint].x) - float(first.x);
    kline.z = float(first.x) * kline.x + float(first.y) * kline.y;
    std::uint32_t* set0 = static_cast<std::uint32_t*>(apScrapHeap->Allocate(auiInCount * sizeof(std::uint32_t), 8));
    std::uint32_t* set1 = static_cast<std::uint32_t*>(apScrapHeap->Allocate(auiInCount * sizeof(std::uint32_t), 8));
    std::uint32_t uisetCount0 = 0;
    std::uint32_t uisetCount1 = 0;
    for (std::uint32_t i = 0; i < auiInCount; ++i) {
        if (i == freehull[0].uiPoint || i == freehull[1].uiPoint) {
            continue;
        }
        float d = float(apIn[i].y) * kline.y + float(apIn[i].x) * kline.x - kline.z;
        if (d > 0.0f) {
            set0[uisetCount0++] = i;
        } else if (d < 0.0f) {
            set1[uisetCount1++] = i;
        }
    }
    std::uint32_t uifreehull = 2;
    if (uisetCount0) {
        QuickHull2D_fde930(apScrapHeap, auiInCount, apIn, uifreehull, freehull, 0, 1, kline, uisetCount0, set0);
    }
    if (uisetCount1) {
        QuickHull2D_fde930(apScrapHeap, auiInCount, apIn, uifreehull, freehull, 1, 0, kline, uisetCount1, set1);
    }
    apOut[auiOutCount] = freehull[0].uiPoint;
    ++auiOutCount;
    for (std::uint32_t idx = freehull[0].uiNext; idx; idx = freehull[idx].uiNext) {
        apOut[auiOutCount] = freehull[idx].uiPoint;
        ++auiOutCount;
    }
    apScrapHeap->Deallocate(set0);
    apScrapHeap->Deallocate(set1);
    apScrapHeap->Deallocate(freehull);
}
