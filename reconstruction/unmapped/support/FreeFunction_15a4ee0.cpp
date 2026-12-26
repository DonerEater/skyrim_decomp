// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15a4ee0 Function15a4ee0
// Adapted bodies: none
// Function15a4ee0, Elem_15a4ee0, Table_15a4ee0: GUESS(low) STANDIN
#include "FreeFunction_15a4ee0.h"

// Looks up element index in self->data_00 and returns its ptr_10 if non-empty.
void* Function15a4ee0(const Table_15a4ee0* self, void* unused, std::uint32_t index)
{
    (void)unused;
    Elem_15a4ee0* base = self->count_10 != 0u ? self->data_00 : nullptr;
    Elem_15a4ee0* elem = &base[index];
    if (elem != nullptr && elem->count_20 != 0u) {
        return elem->ptr_10;
    }
    return nullptr;
}
