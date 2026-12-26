// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe67fd0 Functione67fd0
// Adapted bodies: none
#include "FreeFunction_e67fd0.h"

// Resizes Array_e67fd0 to a_newSize, destroying truncated elements or growing capacity and constructing new elements.
void Functione67fd0(Array_e67fd0* a_self, std::size_t a_newSize)
{
    const std::size_t oldSize = a_self->size08;
    if (a_newSize < oldSize) {
        DestructArray_e65320(a_self->data00 + a_newSize, oldSize - a_newSize);
        if (a_newSize < (a_self->capacity10 >> 1)) {
            Reserve_e67cd0(a_self, a_self, a_newSize);
        }
    } else if (a_newSize >= a_self->capacity10) {
        Reserve_e67cd0(a_self, a_self, a_newSize + (a_newSize >> 2));
    }
    a_self->size08 = a_newSize;

    if (a_newSize > oldSize) {
        Elem_e67fd0* dst = a_self->data00 + oldSize;
        std::size_t  count = a_newSize - oldSize;
        for (std::size_t i = 0; i < count; ++i, ++dst) {
            ::new (dst) Elem_e67fd0();
        }
    }
}
