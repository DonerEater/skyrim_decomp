// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: PageTable_1190940::RemapRange.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1190940 ^\?RemapRange@PageTable_1190940@@
// CI hash: 0x1190940 ?RemapRange@PageTable_1190940@@QEAA_NPEAX_K1@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422f0000_1_o2.cpp:636
// Adapted bodies: PageTable_1190940::RemapRange.
#include "PageTable_1190940.h"

// Remaps the page-table entries for mem from oldSize to newSize, restoring oldSize on failure.
bool PageTable_1190940::RemapRange(void* mem, std::size_t newSize, std::size_t oldSize)
{
    if (newSize == oldSize) {
        return true;
    }
    HeapSegment_1190940* seg = GetSegmentFast(reinterpret_cast<std::size_t>(mem));
    bool ok = false;
    UnmapRange(mem, oldSize);
    if (MapRange(mem, newSize)) {
        oldSize = newSize;
        ok = true;
    } else {
        MapRange(mem, oldSize);
    }
    SetSegmentInRange(reinterpret_cast<std::size_t>(mem), oldSize, seg);
    return ok;
}
