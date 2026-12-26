// Source exposure: mixed (this project's unit for 0x1187640; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// ResourceItem_1187cb0: GUESS(low) STANDIN
// owner, ReleaseBuffers, locker, a_item, g_scaleformHeap3275ae0, Free, unk20, primary, secondary, unk50: GUESS(low)
// BaseResource1187640, ListNode1187640, Locker1187640, RefPtr1187640, Owner1187640, Remove, next, lock: from the included headers, labelled there
#pragma once

#include "ResourceItem1187640.h"
#include "../../thirdparty/scaleform/ScaleformHeape43af0_e43af0.h"

#include <cstdint>

// The class of ResourceItem1187640.h with the heap that its objects come from. A second view: the destructor is expanded in place
// here.
class ResourceItem_1187cb0 : public BaseResource1187640, public ListNode1187640
{
public:
    ResourceItem_1187cb0();

    // Detaches this item from its owner list while holding the owner lock.
    ~ResourceItem_1187cb0() override
    {
        if (owner) {
            ReleaseBuffers();
            const Locker1187640 locker(&owner->lock);
            if (next) {
                Remove();
            }
        }
    }

    // Gives the object back to the heap of the user interface.
    static void operator delete(void* a_item) { g_scaleformHeap3275ae0->Free(a_item); }

    void ReleaseBuffers();  // callee at 0x118ebd0

    std::uint64_t unk20[3];   // 20
    RefPtr1187640 primary;    // 38
    RefPtr1187640 secondary;  // 40
    Owner1187640* owner;      // 48
    std::uint64_t unk50[4];   // 50
};
