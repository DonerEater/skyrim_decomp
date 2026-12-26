// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x10dcf30 IsOrderedBefore
// Adapted bodies: none
#include "FreeFunction_10dcf30.h"

// The second bodies only count when the first ones are the same.
bool IsOrderedBefore(const HandlePair_10dcf30& a_left, const HandlePair_10dcf30& a_right)
{
    const Collidable_10dcf30* collidableLeft = a_left.handleA->GetCollidable();
    const Collidable_10dcf30* collidableRight = a_right.handleA->GetCollidable();
    const std::int32_t left = collidableLeft->GetEntity()->uid;
    const std::int32_t right = collidableRight->GetEntity()->uid;
    if (left < right) {
        return true;
    }
    if (left == right) {
        return a_left.handleB->GetUid() < a_right.handleB->GetUid();
    }
    return false;
}
