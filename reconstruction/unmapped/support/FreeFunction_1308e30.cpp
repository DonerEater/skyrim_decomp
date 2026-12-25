// Source exposure: mixed (function names from the CrashLogger PDB table through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1308e30 Function1308e30
// CI hash: 0x1308e30 ?Function1308e30@@YA_NPEAUOwner1308e30@@@Z
// Adapted bodies: none
#include "FreeFunction_1308e30.h"

// Answers, under the owner's lock, whether it has a node that holds something at unk18.
bool Function1308e30(Owner1308e30* a_owner)
{
    SharedLockGuard_1308e30 guard(&a_owner->lock);
    if (!a_owner->node) {
        return false;
    }
    return a_owner->node->unk18 != nullptr;
}
