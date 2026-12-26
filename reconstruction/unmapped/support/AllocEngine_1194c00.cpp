// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Scaleform::HeapPT::AllocEngine_1194c00::allocSegmentLocked.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1194c00 Scaleform::HeapPT::AllocEngine_1194c00::allocSegmentLocked
// CI hash: 0x1194c00 ?allocSegmentLocked@AllocEngine_1194c00@HeapPT@Scaleform@@QEAAPEAUHeapSegment_1194c00@Heap@3@I_K00PEA_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422f0000_5_o2.cpp:902
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142140000_0_f4.cpp:1 resembles Locker::Locker (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142140000_0_f4.cpp:1 resembles Locker::~Locker (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: Scaleform::HeapPT::AllocEngine_1194c00::allocSegmentLocked.
#include "AllocEngine_1194c00.h"

namespace Scaleform
{
namespace HeapPT
{
// Acquires the global HeapPT root lock and delegates to allocSegment.
Heap::HeapSegment_1194c00* AllocEngine_1194c00::allocSegmentLocked(unsigned segType, std::size_t dataSize, std::size_t alignSize, std::size_t bookkeepingSize, bool* limHandlerOK)
{
    Lock_1194c00::Locker locker(&g_heapRoot_1194c00->RootLock);
    return allocSegment(segType, dataSize, alignSize, bookkeepingSize, limHandlerOK);
}
}
}
