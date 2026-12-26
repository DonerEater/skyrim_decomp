// Source exposure: mixed (the pinned image listing; through the included shared headers, CommonLibSSE-NG declarations, CrashLogger PDB names, 2013 map names and sibling decompilation names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok was built with the older compiler and without exception handling; the functions match only that way.
// 0xc07630 RecordPool_c07630::Allocate
// Adapted bodies: none.
#include "RecordPool_c07630.h"

// Takes the next group from the last block, or from a new one if that is full.
void* RecordPool_c07630::Allocate()
{
    void* result;
    if (position < kBlockSize) {
        result = blocks._data[blocks._size - 1] + position;
        position += recordCount * kRecordSize;
    } else {
        char* block = static_cast<char*>(hkMemoryRouter::AllocateBlock(kBlockSize));
        blocks.pushBack(block);
        position = recordCount * kRecordSize;
        result = block;
    }
    return result;
}
