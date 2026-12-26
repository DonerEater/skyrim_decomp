// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x11b18a0 Allocator11b18a0::Function11b18a0
#include "Allocator11b18a0_11b18a0.h"

// Splits a free run around [a_start, a_start + a_size) and reinserts any non-empty head and tail runs.
void Allocator11b18a0::Function11b18a0(FreeNode11b18a0* a_node, std::uint8_t* a_start, std::size_t a_size)
{
    std::uint8_t* const   base = reinterpret_cast<std::uint8_t*>(a_node);
    const std::size_t     totalBytes = a_node->blocks << minShift;
    Segment11b18a0* const seg = a_node->parentSeg;
    const std::size_t     headBytes = static_cast<std::size_t>(a_start - base);
    const std::size_t     tailBytes = static_cast<std::size_t>((base + totalBytes) - (a_start + a_size));

    if (headBytes != 0) {
        const std::size_t headBlocks = headBytes >> minShift;
        a_node->blocks = headBlocks;
        sizeTree.Insert(a_node);
        addrTree.Insert(a_node);
        freeBlocks += headBlocks;
    }

    if (tailBytes != 0) {
        FreeNode11b18a0* const tail = reinterpret_cast<FreeNode11b18a0*>(a_start + a_size);
        const std::size_t      tailBlocks = tailBytes >> minShift;
        tail->blocks = tailBlocks;
        tail->parentSeg = seg;
        sizeTree.Insert(tail);
        addrTree.Insert(tail);
        freeBlocks += tailBlocks;
    }
}
