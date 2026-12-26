// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x79b210 Function79b210
// Adapted bodies: none
#include "FreeFunction_79b210.h"

#include <intrin.h>

// Decrements the reference count atomically and deletes the target object when the last reference drops.
inline void RefPtr_79b210::Release()
{
    if (RefObject_79b210* const obj = ptr) {
        // Atomic refcount decrement using interlocked exchange-add intrinsic.
        if (_InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
            delete obj;
        }
    }
}

// Releases a contiguous range of refcounted pointers and compacts trailing array elements.
void Function79b210(Array_79b210* a_array, std::uint32_t a_index, std::uint32_t a_count)
{
    const std::uint32_t size = a_array->base.size;
    RefPtr_79b210* const data = a_array->data;
    if (a_count == size) {
        if (data) {
            RefPtr_79b210* elem = data;
            for (std::uint32_t i = 0; i < size; ++i, ++elem) {
                elem->Release();
            }
            a_array->base.size = 0;
        }
        return;
    }

    RefPtr_79b210* elem = &data[a_index];
    for (std::uint32_t i = 0; i < a_count; ++i, ++elem) {
        elem->Release();
    }

    const std::uint32_t tailCount = a_array->base.size - a_index - a_count;
    a_array->base.Move(
        a_array->data,
        a_index,
        a_index + a_count,
        tailCount,
        static_cast<std::uint32_t>(sizeof(RefPtr_79b210)));
    a_array->base.size -= a_count;
}
