// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11b1190 Function11b1190
// Adapted bodies: none
#include "FreeFunction_11b1190.h"

// Attempts to grow or shrink an allocated block in place within its segment.
ReallocResult11b1190 Function11b1190(
    AllocLite11b1190* a_self,
    Segment11b1190*   a_seg,
    void*             a_ptr,
    std::size_t       a_oldSize,
    std::size_t       a_newSize,
    std::size_t       a_alignSize)
{
    if (a_alignSize < a_self->minSize) {
        a_alignSize = a_self->minSize;
    }

    a_oldSize = (a_oldSize + a_alignSize - 1) & ~(a_alignSize - 1);
    a_newSize = (a_newSize + a_alignSize - 1) & ~(a_alignSize - 1);

    if (a_newSize == a_oldSize) {
        return kReallocSucceeded;
    }

    auto* const base = static_cast<std::uint8_t*>(a_ptr);
    if (a_newSize > a_oldSize) {
        std::uint8_t* const end = base + a_oldSize;
        FreeNode11b1190* const next = a_self->addrTree.FindGrEq(reinterpret_cast<std::size_t>(end));
        if (next && next->parentSeg == a_seg && reinterpret_cast<std::uint8_t*>(next) == end) {
            const std::size_t nextSize = next->size << a_self->minShift;
            if (base + a_newSize <= reinterpret_cast<std::uint8_t*>(next) + nextSize) {
                a_self->freeBlocks -= next->size;
                a_self->sizeTree.Remove(next);
                a_self->addrTree.Remove(next);
                a_self->SplitNode(next, next, a_newSize - a_oldSize);
                return kReallocSucceeded;
            }
            if (reinterpret_cast<std::uint8_t*>(next) + nextSize == a_seg->data + a_seg->dataSize) {
                return kReallocFailedAtTail;
            }
        }
        if (end == a_seg->data + a_seg->dataSize) {
            return kReallocFailedAtTail;
        }
        return kReallocFailed;
    }

    std::uint8_t* const tail = base + a_newSize;
    a_self->Free(a_seg, tail, a_oldSize - a_newSize, a_alignSize);
    auto* const tailNode = reinterpret_cast<FreeNode11b1190*>(tail);
    return (base + a_newSize + (tailNode->size << a_self->minShift) == a_seg->data + a_seg->dataSize)
               ? kReallocShrinkedAtTail
               : kReallocSucceeded;
}
