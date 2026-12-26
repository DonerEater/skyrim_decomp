// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x520ba0 Function520ba0
// Adapted bodies: none
#include "FreeFunction_520ba0.h"

// Atomically swaps the ref-counted pointer at +0x20 if unchanged, updating old-value output and refcounts.
bool Function520ba0(Owner_520ba0* a_self, const SmartPtr_520ba0* a_desired, SmartPtr_520ba0* a_oldOut)
{
    RefTarget_520ba0* const expected = a_self->target20;
    // Atomically swap target20 from expected to desired pointer.
    void* const rawActual = _InterlockedCompareExchangePointer(reinterpret_cast<void* volatile*>(&a_self->target20), a_desired->ptr, expected);
    RefTarget_520ba0* const actual = static_cast<RefTarget_520ba0*>(rawActual);

    a_oldOut->Reset(actual);
    if (a_oldOut->ptr == expected) {
        RefTarget_520ba0* const desired = a_desired->ptr;
        if (expected != desired) {
            if (desired != nullptr) {
                desired->IncRef();
            }
            if (expected != nullptr && expected->DecRef() == 0U) {
                delete expected;
            }
        }
        return true;
    }
    return false;
}
