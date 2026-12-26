// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// AllocEngine_1195030::allocSysDirect, allocSysDirect: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// HeapSegment_1195030, HeapRoot_1195030, AllocEngine_1195030, g_heapRoot1195030, allocSegment, allocSegmentLargeGranularity, dataSize, data, lock, root, alignSize, segmentType, headBytes, limitHandlerOk, sysDirectGranule, largeThreshold, sysDirectSpace, seg, granule, wanted, unk00, unk000, unk6F8, unk718: GUESS(low); a request served straight from the system
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscaleform/ScaleformContext117dc80_117dc80.h"

// Partial view of a heap segment.
struct HeapSegment_1195030
{
    std::uint8_t  unk00[0x30];  // 00
    std::uint64_t dataSize;     // 30
    void*         data;         // 38
};

// What all heaps share; only the lock is known.
struct HeapRoot_1195030
{
    std::uint64_t          unk000[0x888 / 8];  // 000
    CriticalSection117dc80 lock;               // 888
};

extern HeapRoot_1195030* g_heapRoot1195030;  // external: 0x333fdf0

class AllocEngine_1195030
{
public:
    void* allocSysDirect(std::uint64_t dataSize, std::uint64_t alignSize);

private:
    HeapSegment_1195030* allocSegment(std::uint32_t segmentType, std::uint64_t dataSize, std::uint64_t alignSize,
                                      std::uint64_t headBytes, bool* limitHandlerOk);  // callee at 0x1194860
    HeapSegment_1195030* allocSegmentLargeGranularity(std::uint64_t dataSize, std::uint64_t alignSize,
                                                      bool* limitHandlerOk);  // callee at 0x1194c90

    std::uint8_t  unk000[0x6F0];        // 000
    std::uint64_t sysDirectGranule;     // 6F0
    std::uint8_t  unk6F8[0x18];         // 6F8
    std::uint64_t largeThreshold;       // 710
    std::uint8_t  unk718[0x10];         // 718
    std::uint64_t sysDirectSpace;       // 728
};
