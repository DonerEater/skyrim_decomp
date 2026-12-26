// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0xe42610 Functione42610
// Adapted bodies: none
#include "FreeFunction_e42610.h"

// Inserts a copy of a_value at a_index in a_self, shifting trailing items up by one.
void Functione42610(ItemArray_e42610* a_self, std::size_t a_index, const Item_e42610& a_value)
{
    a_self->Resize(a_self->size + 1);
    if (a_index < a_self->size - 1) {
        std::memmove(
            a_self->data + a_index + 1,
            a_self->data + a_index,
            (a_self->size - a_index - 1) * sizeof(Item_e42610));
    }
    new (a_self->data + a_index) Item_e42610(a_value.field00, a_value.field08, a_value.ref);
}
