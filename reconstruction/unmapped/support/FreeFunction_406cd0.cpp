// Source exposure: binary-analysis (the pinned image listing).
// Code origin: follows the merged unmapped/support/FreeFunction_407750 (0x407750); written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x406cd0 FreeFunction406cd0
// Adapted bodies: the emptying loop, from Function407750 in unmapped/support/FreeFunction_407750.cpp (CC0-1.0)
#include "FreeFunction_406cd0.h"

// Hands the queue and a copy of the owner's handle to the callee unless the flag is set; then resets the queue's
// state and deletes every value that is still in its list.
void FreeFunction406cd0(Owner406cd0* a_owner)
{
    if (!IsFlagBitSet(gBGSSaveLoadGame->unk340, kSkipBit406cd0)) {
        const std::uint32_t handle = a_owner->unk20;
        Function407460(&a_owner->unk28, &handle);
    }
    a_owner->unk28.state = 0;
    while (a_owner->unk28.list.count) {
        delete a_owner->unk28.list.pop407750();
    }
}
