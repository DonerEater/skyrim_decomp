// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1573c50 Function1573c50
// Adapted bodies: none
#include "FreeFunction_1573c50.h"

/// Resize the array to `newSize` and fill every element with `*fillValue`.
void Function1573c50(void* unusedArg, Array_1573c50* arr, std::uint32_t newSize, const Elem_1573c50* fillValue)
{
    (void)unusedArg;

    bool ok = true;
    if (newSize != 0)
    {
        std::uint32_t oldSize = arr->size;
        if (newSize != oldSize)
        {
            if (newSize > arr->capacity)
            {
                if (arr->capacity == 0)
                {
                    ok = InitBuffer_1573c50(arr, newSize, sizeof(Elem_1573c50));
                }
                else
                {
                    ok = GrowBuffer_1573c50(arr, newSize, oldSize, 0, 0, sizeof(Elem_1573c50));
                }
                if (ok)
                {
                    ConstructRange_1573c50(arr, arr->size, newSize - arr->size);
                }
            }
            else if (newSize >= oldSize)
            {
                std::uint32_t count = newSize - oldSize;
                Elem_1573c50* elem = &arr->data[oldSize];
                for (std::uint32_t i = 0; i < count; ++i)
                {
                    elem->field00 = 0;
                    elem->field08 = 0;
                    ++elem;
                }
            }
        }
    }

    if (ok)
    {
        arr->size = newSize;
    }

    for (std::uint32_t i = 0; i < newSize; ++i)
    {
        arr->data[i] = *fillValue;
    }
}
