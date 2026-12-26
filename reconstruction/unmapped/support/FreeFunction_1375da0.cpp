// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1375da0 Function1375da0
// Adapted bodies: none.
#include "FreeFunction_1375da0.h"

// Checks readiness and handle completion on a_self, dispatching VFunc28 if ptr198 is null or OnError1375da0 on first error.
void Function1375da0(Self1375da0* a_self)
{
    // NOTE: original function does not check a_self or a_self->sub168 for null.
    if (a_self->ptr198 == nullptr) {
        a_self->VFunc28(0x2000000000016ULL);
        return;
    }

    if (!CheckA1375da0(g_state_1375da0, 0u)) {
        if (CheckB1375da0() && GetVal1375da0(g_state_1375da0) <= 0) {
            void* info = a_self->sub168->VFunc70();
            ReportA1375da0(0u, g_tag_1375da0, info);
        }
        if (CheckC1375da0(0u, g_state_1375da0)) {
            void* info = a_self->sub168->VFunc70();
            ReportB1375da0(0u, g_tag_1375da0, info);
        }
    }

    if (PollHandle1375da0(a_self->handle218, 0u) == 0) {
        std::uint32_t err = GetLastError();
        if (a_self->error224 == 0u && err != 0u) {
            a_self->error224 = err;
            OnError1375da0(a_self);
        }
    }
}
