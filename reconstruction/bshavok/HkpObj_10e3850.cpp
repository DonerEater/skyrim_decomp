// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x10e3850 HkpObj_10e3850::FreeBlock
// Adapted bodies: none
#include "HkpObj_10e3850.h"

// Marks the block header free, updates usage counters, coalesces, optionally decommits aligned pages, and finishes.
void HkpObj_10e3850::FreeBlock(void* userPtr)
{
    BlockHeader_10e3850* header = static_cast<BlockHeader_10e3850*>(userPtr) - 1;
    const std::int64_t blockSize = static_cast<std::int32_t>(header->flagsAndSize);
    header->flagsAndSize |= 0x4000000000000000ull;
    RecordFree(header, blockSize);
    usedBytes -= static_cast<std::int32_t>(blockSize);

    if (decommitEnabled != 0) {
        BlockHeader_10e3850* merged = Coalesce(header);
        const std::uintptr_t baseAddr = reinterpret_cast<std::uintptr_t>(merged);
        const std::uintptr_t startAddr = (baseAddr + 0x4003full) & ~static_cast<std::uintptr_t>(0x3ffffull);
        const std::uintptr_t endAddr = (baseAddr + (merged->flagsAndSize & 0x1fffffffffffffffull) + 0x20ull) & ~static_cast<std::uintptr_t>(0x3ffffull);
        if (startAddr < endAddr) {
            VirtualFree(reinterpret_cast<void*>(startAddr), endAddr - startAddr, 0x4000u);
            merged->flagsAndSize |= 0x2000000000000000ull;
        }
    } else {
        Coalesce(header);
    }

    FinishFree();
}
