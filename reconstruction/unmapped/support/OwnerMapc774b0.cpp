// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through BSSmallBlockAllocator_cea540.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc774b0 OwnerMapc774b0::AddAllSizes
// CI hash: 0xc774b0 ?AddAllSizes@OwnerMapc774b0@@QEAAXXZ
// Adapted bodies: none.
#include "OwnerMapc774b0.h"

// Puts the size of every known block into the table of sizes, with a zero as the value.
void OwnerMapc774b0::AddAllSizes()
{
    EnterCriticalSection(&section);
    for (std::int64_t place = blocks.GetFirst(); blocks.IsValid(place); place = blocks.GetNext(place)) {
        sizes.Functionc784b0(allocator, blocks.GetValue(place).size, 0);
    }
    LeaveCriticalSection(&section);
}
