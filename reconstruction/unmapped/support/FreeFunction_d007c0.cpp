// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd007c0 Functiond007c0
// Adapted bodies: none
#include "FreeFunction_d007c0.h"

// Resizes self to newSize, releasing removed elements in reverse order, adjusting capacity, and filling new slots with defaultElem.
void Functiond007c0(Array_d007c0* self, std::size_t newSize)
{
    const std::size_t oldSize = self->size;
    if (newSize < oldSize) {
        Elem_d007c0** p = self->data + newSize + (oldSize - newSize) - 1;
        for (std::size_t i = 0; i < oldSize - newSize; ++i, --p) {
            Elem_d007c0* const elem = *p;
            if (--elem->refCount == 0) {
                elem->Destroy();
            }
        }
        if (newSize < (self->capacity >> 1)) {
            Reserve_d00720(self, self, newSize);
        }
    } else if (newSize >= self->capacity) {
        Reserve_d00720(self, self, newSize + (newSize >> 2));
    }

    self->size = newSize;
    if (newSize > oldSize) {
        Elem_d007c0** dst = self->data + oldSize;
        for (std::size_t n = newSize - oldSize; n != 0; --n, ++dst) {
            Elem_d007c0* const def = self->defaultElem;
            *dst = def;
            ++def->refCount;
        }
    }
}
