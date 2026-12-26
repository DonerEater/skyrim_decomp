// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: FillPathSegments_123cf20.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x123cf20 FillPathSegments_123cf20
// CI hash: 0x123cf20 ?FillPathSegments_123cf20@@YAXPEAUSegmentStorage_123cf20@@IIAEBUPathSegment_123cf20@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424d0000_1_o2.cpp:799
// Adapted bodies: FillPathSegments_123cf20.
#include "FreeFunction_123cf20.h"

#include <new>

// Makes a run of segments that are copies of one.
void FillPathSegments_123cf20(SegmentStorage_123cf20* a_storage, unsigned int a_start, unsigned int a_count, const PathSegment_123cf20& a_segment)
{
    PathSegment_123cf20* dest = a_storage->entries + a_start;
    for (unsigned int i = 0; i < a_count; ++i, ++dest) {
        new (dest) PathSegment_123cf20(a_segment);
    }
}
