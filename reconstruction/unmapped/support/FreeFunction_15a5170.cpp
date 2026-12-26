// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15a5170 Function15a5170
// Adapted bodies: none
// Function15a5170, Elem_15a5170, Table_15a5170: GUESS(low) STANDIN
#include "FreeFunction_15a5170.h"

// Looks up element index in self->data_18 and returns its ptr_18 if non-empty.
void* Function15a5170(const Table_15a5170* self, void* unused, std::uint32_t index)
{
    (void)unused;
    Elem_15a5170* base = self->count_28 != 0u ? self->data_18 : nullptr;
    Elem_15a5170* elem = &base[index];
    if (elem != nullptr && elem->count_28 != 0u) {
        return elem->ptr_18;
    }
    return nullptr;
}
