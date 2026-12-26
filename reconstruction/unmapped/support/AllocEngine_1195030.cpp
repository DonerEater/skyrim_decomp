// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: AllocEngine_1195030::allocSysDirect.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1195030 AllocEngine_1195030::allocSysDirect
// CI hash: 0x1195030 ?allocSysDirect@AllocEngine_1195030@@QEAAPEAX_K0@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422f0000_5_o2.cpp:1113
// Adapted bodies: AllocEngine_1195030::allocSysDirect.
#include "AllocEngine_1195030.h"

// Takes one whole segment from the system for a request too large to pool.
void* AllocEngine_1195030::allocSysDirect(std::uint64_t dataSize, std::uint64_t alignSize)
{
    bool limitHandlerOk = false;
    HeapSegment_1195030* seg;

    if (largeThreshold != 0 && dataSize >= largeThreshold) {
        do {
            seg = allocSegmentLargeGranularity(dataSize, alignSize, &limitHandlerOk);
            if (seg) {
                sysDirectSpace += seg->dataSize;
                return seg->data;
            }
        } while (limitHandlerOk);
    }

    std::uint64_t granule = sysDirectGranule;
    std::uint64_t wanted = ((dataSize + alignSize - 1) & ~(alignSize - 1));
    wanted = ((wanted + granule - 1) / granule) * granule;

    limitHandlerOk = false;
    do {
        HeapRoot_1195030* root = g_heapRoot1195030;
        EnterCriticalSection(&root->lock);
        seg = allocSegment(9, wanted, alignSize, 0, &limitHandlerOk);
        LeaveCriticalSection(&root->lock);
        if (seg) {
            sysDirectSpace += seg->dataSize;
            return seg->data;
        }
    } while (limitHandlerOk);
    return nullptr;
}
