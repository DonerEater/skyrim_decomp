// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: AllocEngine_1194490::VisitMem.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1194490 AllocEngine_1194490::VisitMem
// CI hash: 0x1194490 ?VisitMem@AllocEngine_1194490@@QEBAXPEAVMemVisitor_1192410@@I@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422f0000_5_o2.cpp:416
// Adapted bodies: AllocEngine_1194490::VisitMem.
#include "AllocEngine_1194490.h"

// Reports every region the engine holds, group by group as the flags ask.
void AllocEngine_1194490::VisitMem(MemVisitor_1192410* visitor, std::uint32_t flags) const
{
    if (flags & kVisitSysAlloc) {
        sysAlloc->VisitMem(visitor);
    }
    if (flags & kVisitStarter) {
        g_pageTable1194490->starter->VisitMem(visitor);
    }
    if (flags & kVisitBookkeeper) {
        bookkeeper->VisitMem(visitor, flags);
    }
    if (!(flags & kVisitHeap)) {
        return;
    }
    for (const Segment_1192410* segment = segments.next; segment != static_cast<const Segment_1192410*>(static_cast<const void*>(&segments)); segment = segment->next) {
        switch (segment->segType) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7: {
            visitor->Visit(segment, reinterpret_cast<std::size_t>(segment->data), segment->dataSize,
                           MemVisitor_1192410::kAllocTiny);
            std::size_t blockSize = (segment->segType + 1) << minAlignShift;
            std::size_t rest = segment->dataSize % blockSize;
            if (rest) {
                std::size_t start = reinterpret_cast<std::size_t>(segment->data)
                                    + segment->dataSize / blockSize * blockSize;
                visitor->Visit(segment, start, rest, MemVisitor_1192410::kAllocTinyFree);
            }
            break;
        }
        case 9:
            visitor->Visit(segment, reinterpret_cast<std::size_t>(segment->data), segment->dataSize,
                           MemVisitor_1192410::kSystemDirect);
            break;
        case 10:
            visitor->Visit(segment, reinterpret_cast<std::size_t>(segment->data), segment->dataSize,
                           MemVisitor_1192410::kAllocBitSet);
            break;
        }
    }
    if (flags & kVisitHeapFree) {
        allocator.VisitMem(visitor, MemVisitor_1192410::kAllocBitSetFree);
        for (std::size_t bin = 0; bin < 8; ++bin) {
            const TinyNode_1194490* ring = &tinyBlocks[bin];
            for (const TinyNode_1194490* tiny = ring->next; tiny != ring; tiny = tiny->next) {
                visitor->Visit(static_cast<const TinyBlock_1194490*>(tiny)->segment, reinterpret_cast<std::size_t>(tiny), (bin + 1) << minAlignShift,
                               MemVisitor_1192410::kAllocTinyFree);
            }
        }
    }
}
