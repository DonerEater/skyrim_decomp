// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: BSSpinLock::Unlock from the shared header bscore/BSSpinLock.h, inlined.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x788450 Function_788450
#include "FreeFunction_788450.h"

// Add the value to the locked list unless it is already present.
void Function_788450(Registry_788450* registry, const std::uint32_t& value)
{
    LockGuard_788450 guard(registry->lock);
    Array_788450& values = registry->values;
    const std::uint32_t none = 0xffffffff;
    std::uint32_t found = none;
    const std::uint32_t count = values.size;
    for (std::uint32_t i = 0; i < count && found == none; ++i) {
        found = values.begin()[i] != value ? none : i;
    }
    if (found == none) {
        ContextGuard_788450 context(0x73);
        Push_788450(&values, value);
    }
}
