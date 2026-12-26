// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12bbbd0 Function12bbbd0
// Adapted bodies: none
#include "FreeFunction_12bbbd0.h"

// Moves the range into the unused memory at a_target and returns the end of the new range.
Element12bbbd0* Function12bbbd0(Element12bbbd0* a_first, Element12bbbd0* a_last, Element12bbbd0* a_target, Allocator12bbbd0& a_allocator)
{
    Guard12bbbd0 built{a_target, a_target, a_allocator};
    for (; a_first != a_last; ++a_first) {
        built.Add(static_cast<Element12bbbd0&&>(*a_first));
    }
    return built.Release();
}
