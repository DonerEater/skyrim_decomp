// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1257fd0 Function1257fd0
// Adapted bodies: none.
#include "FreeFunction_1257fd0.h"

// Tells the session and the client whether the application is constrained, and refreshes the entitlements when it no longer is.
void Function1257fd0(Platform_1257fd0* a_self, bool a_constrained)
{
    Function12b1cf0(g_constrainedLog_1acd618);
    Function1291b80(&a_self->session, a_constrained);
    if (a_self->enabled) {
        Function1290db0(a_constrained);
        if (!a_constrained) {
            // Nothing is done with the reply; the callback has an empty body.
            a_self->UpdateEntitlements([](int, std::uint64_t) {});
        }
    }
}
