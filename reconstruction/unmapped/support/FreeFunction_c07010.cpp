// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing; placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xc07010 FindSharedLink_c07010
// Adapted bodies: none
#include "FreeFunction_c07010.h"

// The value of the link between the two objects, searched in the shorter list; null when unlinked.
void* FindSharedLink_c07010(const Node_c07010* first, const Node_c07010* second)
{
    const Node_c07010* owner;
    const Node_c07010* partner;
    if (first->linkCount <= second->linkCount)
    {
        owner = first;
        partner = second;
    }
    else
    {
        owner = second;
        partner = first;
    }
    for (int i = 0; i < owner->linkCount; ++i)
    {
        if (owner->links[i].partner == partner)
        {
            return owner->links[i].value;
        }
    }
    return nullptr;
}
