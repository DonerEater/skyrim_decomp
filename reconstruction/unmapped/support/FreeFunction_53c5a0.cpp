// Source exposure: mixed (AutoMemContext.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x53c5a0 Function53c5a0
// CI hash: 0x53c5a0 ?Function53c5a0@@YAIAEBUKey53c5a0@@PEAUOwner53c5a0@@@Z
// Adapted bodies: none
#include "FreeFunction_53c5a0.h"

namespace
{
    // guess: the allocation context for the two tables.
    constexpr std::uint32_t kTableContext = 0x75;
}

// Passes a copy of the key to both tables of the owner and returns 1.
std::uint32_t Function53c5a0(const Key53c5a0& a_key, Owner53c5a0* a_owner)
{
    AutoMemContext context(kTableContext);
    Key53c5a0      key;
    key.value = a_key.value;
    key.kind = a_key.kind;
    for (std::uint32_t i = 0; i < 2; ++i) {
        a_owner->tables[i].Erase53c990(key);
    }
    return 1;
}
