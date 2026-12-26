// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: CC0-1.0
// 0x11940b0 Allocator11940b0::Function11940b0
// Adapted bodies: none.
#include "FreeFunction_11940b0.h"

#include <cstring>

// Reallocates a_ptr in a_segment to at least a_newSize bytes, preserving existing contents on move.
void* Allocator11940b0::Function11940b0(Segment11940b0* a_segment, void* a_ptr, std::size_t a_newSize)
{
    std::size_t oldSize = 0;
    if (a_newSize < kMinAllocSize_11940b0) {
        a_newSize = kMinAllocSize_11940b0;
    }
    const std::size_t alignedSize = (a_newSize + alignMask) & ~alignMask;

    const std::uint32_t kind = a_segment->kind;
    if (kind <= kMaxTinyKind_11940b0) {
        const std::size_t curSize = static_cast<std::uint32_t>((kind + 1) << shift);
        oldSize = curSize;
        if (alignedSize <= curSize) {
            return a_ptr;
        }
        const std::size_t alignShift = static_cast<std::size_t>(g_alignShiftTable_1ab79e0_11940b0[kind]) + shift;
        void* const       newPtr = Alloc1193770(alignedSize, static_cast<std::size_t>(1) << alignShift);
        if (newPtr) {
            std::memcpy(newPtr, a_ptr, (curSize < alignedSize) ? curSize : alignedSize);
            Free1193bd0(a_segment, a_ptr);
        }
        return newPtr;
    }

    if (kind == kLargeKind_11940b0) {
        void* const resized = TryResize11a6a60(&largeAlloc, a_segment, a_ptr, alignedSize, &oldSize);
        if (resized) {
            return resized;
        }
        const std::size_t alignShift = GetAlignShift11a63d0(&largeAlloc, a_segment, a_ptr, oldSize);
        const std::size_t curSize = oldSize;
        void* const       newPtr = Alloc1193770(alignedSize, static_cast<std::size_t>(1) << alignShift);
        if (newPtr) {
            std::memcpy(newPtr, a_ptr, (curSize < alignedSize) ? curSize : alignedSize);
            Free1193bd0(a_segment, a_ptr);
        }
        return newPtr;
    }

    return FallbackRealloc11955e0(a_segment, a_ptr, alignedSize);
}
