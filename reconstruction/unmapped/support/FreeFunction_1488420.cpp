// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x1488420 Function1488420
#include "FreeFunction_1488420.h"

// Clears a_out and, when a_target differs from inner08's target, copies matching references from table20 under lock18.
void Function1488420(Obj_1488420* a_self, void* a_target, ScrapArray_1488420* a_out)
{
    void* const        target = a_target;
    MemContext_1488420 context(0x18u);

    a_out->Clear();

    SubObj_1488420* const sub = a_self->inner08->GetSubObj168();
    if (target != sub->GetTarget18()) {
        const SpinLockGuard_1488420 guard(&a_self->lock18);
        Host_1488420                host;
        if (a_self->table20.Lookup(&a_target, &host)) {
            CopyRefs_1488420(&host, a_out);
        }
    }
}
