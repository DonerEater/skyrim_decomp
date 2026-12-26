// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14889d0 Obj14889d0::Function14889d0
// Adapted bodies: none
#include "FreeFunction_14889d0.h"

// Checks whether the lookup table resolves a non-zero entry for a_target when it differs from inner08's target.
bool Obj14889d0::Function14889d0(void* a_target)
{
    void* const target = a_target;
    bool result = false;
    SubObj14889d0* const sub = inner08->GetSubObj168();
    if (target != sub->GetTarget18()) {
        const SpinLockGuard14889d0 guard(&lock18);
        Host14889d0 host;
        result = table20.Lookup148d460(&a_target, &host) && host.kind00 != 0;
    }
    return result;
}
