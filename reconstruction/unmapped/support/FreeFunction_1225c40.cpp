// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1225c40 Function1225c40
// Adapted bodies: none
#include "FreeFunction_1225c40.h"

// Allocates a temporary byte buffer sized to a_self->count and collects one byte from each item via virtual slot 3.
void Function1225c40(Owner_1225c40* a_self, void* a_arg)
{
    std::uint32_t count = a_self->count;
    if (count == 0) {
        return;
    }

    ByteArray_1225c40 scratch(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        a_self->items[i]->Collect(a_arg, &scratch.data[i]);
    }
}
