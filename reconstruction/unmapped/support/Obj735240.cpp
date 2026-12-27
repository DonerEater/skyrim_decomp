// Source exposure: mixed (the pinned image listing; a class name through the merged headers of the clone reservers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x735240 Obj735240::operator=
// CI hash: 0x735240 ??4Obj735240@@QEAAAEAV0@PEAVCloneReserver735240@@@Z
// Adapted bodies: none
#include "Obj735240.h"

// Takes a count of the new reserver before the old one is given back.
Obj735240& Obj735240::operator=(CloneReserver735240* a_reserver)
{
    CloneReserver735240* const old = reserver;
    if (old != a_reserver) {
        if (a_reserver) {
            // the count is shared between threads
            _InterlockedIncrement(&a_reserver->refCount);
        }
        reserver = a_reserver;
        if (old) {
            old->Release222700();
        }
    }
    return *this;
}
