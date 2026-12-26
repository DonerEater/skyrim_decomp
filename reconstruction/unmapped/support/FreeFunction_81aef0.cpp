// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x81aef0 Function81aef0
// Adapted bodies: none
#include "FreeFunction_81aef0.h"

// Finds the entry for a_ref's handle in a_self->entries08, updates its timestamp, position, and capped f08, and notifies when countD8 is nonzero.
void Function81aef0(Owner81aef0* a_self, void* a_unused, Ref81aef0* a_ref)
{
    (void)a_unused;
    if (!a_ref) {
        return;
    }
    Entry81aef0* const found = a_self->FindEntry(a_ref->GetHandle());
    if (!found) {
        return;
    }
    found->f98 = g_val324430c_81aef0;
    found->pos58 = a_ref->GetPos();
    const float limit = g_val20a3838_81aef0;
    found->f08 = (found->f08 < limit) ? found->f08 : limit;
    if (a_self->countD8 > 0) {
        a_self->Notify(&found->pos58, g_val1b5beb4_81aef0, g_val17f4248_81aef0);
    }
}
