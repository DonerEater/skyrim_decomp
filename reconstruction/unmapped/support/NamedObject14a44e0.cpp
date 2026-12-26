// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x14a44e0 NamedObject14a44e0::GetName
#include "NamedObject14a44e0.h"

// Gives the name of the object; an object of another kind only tells whether there is one.
bool NamedObject14a44e0::GetName(PooledText14a44e0& a_name)
{
    if ((kind & kKindMask) == kNamedKind) {
        return part.GetName(owner, a_name);
    }
    const bool           result = part.HasName(owner);
    static PooledText14a44e0 empty(GetEmptyString_17eed0());
    a_name = empty;
    return result;
}
