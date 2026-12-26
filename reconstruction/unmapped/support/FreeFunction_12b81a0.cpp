// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x12b81a0 Function12b81a0
// Adapted bodies: none
#include "FreeFunction_12b81a0.h"

// Appends all entries from a_self into a_dst when handle08 is -1, returning status10 or 0x2F otherwise.
std::uint32_t Function12b81a0(const Source_12b81a0* a_self, EntryArray_12b81a0* a_dst)
{
    if (a_self->handle08 != -1) {
        return 0x2F;
    }

    if (a_self->entries18.Size() > 0) {
        for (const Entry_12b81a0& entry : a_self->entries18) {
            a_dst->Add(entry);
        }
    }

    return a_self->status10;
}
