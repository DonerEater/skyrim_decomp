// Source exposure: mixed (the pinned image listing; through the included shared headers, CommonLibSSE-NG declarations, CrashLogger PDB names, 2013 map names and sibling decompilation names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RecordPool_c07630, Allocate, position, recordCount, blocks, kBlockSize, kRecordSize, block, result: GUESS(low)
// hkArray, hkMemoryRouter: from bshavok/hkReferencedObject_af3a50.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// Hands out groups of records from blocks that each have room for twelve.
class RecordPool_c07630
{
public:
    static constexpr std::int32_t kRecordSize = 0x50;
    static constexpr std::int32_t kBlockSize = 12 * kRecordSize;

    void* Allocate();  // compared: 0xc07630

    std::uint16_t  position;     // 00, where the free part of the last block starts
    std::uint8_t   recordCount;  // 02, the number of records in a group
    hkArray<char*> blocks;       // 08
};
static_assert(offsetof(RecordPool_c07630, blocks) == 0x08, "RecordPool_c07630::blocks offset");
