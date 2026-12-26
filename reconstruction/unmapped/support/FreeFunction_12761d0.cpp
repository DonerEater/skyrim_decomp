// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x12761d0 Function12761d0
// Adapted bodies: none
#include "FreeFunction_12761d0.h"

// Appends copies of all entries from a_self->entries into a_out.
void Function12761d0(Owner_12761d0* a_self, EntryArray_12761d0* a_out)
{
    for (EntryArray_12761d0::Iterator it = a_self->entries.Begin(); it != a_self->entries.End(); ++it) {
        a_out->Add(*it);
    }
}
