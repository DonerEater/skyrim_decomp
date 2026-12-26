// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x148be20 Function148be20
// Adapted bodies: none
#include "FreeFunction_148be20.h"

#include <intrin.h>

// Appends a reference-counted pointer to a_array, promoting inline single-element storage to heap memory on growth.
void Function148be20(RefArray_148be20* a_array, const RefPtr_148be20* a_item)
{
    const std::uint32_t oldSize = a_array->size;
    if (oldSize == 0) {
        a_array->single.ptr = a_item->ptr;
        if (a_item->ptr) {
            // Retain shared reference count for stored object pointer.
            _InterlockedIncrement(&a_item->ptr->refCount);
        }
        a_array->capacity = 1;
        a_array->size = 1;
        return;
    }

    RefPtr_148be20* buf = a_array->data;
    if (++a_array->size > a_array->capacity) {
        const std::uint32_t newCap = oldSize + 1;
        a_array->capacity = newCap;
        if (g_memInitState_148be20 != 2) {
            InitMemoryManager_148be20(&g_memManager_148be20, &g_memInitState_148be20);
        }
        const std::size_t newBytes = static_cast<std::size_t>(newCap) * sizeof(RefPtr_148be20);
        buf = static_cast<RefPtr_148be20*>(AllocMemory_148be20(&g_memManager_148be20, newBytes, 0, false));
        if (oldSize == 1) {
            CopyBytes_148be20(buf, newBytes, &a_array->single, sizeof(RefPtr_148be20));
        } else {
            CopyBytes_148be20(buf, newBytes, a_array->data, static_cast<std::size_t>(oldSize) * sizeof(RefPtr_148be20));
            FreeMemory_148be20(a_array->data);
        }
    }

    buf[oldSize].ptr = a_item->ptr;
    if (a_item->ptr) {
        // Retain shared reference count for appended object pointer.
        _InterlockedIncrement(&a_item->ptr->refCount);
    }
    a_array->data = buf;
}
