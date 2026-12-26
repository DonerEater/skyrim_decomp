// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger PDB names; through the included headers, community declarations and sibling-build symbol names).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkMemoryTrack, write, m_numBytesPerBlock, m_numBytesLastBlock, m_blocks, hkMemoryTrack::unk08: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkMemoryRouter, Temp, Heap, Debug, Solver, UserData: CRASHLOGGER_PDB(59818@2026.10.24)
// hkMemoryRouter::unk00, a_source, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkMemoryAllocator_aaa830.h"
#include "hkMemorySystem_abfb00.h"

// The allocators of one thread.
struct hkMemoryRouter
{
    std::uint64_t      unk00[10];  // 00; the stack allocator
    hkMemoryAllocator* Temp;       // 50
    hkMemoryAllocator* Heap;       // 58
    hkMemoryAllocator* Debug;      // 60
    hkMemoryAllocator* Solver;     // 68
    void*              UserData;   // 70
};
static_assert(sizeof(hkMemoryRouter) == 0x78, "hkMemoryRouter size");

// Bytes written one after the other into blocks of one size.
// The merged unmapped/support/hkMemoryTrack_ab6360.h has the same object under a name with its address.
class hkMemoryTrack
{
public:
    // Appends bytes and takes new blocks from the heap of the thread as needed.
    void write(const void* a_source, int a_size);  // compared: 0xab6180

private:
    std::int32_t   m_numBytesPerBlock;   // 00
    std::int32_t   m_numBytesLastBlock;  // 04; how much of the last block is in use
    std::uint64_t  unk08;                // 08
    hkArray<char*> m_blocks;             // 10
};
static_assert(sizeof(hkMemoryTrack) == 0x20, "hkMemoryTrack size");
