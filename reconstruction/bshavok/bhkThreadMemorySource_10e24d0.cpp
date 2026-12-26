// Source exposure: mixed (community headers; CrashLogger PDB names and layouts through ZeroOverheadHeap.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10e24d0 bhkThreadMemorySource_10e24d0::GetMemoryStats
#include "bhkThreadMemorySource_10e24d0.h"

namespace
{
    // The bytes that the source keeps in front of every block.
    // kBlockHeaderSize: GUESS(low)
    constexpr std::size_t kBlockHeaderSize = 0x20;
}

// Reports how much of the address range is used, committed, reserved, spent on bookkeeping and free.
void bhkThreadMemorySource_10e24d0::GetMemoryStats(MemoryStats* a_stats)
{
    a_stats->name = g_name20d2f00;
    a_stats->usedSize = totalAllocated;
    a_stats->committedSize = (commitEnd - allocBase) + (addressSpaceEnd - blockPageCommit);
    a_stats->reservedSize = addressSpaceSize;
    a_stats->overhead = static_cast<std::uint32_t>(totalBlocks * kBlockHeaderSize + (blockStart - allocBase) + sizeof(*this));
    a_stats->freeSize = (commitEnd - allocBase) - totalBlocks * kBlockHeaderSize - totalAllocated;
}
