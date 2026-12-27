// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x17bd90 Obj17bd90::operator=
// CI hash: 0x17bd90 ??4Obj17bd90@@QEAAAEAV0@PEAVActorCause@@@Z
// Adapted bodies: none
#include "Obj17bd90.h"

// Takes a count of the new cause before the old one is given back.
Obj17bd90& Obj17bd90::operator=(ActorCause* a_cause)
{
    ActorCause* const old = cause;
    if (old != a_cause) {
        if (a_cause) {
            // the count is shared between threads
            _InterlockedIncrement(&a_cause->refCount);
        }
        cause = a_cause;
        if (old) {
            old->Release441f30();
        }
    }
    return *this;
}
