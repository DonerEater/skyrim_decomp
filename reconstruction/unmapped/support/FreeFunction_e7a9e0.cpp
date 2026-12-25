// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe7a9e0 Array_e7a9e0::Resize
// CI hash: 0xe7a9e0 ?Resize@Array_e7a9e0@@QEAAX_K@Z
// Adapted bodies: none
#include "FreeFunction_e7a9e0.h"

#include <new>

inline void Array_e7a9e0::ConstructItems(Obje03a20* a_items, std::size_t a_count)
{
    for (std::size_t left = a_count; left != 0; --left) {
        new (a_items) Obje03a20;
        ++a_items;
    }
}

void Array_e7a9e0::Resize(std::size_t a_count)
{
    const std::size_t oldCount = count;
    Reserve_e7aa50(this, this, a_count);
    if (a_count > oldCount) {
        ConstructItems(items + oldCount, a_count - oldCount);
    }
}
