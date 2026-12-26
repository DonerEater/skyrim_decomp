// Source exposure: mixed (CrashLogger PDB names in FreeFunction_13052c0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1395c10 Function1395c10
// Adapted bodies: none
#include "FreeFunction_1395c10.h"

// Atomically loads the shared target and writes its guarded pointer under a shared lock, or null if empty.
ResultPtr1395c10& Function1395c10(Struct1395c10* a_this, ResultPtr1395c10& a_out)
{
    const std::shared_ptr<Target1395c10> sp = std::atomic_load(&a_this->sp20);
    a_out = sp ? sp->GetValue() : ResultPtr1395c10(nullptr);
    return a_out;
}
