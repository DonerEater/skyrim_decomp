// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and project declarations through the included headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14773c0 Function14773c0
// Adapted bodies: none.
#include "FreeFunction_14773c0.h"

// Destroys every inline element stored in a_self in index order.
void Function14773c0(Container14773c0* a_self)
{
    Element14773c0* items = reinterpret_cast<Element14773c0*>(a_self->storage);
    for (std::size_t i = 0; i < a_self->count; ++i) {
        items[i].~Element14773c0();
    }
}
