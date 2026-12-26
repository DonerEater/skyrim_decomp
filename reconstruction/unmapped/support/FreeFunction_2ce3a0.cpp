// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x2ce3a0 Function2ce3a0
// Adapted bodies: none
#include "FreeFunction_2ce3a0.h"

// Iterates occupied entries of the reference set and updates fade state for matching non-actor, non-door entries.
std::uint32_t Function2ce3a0(const Table_2ce3a0* a_table, const Visitor_2ce3a0* a_visitor)
{
    auto it = a_table->begin();
    const auto end = a_table->end();
    std::uint32_t result = 1u;
    while (it != end && result == 1u) {
        result = (*a_visitor)(it.entry->value00);
        ++it;
    }
    return result;
}
