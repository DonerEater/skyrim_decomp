// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: SysAllocMapper_1185f10::reserveSegment.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1185f10 SysAllocMapper_1185f10::reserveSegment
// CI hash: 0x1185f10 ?reserveSegment@SysAllocMapper_1185f10@@QEAA_N_K@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422e0000_f_o2.cpp:1177
// Adapted bodies: SysAllocMapper_1185f10::reserveSegment.
#include "SysAllocMapper_1185f10.h"

// Reserves a new address-space segment, maps its trailing page bitmap, and inserts it sorted by address.
bool SysAllocMapper_1185f10::reserveSegment(std::uint64_t size)
{
    if (NumSegments < MaxSegments) {
        std::uint64_t segSize = SegmSize;

        if ((segSize - getBitSize(segSize)) < size) {
            segSize = (size + getBitSize(size) + Granularity - 1) / Granularity * Granularity;
        }

        while ((segSize - getBitSize(segSize)) < size) {
            segSize += Granularity;
        }

        std::uint8_t* ptr = nullptr;
        do {
            ptr = static_cast<std::uint8_t*>(pMapper->ReserveAddrSpace(segSize));
            if (ptr) {
                break;
            }
            segSize = (segSize / 2 + Granularity - 1) / Granularity * Granularity;
        } while (segSize >= 2 * Granularity && (segSize - getBitSize(segSize)) >= size);

        if (ptr) {
            std::uint32_t* bitSet  = getBitSet(ptr, segSize);
            std::uint64_t  bitSize = getBitSize(segSize);

            bitSet = static_cast<std::uint32_t*>(pMapper->MapPages(bitSet, bitSize));
            if (!bitSet) {
                pMapper->ReleaseAddrSpace(ptr, segSize);
                return false;
            }
            BitSet1_1185f10::Clear(bitSet, bitSize / 4);
            BitSet1_1185f10::SetBit(bitSet, getEndBit(segSize));
            const std::uint64_t pos = binarySearch(ptr);
            if (pos < NumSegments) {
                std::memmove(Segments + pos + 1, Segments + pos, sizeof(Segment_1185f10) * (NumSegments - pos));
            }
            ++NumSegments;
            Segment_1185f10* seg = &Segments[pos];
            seg->Memory    = ptr;
            seg->Size      = segSize;
            seg->PageCount = 0;
            return true;
        }
    }
    return false;
}
