// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x25daa0 Function25daa0
// Adapted bodies: none
#include "FreeFunction_25daa0.h"

// Atomically swaps holder->ptr20 with *desired, stores the observed pointer in *outPrev, and adjusts refcounts on success.
bool Function25daa0(Holder_25daa0* holder, SmartPtr_25daa0* desired, SmartPtr_25daa0* outPrev)
{
    RefObj_25daa0* const expected = holder->ptr20;
    // Atomically exchange the target pointer when it matches expected.
    void* const rawPrev = _InterlockedCompareExchangePointer(
        reinterpret_cast<void* volatile*>(&holder->ptr20), desired->ptr, expected);
    RefObj_25daa0* const prev = static_cast<RefObj_25daa0*>(rawPrev);
    outPrev->Assign(prev);
    if (outPrev->ptr == expected) {
        RefObj_25daa0* const nextPtr = desired->ptr;
        if (expected != nextPtr) {
            if (nextPtr) {
                nextPtr->IncRef();
            }
            if (expected && (expected->DecRef() & 0xFFFFF000u) == 0u) {
                delete expected;
            }
        }
        return true;
    }
    return false;
}
