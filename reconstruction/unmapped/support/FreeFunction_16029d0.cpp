// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x16029d0 Function16029d0
// Adapted bodies: none.
#include "FreeFunction_16029d0.h"

// Counts non-zero flagE1 entries after index 0 in a_container.
std::uint32_t Function16029d0(const Container_16029d0* a_container)
{
    std::uint32_t result = 0;
    for (std::uint32_t i = 0; i < a_container->count90; ++i)
    {
        if (i != 0 && a_container->entries80[i]->childA0->flagE1 != 0)
        {
            ++result;
        }
    }
    return result;
}
