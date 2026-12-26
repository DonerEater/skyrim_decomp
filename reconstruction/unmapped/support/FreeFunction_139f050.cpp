// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x139f050 Function139f050
// Adapted bodies: none
#include "FreeFunction_139f050.h"

// Moves the range into the unused memory at a_target and returns the end of the new range.
Element139f050* Function139f050(Element139f050* a_first, Element139f050* a_last, Element139f050* a_target, Allocator139f050& a_allocator)
{
    Guard139f050 built{a_target, a_target, a_allocator};
    for (; a_first != a_last; ++a_first) {
        built.Add(static_cast<Element139f050&&>(*a_first));
    }
    return built.Release();
}
