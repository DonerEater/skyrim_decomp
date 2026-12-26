// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1177920 Function1177920
// Adapted bodies: none
#include "FreeFunction_1177920.h"

// Atomically swaps the held pointer with a_newVal, stores the previous pointer in a_oldVal, and adjusts reference counts on success.
bool Function1177920(Holder_1177920* a_self, SmartPtr_1177920& a_newVal, SmartPtr_1177920& a_oldVal)
{
    RefObj_1177920* expected = static_cast<RefObj_1177920*>(a_self->ptr);
    // Atomically swap the holder pointer if it still equals expected.
    RefObj_1177920* prev = static_cast<RefObj_1177920*>(_InterlockedCompareExchangePointer(&a_self->ptr, a_newVal.ptr, expected));

    a_oldVal.Reset(prev);

    if (a_oldVal.ptr == expected) {
        RefObj_1177920* next = a_newVal.ptr;
        if (expected != next) {
            if (next) {
                next->IncRef();
            }
            if (expected && expected->DecRef() == 0) {
                delete expected;
            }
        }
        return true;
    }
    return false;
}
