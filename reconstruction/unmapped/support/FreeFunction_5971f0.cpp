// Source exposure: binary-analysis (the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5971f0 Function5971f0
// Adapted bodies: none
#include "FreeFunction_5971f0.h"

#include <vector>

// Updates the content target when flags is zero, copies its secondary text into a one-element vector, and notifies registry key 5.
void Function5971f0(Content125ac80 content, std::uint32_t flags)
{
    if (flags == 0) {
        Function5890b0(&content, true, false);
    }
    String_5971f0 text;
    CopySecondText_5971f0(content, &text);
    std::vector<String_5971f0*> items;
    items.push_back(&text);
    Function15bb460(5u, &items, flags);
}
