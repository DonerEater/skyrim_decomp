// Source exposure: mixed (the pinned image listing; Fallout 4 PDB names and sibling sources through AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x29a380 Owner29a380::Function29a380
// CI hash: 0x29a380 ?Function29a380@Owner29a380@@QEAAXXZ
// Adapted bodies: none
#include "Owner29a380_29a380.h"

#include "../../bscore/AutoMemContext.h"

namespace
{
    // The allocation context for the owner's list.
    constexpr std::uint32_t kIdArrayContext = 0x6B;
}

// Turns the pending numbers into the owner's list and lets go of them.
void Owner29a380::Function29a380()
{
    if (pending.object) {
        AutoMemContext context(kIdArrayContext);
        pending->ids.Function29bd10(&ids);
        pending.Reset();
    }
}
