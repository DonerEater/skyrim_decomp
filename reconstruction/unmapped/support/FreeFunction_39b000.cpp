// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x39b440 (unmapped/support/FreeFunction_39b440): source copied, names replaced by placeholders.
// Adapted bodies: none.
// 0x39b000 Function39b000
#include "FreeFunction_39b000.h"

// noexcept: the target's exception data has a terminate state covering this call.
static inline void releaseArray39b000(Item39b000** entries) noexcept
{
    if (state39b000 != 2)
        init39b000(&heap39b000, &state39b000);
    release39b000(&heap39b000, entries, 0);
}

// Delete each owned item, release the pointer array and reset the list.
void Function39b000(List39b000* list)
{
    if (!list->entries)
        return;

    for (unsigned i = 0; i < list->count; ++i)
        delete list->entries[i];

    releaseArray39b000(list->entries);
    list->entries = nullptr;
    list->count = 0;
}
