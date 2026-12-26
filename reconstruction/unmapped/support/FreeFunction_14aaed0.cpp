// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing for 0x14aaed0.
// Adapted bodies: none.
// 0x14aaed0 Function14aaed0

#include "FreeFunction_14aaed0.h"

Obj_14aaed0* Function14aaed0(Holder_14aaed0* a_self)
{
    if (!a_self->ptr08) {
        auto* const created = new Obj_14aaed0();
        auto* const old = a_self->ptr08;
        a_self->ptr08 = created;
        if (old) {
            delete old;
        }
    }
    return a_self->ptr08;
}
