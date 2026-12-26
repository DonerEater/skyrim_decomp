// Source exposure: binary-analysis (the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x13f8280 Function13f8280
// Adapted bodies: none
#include "FreeFunction_13f8280.h"

// Move-constructs each Element_13f8280 in [first, last) into uninitialized storage starting at dest.
Element_13f8280* Function13f8280(Element_13f8280* first, Element_13f8280* last, Element_13f8280* dest,
                                 std::allocator<Element_13f8280>& alloc)
{
    return std::_Uninitialized_move(first, last, dest, alloc);
}
