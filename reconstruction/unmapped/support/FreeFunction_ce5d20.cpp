// 0xce5d20 Functionce5d20
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_ce5d20.h"

/// Shrink the committed region at the tail of heap when tailFree30 is an unflagged free block
/// spanning at least one 64 KiB page above both tailFree30 + 0x18 and minCommit18.
void Functionce5d20(Heap_ce5d20* heap)
{
    // NOTE: original function does not check heap for null.
    FreeNode_ce5d20* node = heap->tailFree30;
    if (node == nullptr) {
        return;
    }

    std::size_t nodeSize = node->sizeAndFlags;
    if ((nodeSize & 1U) != 0U) {
        return;
    }

    constexpr std::uintptr_t kPageMask = static_cast<std::uintptr_t>(0xFFFFU);
    std::uintptr_t commitEnd = (heap->curCommit20 + kPageMask) & ~kPageMask;
    if (commitEnd > heap->maxCommit258) {
        return;
    }

    std::uintptr_t minKeep = PtrToAddr_ce5d20(node + 1);
    std::uintptr_t minCommit = heap->minCommit18;
    std::uintptr_t alignedKeep = (minKeep + kPageMask) & ~kPageMask;
    std::uintptr_t newCommitEnd = (alignedKeep > minCommit) ? alignedKeep : minCommit;

    if (newCommitEnd < minKeep || newCommitEnd >= commitEnd) {
        return;
    }

    std::size_t releaseSize = commitEnd - newCommitEnd;
    if (releaseSize == 0U) {
        return;
    }

    RemoveFreeNode_ce5d20(heap, node, nodeSize);
    heap->totalCommitted288 -= releaseSize;
    heap->curCommit20 = newCommitEnd;
    nodeSize -= releaseSize;
    VirtualFree(AddrToPtr_ce5d20(newCommitEnd), releaseSize, 0x4000UL);
    node->sizeAndFlags = nodeSize;
    InsertFreeNode_ce5d20(heap, node, nodeSize);
}
