// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x53bbf0 Function53bbf0
#include "FreeFunction_53bbf0.h"

// Unless the owner is done, visits each enabled item that passes its check and marks the owner done, with the context tag at 0x6F.
void Function53bbf0(Owner_53bbf0& a_owner)
{
    Scope_53bbf0 scope(0x6F);
    if (!a_owner.done) {
        Prepare_53bbf0(true, false, false, true);
        VisitEnabled_53bbf0(a_owner, *g_manager_53bbf0);
        a_owner.done = true;
    }
}
