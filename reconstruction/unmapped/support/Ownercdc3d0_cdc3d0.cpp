// Source exposure: mixed (the pinned image listing; declarations of bscore/AutoMemContext.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xcdc3d0 Ownercdc3d0::Functioncdc3d0
// CI hash: 0xcdc3d0 ?Functioncdc3d0@Ownercdc3d0@@QEAA_NXZ
// Adapted bodies: none.
#include "Ownercdc3d0_cdc3d0.h"

#include "bscore/AutoMemContext.h"

namespace
{
    // The allocation context that the call runs under.
    constexpr std::uint32_t kAllocationContext = 0x2D;
}

// Asks the held source with a fixed allocation context set, and reports whether its answer was zero.
bool Ownercdc3d0::Functioncdc3d0()
{
    AutoMemContext context(kAllocationContext);
    // NOTE: original looks only at the status of the query; the value that it receives in result is never read.
    std::uint64_t result;
    return source->Query0A(&result, 0) == 0;
}
