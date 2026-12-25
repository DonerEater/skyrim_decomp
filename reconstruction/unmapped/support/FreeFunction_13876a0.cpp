// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13876a0 Function13876a0
// CI hash: 0x13876a0 ?Function13876a0@@YAXPEAVObject13876a0@@@Z
// Adapted bodies: the locked part, from Function12fc0e0 (unmapped/support/FreeFunction_12fc0e0.cpp)
#include "FreeFunction_13876a0.h"

// Calls slot 0 of both proxied operations, then handles the entries while holding the object's lock.
void Function13876a0(Object13876a0* a_object)
{
    // The proxies are members, not pointers, so their own function is meant.
    a_object->second.AsyncOperationProxy::Slot00();
    a_object->first.AsyncOperationProxy::Slot00();
    LockGuard_12f9b10 guard(&a_object->lock);
    Function1382c70(a_object);
}
