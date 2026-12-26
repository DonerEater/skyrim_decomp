// Source exposure: mixed (this project's unit for 0x1c20f0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x10cf490 CreateResult10cf490
#include "FreeFunction_10cf490.h"

// Has a builder make the result from the source; null when there is no builder.
Result10cf490* CreateResult10cf490(const void* a_source)
{
    // guess: the context of the memory that belongs to the physics
    constexpr std::uint32_t kMemoryContext = 0x32;

    AutoMemContext        context(kMemoryContext);
    Result10cf490*        result = nullptr;
    Builder10cf490* const builder = CreateBuilder10cf960(a_source);
    if (builder) {
        builder->Build();
        result = builder->result;
        Finishaa26b0(result);
        delete builder;
    }
    return result;
}
