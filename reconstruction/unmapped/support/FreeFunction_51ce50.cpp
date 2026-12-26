// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x51ce50 Holder_51ce50::Holder_51ce50
// Adapted bodies: none
#include "FreeFunction_51ce50.h"

// Clones the Data_51ce50 owned by a_src into this holder, or clears ptr when a_src is empty.
Holder_51ce50::Holder_51ce50(const Holder_51ce50* a_src)
{
    if (!a_src || !a_src->ptr) {
        ptr = nullptr;
        return;
    }

    ptr = new Data_51ce50(*a_src->ptr);
}
