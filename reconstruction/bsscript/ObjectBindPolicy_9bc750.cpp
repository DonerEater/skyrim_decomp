// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// 0x9bc750 ObjectBindPolicy_9bc750::Function9bc750
// Adapted bodies: none.
#include "ObjectBindPolicy_9bc750.h"

// guess: notifies the owner, then under the lock handles the object unless it is already in the set.
void ObjectBindPolicy_9bc750::Function9bc750(Object_9bc750* a_object)
{
    owner->Unk_07();
    SpinLockGuard_9bc750 guard(lock);
    if (!boundObjects.Contains(a_object)) {
        Function1489380(a_object);
    }
}
