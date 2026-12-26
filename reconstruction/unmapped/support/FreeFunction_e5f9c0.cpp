// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe5f9c0 Functione5f9c0
// Adapted bodies: none.
#include "FreeFunction_e5f9c0.h"
#include <intrin.h>

namespace
{
    // Releases a_count string elements starting at a_ptr in reverse order.
    inline void DestructArrayE5f9c0(ElemE5f9c0* a_ptr, std::size_t a_count)
    {
        a_ptr += a_count - 1u;
        for (std::size_t i = 0u; i < a_count; ++i, --a_ptr) {
            auto* desc = reinterpret_cast<DescE5f9c0*>(a_ptr->raw00 & ~static_cast<std::uintptr_t>(3u));
            // Atomic reference-count decrement required for shared string descriptor lifetime.
            if (_InterlockedExchangeAdd(&desc->refCount08, -1) == 1) {
                g_heap_e5f9c0->FreeDesc(desc);
            }
        }
    }

    // Default-constructs a_count string elements starting at a_ptr.
    inline void ConstructArrayE5f9c0(ElemE5f9c0* a_ptr, std::size_t a_count)
    {
        for (std::size_t i = 0u; i < a_count; ++i, ++a_ptr) {
            ConstructElemE5f9c0(a_ptr);
        }
    }
}

// Resizes a_arr to a_newSize, releasing shrunk elements, adjusting capacity, and constructing grown elements.
void Functione5f9c0(ArrayE5f9c0* a_arr, std::size_t a_newSize)
{
    // NOTE: original function does not check a_arr for null.
    std::size_t oldSize = a_arr->size08;
    if (a_newSize < oldSize) {
        DestructArrayE5f9c0(a_arr->data00 + a_newSize, oldSize - a_newSize);
        if (a_newSize < (a_arr->cap10 >> 1u)) {
            ReserveE5f9c0(a_arr, a_arr, a_newSize);
        }
    } else if (a_newSize >= a_arr->cap10) {
        ReserveE5f9c0(a_arr, a_arr, a_newSize + (a_newSize >> 2u));
    }

    a_arr->size08 = a_newSize;
    if (a_newSize > oldSize) {
        ConstructArrayE5f9c0(a_arr->data00 + oldSize, a_newSize - oldSize);
    }
}
