// Source exposure: mixed (community headers; CrashLogger PDB names and layouts through hkMemoryAllocator.h; sibling decompilation code through bhkThreadMemorySource_10e3ab0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10e3ab0 bhkThreadMemorySource::Free
// CI hash: 0x10e3ab0 ?Free@bhkThreadMemorySource@@QEAAXPEAX_K@Z
// guard, size, units: GUESS(low)
// Adapted bodies: none
#include "bhkThreadMemorySource_10e3ab0.h"

// Gives a block back to the row for its size, or to the system when it did not come from a row.
void bhkThreadMemorySource::Free(void* a_block, std::uint64_t a_size)
{
    CriticalSectionGuard guard(lock);
    const std::uint64_t  size = (a_size + kAlignment - 1) & ~(kAlignment - 1);
    if (IsRowBlock(a_block)) {
        const std::int32_t units = SmallSizeUnits(size);
        if (units < kSmallSizeCount) {
            FreeToRow(&rows[smallRowIndexes[units]], a_block);
        } else {
            FreeToRow(&rows[largeRowIndexes[LargeSizeUnits(size)]], a_block);
        }
    } else {
        FreeLargeBlock(a_block);
    }
}
